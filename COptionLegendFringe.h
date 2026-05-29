#ifndef COPTIONLEGEND_H
#define COPTIONLEGEND_H

#include "inline-mat.h"
#include "xmlxerces.h"

#include "OFringePalette.h"

class COptionLegendFringe
{
public:
    COptionLegendFringe();
    COptionLegendFringe(const COptionLegendFringe& p);
    virtual COptionLegendFringe& operator=(const COptionLegendFringe& p);
    virtual ~COptionLegendFringe();
    virtual void Init();
    virtual void Reset();
    void ResetDefaultPalette();

    void SetStringPaletteSelection(const std::string &c);
	std::string GetStringPaletteSelection() const;

    void SetisDraw(const bool b)                {isDraw=b;};
    void SetisFrame(const bool b)               {isFrame=b;};
    void SetisBackgroundFilled(const bool b)    {isBackgroundFilled=b;};
    void SetLegendLocation(const int i)         {legendLocation=i;};
    void SetFrameThickness(const int i)         {frameThickness=i;};
    void SetOverallWidth(const int i)           {overallWidth=i;};
    void SetFringebarOffsetFromFrame(const int i) {fringebarOffsetFromFrame=i;};
    void SetColorFrame(const COLORMAT col)      {frameColor=col;};
    void SetColorBackground(const COLORMAT col) {backgroundColor=col;};

    bool GetisDraw() const                      {return isDraw;};
    bool GetisFrame() const                     {return isFrame;};
    bool GetisBackgroundFilled() const          {return isBackgroundFilled;};
    int GetLegendLocation() const               {return legendLocation;};
    int GetFrameThickness() const               {return frameThickness;};
    int GetOverallWidth() const                 {return overallWidth;};
    int GetFringebarOffsetFromFrame() const     {return fringebarOffsetFromFrame;};
    COLORMAT GetColorFrame() const              {return frameColor;};
    COLORMAT GetColorBackground() const         {return backgroundColor;};

    //------

    void SetisLabel(const bool b)                   {isLabel=b;};
    void SetisLabel_hasPercent(const bool b)        {isLabel_hasPercent=b;};
    void SetisLabelFontLeadingZero(const bool b)    {isLabelFontLeadingZero=b;};
    void SetisLabelLeftBottom(const bool b)         {isLabelLeftBottom=b;};
    void SetLabelFormat(const int i)                {labelFormat=i;};
    void SetLabelFontSize(const int i)              {labelFontSize=i;};
    void SetLabelFontSignificantDigits(const int i) {labelFontSignificantDigits=i;};
    void SetLabelOffsetFromFringeBox(const int i)   {labelOffsetFromFringeBox=i;};
    void SetColorLabelFont(const COLORMAT col)      {labelFontColor=col;};

    bool GetisLabel() const                         {return isLabel;};
    bool GetisLabel_hasPercent() const              {return isLabel_hasPercent;};
    bool GetisLabelFontLeadingZero() const          {return isLabelFontLeadingZero;};
    bool GetisLabelLeftBottom() const               {return isLabelLeftBottom;};
    int GetLabelFormat() const                      {return labelFormat;};
    int GetLabelFontSize() const                    {return labelFontSize;};
    int GetLabelFontSignificantDigits() const       {return labelFontSignificantDigits;};
    int GetLabelOffsetFromFringeBox() const         {return labelOffsetFromFringeBox;};
    COLORMAT GetColorLabelFont() const              {return labelFontColor;};

    //------

    void SetisFringeFrame(const bool b)             {isFringeFrame=b;};
    void SetFringeBarWidth(const int i)             {fringeBarWidth=i;};
    void SetFringeBarDeflate(const int i)           {fringeBarDeflate=i;};
    void SetColorFringeBarFrame(const COLORMAT i)   {fringeBarFrameColor=i;};
    void SetFringeBarFrameThickness(const int i)    {fringeBarFrameThickness=i;};

    bool GetisFringeFrame() const                   {return isFringeFrame;};
    int GetFringeBarWidth() const                   {return fringeBarWidth;};
    int GetFringeBarDeflate() const                 {return fringeBarDeflate;};
    COLORMAT GetColorFringeBarFrame() const         {return fringeBarFrameColor;};
    int GetFringeBarFrameThickness() const          {return fringeBarFrameThickness;};

    //palette maps
    OFringePalette* AddPalette(const OFringePalette &obj) { return paletteMap.AddObject(obj,obj.GetName());};
    OFringePalette* GetPalette_key(const std::string &keyval) { return paletteMap.GetObject_key(keyval);};
    bool RemovePalette_key(const std::string &keyval) { return paletteMap.RemoveObject_key(keyval);};
    void RemovePaletteAll() { paletteMap.RemoveAll();};
    long int GetPaletteNb() {return paletteMap.GetObjectNb();};
    std::string PaletteIncrementNameIfExist(const std::string &name) {return paletteMap.IncrementNameIfExist(name);};
    OFringePaletteTxtMap::const_iterator PaletteMapBegin() const { return paletteMap.begin(); }
    OFringePaletteTxtMap::const_iterator PaletteMapEnd() const { return paletteMap.end(); }

    void SetPaletteCopy(const COptionLegendFringe &optionSource);

    virtual void xmlWrite(xmlxerces& xmlObj, XMLElement* e);
	virtual void xmlRead(const XMLElement* e);

	void ImportPalettes(const std::string &strFilename, std::string &strError);
    void ExportPalettes(const std::string &strFilename, std::string &strError);

private:
    void DeAllocateStringPaletteSelection();

    bool isDraw;
    bool isFrame;
    bool isBackgroundFilled;
    int legendLocation;//0,1,2,3
    int frameThickness;
    int overallWidth;
    int fringebarOffsetFromFrame;//in pixel
    COLORMAT frameColor;
    COLORMAT backgroundColor;

    bool isLabel;
    bool isLabel_hasPercent;
    bool isLabelFontLeadingZero;
    bool isLabelLeftBottom;//0=left or bottom, 1=right or top
    int labelFormat; //0=[0.0,1.0], 1=[0,100]
    int labelFontSize;
    int labelFontSignificantDigits;
    int labelOffsetFromFringeBox;
    COLORMAT labelFontColor;

    int fringeBarWidth;//percentage of legend width
    int fringeBarDeflate;
    COLORMAT fringeBarFrameColor;
    int fringeBarFrameThickness;
    bool isFringeFrame;

    txtsmartMap<OFringePalette> paletteMap;
    char *str_paletteSelection;


};

#endif // COPTIONLEGEND_H
