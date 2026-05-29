#ifndef COPTIONTICKER_H
#define COPTIONTICKER_H

#include "inline-mat.h"
#include "xmlxerces.h"

class COptionTicker
{
public:
    COptionTicker();
    COptionTicker(const COptionTicker& p);
    virtual COptionTicker& operator=(const COptionTicker& p);
    virtual ~COptionTicker();
    virtual void Init();
    virtual void Reset();

    void SetStringLabelSide(const std::string &c);
    std::string GetStringLabelSide() const;

    void SetStringLabelBottom(const std::string &c);
    std::string GetStringLabelBottom() const;

    void SetisLabelSide(const bool b)                   {isLabelSide=b;};
    void SetFontSize_LabelSide(const int i)             {fontSize_LabelSide=i;};
    void SetFontSize_TickerSide(const int i)            {fontSize_TickerSide=i;};
    void SetFontPadding_TickerSide(const int i)         {fontPadding_TickerSide=i;};
    void SetisLabelBottom(const bool b)                 {isLabelBottom=b;};
    void SetFontSize_LabelBottom(const int i)           {fontSize_LabelBottom=i;};
    void SetFontSize_TickerBottom(const int i)          {fontSize_TickerBottom=i;};
    void SetFontPadding_TickerBottom(const int i)       {fontPadding_TickerBottom=i;};
    void SetFontDigits_TickerBottom(const int i)        {fontDigits_TickerBottom=i;};
    void SetNbTickerBottomSkipEvery(const int i)        {nbTickerBottomSkipEvery=i;};
    void SetNbTickerBottomSkipNbLabels(const int i)     {nbTickerBottomSkipNbLabels=i;};
    void SetisTickerBottomSkipEvery(const bool b)       {isTickerBottomSkipEvery=b;};
    void SetisTickerBottomSkipNbLabels(const bool b)    {isTickerBottomSkipNbLabels=b;};
    void SetisTickerSideLog(const bool b)               {isTickerSideLog=b;};
    void SetUnitTickerSideLog(const int i)              {unitTickerSideLog=i;};

    bool GetisLabelSide() const                 {return isLabelSide;};
    int GetFontSize_LabelSide() const           {return fontSize_LabelSide;};
    int GetFontSize_TickerSide() const          {return fontSize_TickerSide;};
    int GetFontPadding_TickerSide() const       {return fontPadding_TickerSide;};
    bool GetisLabelBottom() const               {return isLabelBottom;};
    int GetFontSize_LabelBottom() const         {return fontSize_LabelBottom;};
    int GetFontSize_TickerBottom() const        {return fontSize_TickerBottom;};
    int GetFontPadding_TickerBottom() const     {return fontPadding_TickerBottom;};
    int GetFontDigits_TickerBottom() const      {return fontDigits_TickerBottom;};
    int GetNbTickerBottomSkipEvery() const      {return nbTickerBottomSkipEvery;};
    int GetNbTickerBottomSkipNbLabels() const   {return nbTickerBottomSkipNbLabels;};
    bool GetisTickerBottomSkipEvery() const     {return isTickerBottomSkipEvery;};
    bool GetisTickerBottomSkipNbLabels() const  {return isTickerBottomSkipNbLabels;};
    bool GetisTickerSideLog() const             {return isTickerSideLog;};
    int  GetUnitTickerSideLog() const           {return unitTickerSideLog;};

    void xmlWrite(xmlxerces& xmlObj, XMLElement* e);
	void xmlRead(const XMLElement* e);

private:
    void DeAllocateAll();
    void DeAllocateStringLabelSide();
    void DeAllocateStringLabelBottom();

    //ticker side
    bool isLabelSide;
    int fontSize_LabelSide;
    int fontSize_TickerSide;
    int fontPadding_TickerSide;

    //ticker bottom
    bool isLabelBottom;
    int fontSize_LabelBottom;
    int fontSize_TickerBottom;
    int fontPadding_TickerBottom;
    int fontDigits_TickerBottom;
    int nbTickerBottomSkipEvery;
    int nbTickerBottomSkipNbLabels;
    bool isTickerBottomSkipEvery;
    bool isTickerBottomSkipNbLabels;
    bool isTickerSideLog;
    int  unitTickerSideLog;//0=original, 1=db

    char* labelSide;
    char* labelBottom;
};

#endif // COPTIONTICKER_H
