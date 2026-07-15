#pragma once

#include "IProgress.h"
#include <string>
#include <vector>
#include <memory>
#include <algorithm>

class FileSplitter {
    std::string file_path_;
    int file_number_;
    std::vector<std::weak_ptr<IProgress>> progress_list_;  // non-owning — observers manage their own lifetime

public:
    FileSplitter(std::string filePath, int fileNumber);

    void AddIProgress(std::shared_ptr<IProgress> iprogress);
    void RemoveIProgress(std::shared_ptr<IProgress> iprogress);

    void Split();

private:
    void RemoveExpired();

protected:
    void OnProgress(float value);
};
