#include <iostream>
#include <vector>
#include <string>

enum class Status {
	Success,
	Failed
};

class DownloadResult {
public:
	DownloadResult();
	DownloadResult(int id, std::string url, std::string targetPath,Status status, std::uint64_t bytesDownloaded, std::string  errorMessage)
	:id(id)
	,url(url)
	,targetPath(targetPath)
	, status(status)
	, bytesDownloaded(bytesDownloaded)
	, errorMessage(errorMessage){}


private:
	int id;
	std::string url;
	std::string targetPath;
	Status status;
	std::uint64_t bytesDownloaded;
	std::string  errorMessage;
};

DownloadResult::DownloadResult() 
	:id(0)
	,status(Status::Failed)
	,bytesDownloaded(0) {}

DownloadResult::~DownloadResult() = default;