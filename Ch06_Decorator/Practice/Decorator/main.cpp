//
// Created by hygge on 6/17/26.
//

#include "FileStream.h"
#include "NetworkStream.h"
#include "CryptoStream.h"
#include "BufferedStream.h"

int main()
{
    std::shared_ptr<Stream> fileStream = std::make_shared<FileStream>();
    auto cryptoFileStream = std::make_shared<CryptoStream>(fileStream);
    cryptoFileStream->Read(1);
    cryptoFileStream->Write('a');
    auto bufferedFileStream = std::make_shared<BufferedStream>(fileStream);
    bufferedFileStream->Read(1);
    bufferedFileStream->Write('a');
    auto CryptoBufferedFileStream = std::make_shared<CryptoStream>(bufferedFileStream);
    CryptoBufferedFileStream->Read(1);
    CryptoBufferedFileStream->Write('a');

    std::shared_ptr<Stream> networkStream = std::make_shared<NetworkStream>();
    auto cryptoNetworkStream = std::make_shared<CryptoStream>(networkStream);
    cryptoNetworkStream->Read(1);
    cryptoNetworkStream->Write('a');
    auto bufferedNetworkStream = std::make_shared<BufferedStream>(networkStream);
    bufferedNetworkStream->Read(1);
    bufferedNetworkStream->Write('a');
    auto CryptoBufferedNetworkStream = std::make_shared<CryptoStream>(bufferedNetworkStream);
    CryptoBufferedNetworkStream->Read(1);
    CryptoBufferedNetworkStream->Write('a');

    return 0;
}