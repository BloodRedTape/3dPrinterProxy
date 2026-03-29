#include "printers/bambu/storage.hpp"

std::optional<PrinterStorageUploadState> BambuPrinterStorage::GetUploadState() const{
	return std::nullopt;
}

void BambuPrinterStorage::UploadGCodeFileAsync(const std::string& filename, const std::string& content, bool print, std::function<void(bool)> callback){
	std::call(callback, false);
}

bool BambuPrinterStorage::UploadGCodeFile(const std::string& filename, const std::string& content, bool print){
	return false;
}
