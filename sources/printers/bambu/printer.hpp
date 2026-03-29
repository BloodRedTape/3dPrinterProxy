#pragma once


#include "printers/printer.hpp"
#include "printers/bambu/history.hpp"
#include "printers/bambu/storage.hpp"
#include "mqtt.hpp"

class BambuPrinter: public Printer {
	std::string m_Ip;
	std::int64_t m_AccessCode = 0;
	std::string m_SerialNumber;

	BambuMqtt m_Mqtt;

	BambuPrinterHistory m_History;
	BambuPrinterStorage m_Storage;
public:
	BambuPrinter(std::string ip, std::int64_t access_code, std::string serial_number);

	void RunAsync()override;

	bool IsConnected()const override;

	PrinterStorage &Storage()override;

	const PrinterHistory &History()const override;

	std::optional<PrinterState> GetPrinterState()const override;
};
