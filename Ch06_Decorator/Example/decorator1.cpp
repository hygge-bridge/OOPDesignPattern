#include <iostream>
#include <string>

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

// -------------------- 扩展操作：加密 (静态继承，每种Stream都要写一个) --------------------
class CryptoFileStream : public FileStream {
public:
    char Read(int number) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        return FileStream::Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        FileStream::Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        FileStream::Write(data);
    }
};

class CryptoNetworkStream : public NetworkStream {
public:
    char Read(int number) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        return NetworkStream::Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        NetworkStream::Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        NetworkStream::Write(data);
    }
};

class CryptoMemoryStream : public MemoryStream {
public:
    char Read(int number) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        return MemoryStream::Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        MemoryStream::Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        MemoryStream::Write(data);
    }
};

// -------------------- 扩展操作：缓冲 (静态继承，每种Stream都要写一个) --------------------
class BufferedFileStream : public FileStream {
public:
    char Read(int number) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        return FileStream::Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        FileStream::Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        FileStream::Write(data);
    }
};

class BufferedNetworkStream : public NetworkStream {
public:
    char Read(int number) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        return NetworkStream::Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        NetworkStream::Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        NetworkStream::Write(data);
    }
};

class BufferedMemoryStream : public MemoryStream {
public:
    char Read(int number) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        return MemoryStream::Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        MemoryStream::Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        MemoryStream::Write(data);
    }
};

// -------------------- 组合扩展：加密 + 缓冲 (必须再写一套类，类爆炸) --------------------
class CryptoBufferedFileStream : public FileStream {
public:
    char Read(int number) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        return FileStream::Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        FileStream::Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        FileStream::Write(data);
    }
};

class CryptoBufferedNetworkStream : public NetworkStream {
public:
    char Read(int number) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        return NetworkStream::Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        NetworkStream::Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        NetworkStream::Write(data);
    }
};

class CryptoBufferedMemoryStream : public MemoryStream {
public:
    char Read(int number) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        return MemoryStream::Read(number);
    }
    void Seek(int position) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        MemoryStream::Seek(position);
    }
    void Write(char data) override {
        std::cout << "[Crypto] 额外的加密操作..." << std::endl;
        std::cout << "[Buffer] 额外的缓冲操作..." << std::endl;
        MemoryStream::Write(data);
    }
};

// ============================================================
// 问题：如果要再加一种扩展操作（如压缩），类数量会指数级增长
// n 种流类型 * (2^m 种扩展组合) 个子类
// ============================================================

void Process() {
    std::cout << "=== 不使用装饰模式：编译时静态装配 ===" << std::endl << std::endl;

    // 编译时装配 —— 每个组合必须有一个具体的类
    std::cout << "--- 加密文件流 ---" << std::endl;
    CryptoFileStream fs1;
    fs1.Read(100);
    fs1.Write('A');

    std::cout << "\n--- 缓冲网络流 ---" << std::endl;
    BufferedNetworkStream fs2;
    fs2.Read(200);
    fs2.Seek(50);

    std::cout << "\n--- 加密+缓冲内存流 ---" << std::endl;
    CryptoBufferedMemoryStream fs3;
    fs3.Read(300);
    fs3.Write('B');

    std::cout << "\n如果需要再加一种「压缩」扩展，"
              << "就需要增加 CompressedFileStream、CompressedNetworkStream、"
              << "CompressedMemoryStream、CryptoCompressedFileStream... "
              << "类数量呈指数级爆炸！" << std::endl;
    std::cout << "\n类总数 = 流类型数 × 2^(扩展操作种类数)" << std::endl;
    std::cout << "本示例已有: FileStream/NetworkStream/MemoryStream (3种)" << std::endl;
    std::cout << "           × (1 + Crypto + Buffer + CryptoBuffer) = 3 × 4 = 12 个具体类" << std::endl;
}

int main() {
    Process();
    return 0;
}
