#include <iostream>
#include <string>
#include <memory>

// 业务操作抽象基类
class Stream {
public:
    virtual char Read(int number) = 0;
    virtual void Seek(int position) = 0;
    virtual void Write(char data) = 0;
    virtual ~Stream() = default;
};

// -------------------- 主体类 --------------------
class FileStream : public Stream {
public:
    char Read(int number) override {
        std::cout << "[FileStream] Read " << number << " bytes from file" << std::endl;
        return 'F';
    }
    void Seek(int position) override {
        std::cout << "[FileStream] Seek to position " << position << std::endl;
    }
    void Write(char data) override {
        std::cout << "[FileStream] Write '" << data << "' to file" << std::endl;
    }
};

class NetworkStream : public Stream {
public:
    char Read(int number) override {
        std::cout << "[NetworkStream] Read " << number << " bytes from network" << std::endl;
        return 'N';
    }
    void Seek(int position) override {
        std::cout << "[NetworkStream] Seek to position " << position << std::endl;
    }
    void Write(char data) override {
        std::cout << "[NetworkStream] Write '" << data << "' to network" << std::endl;
    }
};

class MemoryStream : public Stream {
public:
    char Read(int number) override {
        std::cout << "[MemoryStream] Read " << number << " bytes from memory" << std::endl;
        return 'M';
    }
    void Seek(int position) override {
        std::cout << "[MemoryStream] Seek to position " << position << std::endl;
    }
    void Write(char data) override {
        std::cout << "[MemoryStream] Write '" << data << "' to memory" << std::endl;
    }
};

// -------------------- 装饰器中间基类 --------------------
class DecoratorStream : public Stream {
protected:
    std::shared_ptr<Stream> stream;

    explicit DecoratorStream(std::shared_ptr<Stream> stm)
        : stream(std::move(stm)) {}
};

// -------------------- 具体装饰器：加密 --------------------
class CryptoStream : public DecoratorStream {
public:
    explicit CryptoStream(std::shared_ptr<Stream> stm)
        : DecoratorStream(std::move(stm)) {}

    char Read(int number) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        return stream->Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        stream->Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        stream->Write(data);
    }
};

// -------------------- 具体装饰器：缓冲 --------------------
class BufferedStream : public DecoratorStream {
public:
    explicit BufferedStream(std::shared_ptr<Stream> stm)
        : DecoratorStream(std::move(stm)) {}

    char Read(int number) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        return stream->Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        stream->Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        stream->Write(data);
    }
};

void Process() {
    std::cout << "=== 使用装饰模式：运行时动态装配 ===" << std::endl << std::endl;

    // 基础流
    auto s1 = std::make_shared<FileStream>();

    // 加密文件流 = 加密装饰器(文件流)
    auto s2 = std::make_shared<CryptoStream>(s1);

    // 缓冲文件流 = 缓冲装饰器(文件流)
    auto s3 = std::make_shared<BufferedStream>(s1);

    // 加密+缓冲文件流 = 缓冲装饰器(加密装饰器(文件流)) —— 自由组合，无需新增类！
    auto s4 = std::make_shared<BufferedStream>(s2);

    // 加密+缓冲文件流也可以复用已有的 BufferedStream(s3)，不需要重新创建
    auto s5 = std::make_shared<CryptoStream>(s3);

    std::cout << "--- 加密文件流 (CryptoStream<FileStream>) ---" << std::endl;
    s2->Read(100);
    std::cout << std::endl;

    std::cout << "--- 缓冲文件流 (BufferedStream<FileStream>) ---" << std::endl;
    s3->Read(200);
    std::cout << std::endl;

    std::cout << "--- 加密+缓冲文件流 (BufferedStream<CryptoStream<FileStream>>) ---" << std::endl;
    s4->Read(300);
    std::cout << std::endl;

    std::cout << "--- 加密+缓冲文件流，复用已有的 s3 (CryptoStream<BufferedStream<FileStream>>) ---" << std::endl;
    s5->Write('Z');

    std::cout << "\n如果要再加一种「压缩」扩展，只需新增一个 CompressedStream 装饰器类，" << std::endl;
    std::cout << "无需为每种流类型或每种组合写新类！" << std::endl;
    std::cout << "\n类总数 = 流类型数 + 装饰器种类数" << std::endl;
    std::cout << "本示例: FileStream/NetworkStream/MemoryStream (3) + "
              << "DecoratorStream + CryptoStream + BufferedStream (3) = 6 个类" << std::endl;
}

int main() {
    Process();
    return 0;
}
