#pragma once

#include "printers/history.hpp"

class BambuPrinterHistory: public PrinterHistory {
public:
	const std::vector<HistoryEntry> &GetHistory()const override;
};
