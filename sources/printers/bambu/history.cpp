#include "printers/bambu/history.hpp"

const std::vector<HistoryEntry>& BambuPrinterHistory::GetHistory() const{
	static const std::vector<HistoryEntry> Empty;
	return Empty;
}
