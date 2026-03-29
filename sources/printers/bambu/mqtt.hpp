#pragma once

#include <async_mqtt/all.hpp>
#include <async_mqtt/asio_bind/predefined_layer/mqtts.hpp>
#include "pch/std.hpp"

class BambuMqtt {
	std::string m_Ip;
	std::int64_t m_AccessCode = 0;
	std::string m_SerialNumber;

    boost::asio::ssl::context m_SslContext{boost::asio::ssl::context_base::tls_client};

    //using ClientType = async_mqtt::client<async_mqtt::protocol_version::v3_1_1, async_mqtt::protocol::mqtts>;
    using ClientType = async_mqtt::endpoint<async_mqtt::role::client, async_mqtt::protocol::mqtts>;
    ClientType m_Client;

    boost::asio::steady_timer m_Timer;
public:
	BambuMqtt(std::string ip, std::int64_t access_code, std::string serial_number);

	void RunAsync();

	void Connect();

    void Reconnect();

    void HandleUnderlyingHandshake(async_mqtt::error_code ec);

    void HandleStartResponse(async_mqtt::error_code ec, std::optional<async_mqtt::v3_1_1::connack_packet> connack_opt);

    void HandleSubscribeResponse(async_mqtt::error_code ec, std::optional<async_mqtt::v3_1_1::suback_packet> suback_opt);

    void HandleRecv(async_mqtt::error_code ec, std::optional<async_mqtt::packet_variant> pv_opt);
};