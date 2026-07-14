#pragma once
#include "iostream"

using namespace std;

class clsInterfaceCommunications
{
	virtual void SendEmail(string text, string body) = 0;
	virtual void SendFax(string text, string body) = 0;
	virtual void SendSMS(string text, string body) = 0;

};

