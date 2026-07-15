//
// Created by hygge on 6/17/26.
//

#include "CryptoFileStream.h"
#include "BufferedFileStream.h"
#include "CryptoBufferedFileStream.h"
#include "CryptoNetworkStream.h"
#include "BufferedNetworkStream.h"
#include "CryptoBufferedNetworkStream.h"


int main()
{
    CryptoFileStream cFStream;
    cFStream.Read(1);
    cFStream.Write('a');
    BufferedFileStream bFStream;
    bFStream.Read(1);
    bFStream.Write('a');
    CryptoBufferedFileStream cBFStream;
    cBFStream.Read(1);
    cBFStream.Write('a');

    // change
    CryptoNetworkStream cNStream;
    cNStream.Read(1);
    cNStream.Write('a');
    BufferedNetworkStream bNStream;
    bNStream.Read(1);
    bNStream.Write('a');
    CryptoBufferedNetworkStream cBNStream;
    cBNStream.Read(1);
    cBNStream.Write('a');
    return 0;
}
