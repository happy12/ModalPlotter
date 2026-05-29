#include "COptionTicker.h"


void COptionTicker::Init()
{
	//COptionBase::Init();
	//some other init below
    fontSize_TickerSide = 9;
    fontPadding_TickerSide = 5;

    fontSize_TickerBottom = 7;
    fontPadding_TickerBottom = 3;
    fontDigits_TickerBottom = 1;
    nbTickerBottomSkipEvery = 2;
    nbTickerBottomSkipNbLabels = 15;

    isTickerBottomSkipEvery = false;
    isTickerBottomSkipNbLabels = false;

    isTickerSideLog = false;
    unitTickerSideLog = 0;

    isLabelSide = false;
    fontSize_LabelSide = 12;
    isLabelBottom = false;
    fontSize_LabelBottom = 12;

}
COptionTicker::COptionTicker(): labelSide(NULL), labelBottom(NULL)
{
    Reset();
    Init();
}
COptionTicker::COptionTicker(const COptionTicker& p): labelSide(NULL), labelBottom(NULL)
{
    Reset();
    Init();
	COptionTicker::operator=(p);
}
void COptionTicker::Reset()
{
	//COptionBase::Reset();
	//some other reset below

	isLabelSide = false;
    fontSize_LabelSide = 12;
    isLabelBottom = false;
    fontSize_LabelBottom = 12;

    fontSize_TickerSide = 8;
    fontPadding_TickerSide = 0;

    fontSize_TickerBottom = 6;
    fontPadding_TickerBottom = 0;
    fontDigits_TickerBottom = 1;
    nbTickerBottomSkipEvery = 0;
    nbTickerBottomSkipNbLabels = 0;

    isTickerBottomSkipEvery = false;
    isTickerBottomSkipNbLabels = false;

    isTickerSideLog = false;
    unitTickerSideLog = 0;

    DeAllocateAll();

}
COptionTicker& COptionTicker::operator=(const COptionTicker& p)
{
	if(this != &p)
	{
	    isLabelSide                 = p.isLabelSide;
        fontSize_LabelSide          = p.fontSize_LabelSide;
        isLabelBottom               = p.isLabelBottom;
        fontSize_LabelBottom        = p.fontSize_LabelBottom;

		fontSize_TickerSide         = p.fontSize_TickerSide;
		fontPadding_TickerSide      = p.fontPadding_TickerSide;

		fontSize_TickerBottom       = p.fontSize_TickerBottom;
		fontPadding_TickerBottom    = p.fontPadding_TickerBottom;
		fontDigits_TickerBottom     = p.fontDigits_TickerBottom;
		nbTickerBottomSkipEvery     = p.nbTickerBottomSkipEvery;
        nbTickerBottomSkipNbLabels  = p.nbTickerBottomSkipNbLabels;
        isTickerBottomSkipEvery     = p.isTickerBottomSkipEvery;
        isTickerBottomSkipNbLabels  = p.isTickerBottomSkipNbLabels;

        isTickerSideLog             = p.isTickerSideLog;
        unitTickerSideLog           = p.unitTickerSideLog;

        SetStringLabelSide(p.GetStringLabelSide());
        SetStringLabelBottom(p.GetStringLabelBottom());


	}
	return *this;
}
COptionTicker::~COptionTicker()
{
    Reset();
    DeAllocateAll();
}
void COptionTicker::DeAllocateAll()
{
    DeAllocateStringLabelSide();
    DeAllocateStringLabelBottom();
}
void COptionTicker::DeAllocateStringLabelSide()
{
    if (labelSide) delete[] labelSide;
	labelSide = NULL;
}
void COptionTicker::DeAllocateStringLabelBottom()
{
    if (labelBottom) delete[] labelBottom;
	labelBottom = NULL;
}
void COptionTicker::SetStringLabelSide(const std::string &c)
{
    DeAllocateStringLabelSide();
	const size_t len = c.size();
	if (len==0) return;
	const size_t len1 = len+1;

	try {
		labelSide = new char[len1];
		memset(labelSide, 0, len1*sizeof(char));
	    memcpy(labelSide, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateStringLabelSide();
		return;
	}
}
void COptionTicker::SetStringLabelBottom(const std::string &c)
{
    DeAllocateStringLabelBottom();
	const size_t len = c.size();
	if (len==0) return;
	const size_t len1 = len+1;

	try {
		labelBottom = new char[len1];
		memset(labelBottom, 0, len1*sizeof(char));
	    memcpy(labelBottom, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateStringLabelBottom();
		return;
	}
}
std::string COptionTicker::GetStringLabelSide() const
{
    if (labelSide) return std::string(labelSide);
	else return std::string("unset");
}
std::string COptionTicker::GetStringLabelBottom() const
{
    if (labelBottom) return std::string(labelBottom);
	else return std::string("unset");
}
void COptionTicker::xmlWrite(xmlxerces& xmlObj, XMLElement* e)
{
    //std::string strName;
	if (!e) return;

    xmlxerces::AddVariable(e,"isLabelSide",isLabelSide);
    xmlxerces::AddVariable(e,"fontSize_LabelSide",fontSize_LabelSide);
    xmlxerces::AddVariable(e,"isLabelBottom",isLabelBottom);
    xmlxerces::AddVariable(e,"fontSize_LabelBottom",fontSize_LabelBottom);


	xmlxerces::AddVariable(e,"fontSize_TickerSide",fontSize_TickerSide);
	xmlxerces::AddVariable(e,"fontPadding_TickerSide",fontPadding_TickerSide);
	xmlxerces::AddVariable(e,"fontSize_TickerBottom",fontSize_TickerBottom);
	xmlxerces::AddVariable(e,"fontPadding_TickerBottom",fontPadding_TickerBottom);
	xmlxerces::AddVariable(e,"fontDigits_TickerBottom",fontDigits_TickerBottom);
	xmlxerces::AddVariable(e,"nbTickerBottomSkipEvery",nbTickerBottomSkipEvery);
	xmlxerces::AddVariable(e,"nbTickerBottomSkipNbLabels",nbTickerBottomSkipNbLabels);
	xmlxerces::AddVariable(e,"isTickerBottomSkipEvery",isTickerBottomSkipEvery);
	xmlxerces::AddVariable(e,"isTickerBottomSkipNbLabels",isTickerBottomSkipNbLabels);
	xmlxerces::AddVariable(e,"isTickerSideLog",isTickerSideLog);
	xmlxerces::AddVariable(e,"unitTickerSideLog",unitTickerSideLog);

	xmlxerces::AddVariable(e,"labelSide",GetStringLabelSide().c_str());
	xmlxerces::AddVariable(e,"labelBottom",GetStringLabelBottom().c_str());

}
void COptionTicker::xmlRead(const XMLElement* e)
{
	int ival=0;
    bool ibool=false;
    std::string str;
	if (!e) return;
	Reset();

    if (xmlxerces::Find_bool(e,"isLabelSide",ibool))
        SetisLabelSide(ibool);
    if (xmlxerces::Find_Int(e,"fontSize_LabelSide",ival))
        SetFontSize_LabelSide(ival);
    if (xmlxerces::Find_bool(e,"isLabelBottom",ibool))
        SetisLabelBottom(ibool);
    if (xmlxerces::Find_Int(e,"fontSize_LabelBottom",ival)){
        SetFontSize_LabelBottom(ival);
    }

	if (xmlxerces::Find_Int(e,"fontSize_TickerSide",ival))
        SetFontSize_TickerSide(ival);
    if (xmlxerces::Find_Int(e,"fontPadding_TickerSide",ival))
        SetFontPadding_TickerSide(ival);
    if (xmlxerces::Find_Int(e,"fontSize_TickerBottom",ival))
        SetFontSize_TickerBottom(ival);
    if (xmlxerces::Find_Int(e,"fontPadding_TickerBottom",ival))
        SetFontPadding_TickerBottom(ival);
    if (xmlxerces::Find_Int(e,"fontDigits_TickerBottom",ival))
        SetFontDigits_TickerBottom(ival);
    if (xmlxerces::Find_Int(e,"nbTickerBottomSkipEvery",ival))
        SetNbTickerBottomSkipEvery(ival);
    if (xmlxerces::Find_Int(e,"nbTickerBottomSkipNbLabels",ival))
        SetNbTickerBottomSkipNbLabels(ival);
    if (xmlxerces::Find_bool(e,"isTickerBottomSkipEvery",ibool))
        SetisTickerBottomSkipEvery(ibool);
    if (xmlxerces::Find_bool(e,"isTickerBottomSkipNbLabels",ibool))
        SetisTickerBottomSkipNbLabels(ibool);
    if (xmlxerces::Find_bool(e,"isTickerSideLog",ibool))
        SetisTickerSideLog(ibool);
    if (xmlxerces::Find_bool(e,"isTickerSideLog",ibool))
        SetisTickerSideLog(ibool);
    if (xmlxerces::Find_Int(e,"unitTickerSideLog",ival))
        SetUnitTickerSideLog(ival);

    if (xmlxerces::Find_String(e,"labelSide",str))
        SetStringLabelSide(str);
    if (xmlxerces::Find_String(e,"labelBottom",str))
        SetStringLabelBottom(str);



}
