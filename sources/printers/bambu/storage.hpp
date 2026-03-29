#pragma once


#include "printers/storage.hpp"

struct BambuPrinterStorage : public PrinterStorage{
	std::optional<PrinterStorageUploadState> GetUploadState()const override;

	void UploadGCodeFileAsync(const std::string &filename, const std::string& content, bool print, std::function<void(bool)> callback)override;

	bool UploadGCodeFile(const std::string &filename, const std::string& content, bool print)override;
};