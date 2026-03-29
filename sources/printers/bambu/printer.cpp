#include "printers/bambu/printer.hpp"

BambuPrinter::BambuPrinter(std::string ip, std::int64_t access_code, std::string serial_number):
	m_Ip(ip),
	m_AccessCode(access_code),
	m_SerialNumber(serial_number),
	m_Mqtt(ip, access_code, serial_number)
{
	Model = "Generic";
	Manufacturer = "Bambu Lab";
}

void BambuPrinter::RunAsync(){
	m_Mqtt.RunAsync();
}

bool BambuPrinter::IsConnected() const{
	return false;
}

PrinterStorage& BambuPrinter::Storage(){
	return m_Storage;
}

const PrinterHistory& BambuPrinter::History() const{
	return m_History;
}

std::optional<PrinterState> BambuPrinter::GetPrinterState() const{
	return std::nullopt;
}
