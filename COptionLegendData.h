#ifndef COPTIONLEGENDDATA_H
#define COPTIONLEGENDDATA_H

#include "inline-mat.h"
#include "xmlxerces.h"

#include "OLegendStrokePalette.h"

class COptionLegendData
{
public:
    COptionLegendData();
    COptionLegendData(const COptionLegendData& p);
    virtual COptionLegendData& operator=(const COptionLegendData& p);
    virtual ~COptionLegendData();
    virtual void Init();
    virtual void Reset();
    void ResetDefaultPalette();

    void SetStringStrokePaletteSelection(const std::string &c);
	std::string GetStringStrokePaletteSelection() const;

    void SetisDraw(const bool b)                {isDraw=b;};
    void SetisFrame(const bool b)               {isFrame=b;};
    void SetisBackgroundFilled(const bool b)    {isBackgroundFilled=b;};
    void SetLegendLocation(const int i)         {legendLocation=i;};
    void SetFrameThickness(const int i)         {frameThickness=i;};
    void SetInsidePaddingWidth(const int i)     {insidePaddingWidth=i;};
    void SetInsidePaddingLength(const int i)    {insidePaddingLength=i;};
    void SetColorFrame(const COLORMAT col)      {frameColor=col;};
    void SetColorBackground(const COLORMAT col) {backgroundColor=col;};
    void SetPadFrameX(const int i)              {padFrameX=i;};
    void SetPadFrameY(const int i)              {padFrameY=i;};


    bool GetisDraw() const                      {return isDraw;};
    bool GetisFrame() const                     {return isFrame;};
    bool GetisBackgroundFilled() const          {return isBackgroundFilled;};
    int GetLegendLocation() const               {return legendLocation;};
    int GetFrameThickness() const               {return frameThickness;};
    int GetInsidePaddingWidth() const           {return insidePaddingWidth;};
    int GetInsidePaddingLength() const          {return insidePaddingLength;};
    COLORMAT GetColorFrame() const              {return frameColor;};
    COLORMAT GetColorBackground() const         {return backgroundColor;};
    int GetPadFrameX() const                    {return padFrameX;};
    int GetPadFrameY() const                    {return padFrameY;};


    //------

    void SetisLabel(const bool b)               {isLabel=b;};
    void SetLabelFontSize(const int i)          {labelFontSize=i;};
    void SetLabelOffsetFromStroke(const int i)  {labelOffsetFromStroke=i;};
    void SetColorLabelFont(const COLORMAT col)  {labelFontColor=col;};

    bool GetisLabel() const                     {return isLabel;};
    int GetLabelFontSize() const                {return labelFontSize;};
    int GetLabelOffsetFromStroke() const        {return labelOffsetFromStroke;};
    COLORMAT GetColorLabelFont() const          {return labelFontColor;};

    //------

    void SetStrokeLength(const int i)           {strokeLength=i;};

    int GetStrokeLength() const                 {return strokeLength;};

    //stroke maps
    OLegendStrokePalette* AddStrokePalette(const OLegendStrokePalette &obj) { return strokePaletteMap.AddObject(obj,obj.GetName());};
    OLegendStrokePalette* GetStrokePalette_key(const std::string &keyval) { return strokePaletteMap.GetObject_key(keyval);};
    bool RemoveStrokePalette_key(const std::string &keyval) { return strokePaletteMap.RemoveObject_key(keyval);};
    void RemoveStrokePaletteAll() { strokePaletteMap.RemoveAll();};
    long int GetStrokePaletteNb() {return strokePaletteMap.GetObjectNb();};
    std::string StrokePaletteIncrementNameIfExist(const std::string &name) {return strokePaletteMap.IncrementNameIfExist(name);};
    OLegendStrokePaletteTxtMap::const_iterator StrokePaletteBegin() const { return strokePaletteMap.begin(); }
    OLegendStrokePaletteTxtMap::const_iterator StrokePaletteEnd() const { return strokePaletteMap.end(); }

    void SetStrokePaletteCopy(const COptionLegendData &optionSource);

    virtual void xmlWrite(xmlxerces& xmlObj, XMLElement* e);
	virtual void xmlRead(const XMLElement* e);

	void ImportPalettes(const std::string &strFilename, std::string &strError);
    void ExportPalettes(const std::string &strFilename, std::string &strError);

private:
    void DeAllocateStringStrokePaletteSelection();

    bool isDraw;
    bool isFrame;
    bool isBackgroundFilled;
    int legendLocation;//0,1,2,3
    int frameThickness;
    int insidePaddingWidth;//between frame and the first stroke
    int insidePaddingLength;//between frame and the first stroke
    COLORMAT frameColor;
    COLORMAT backgroundColor;
    int padFrameX;
    int padFrameY;

    bool isLabel;
    int labelFontSize;
    int labelOffsetFromStroke;
    COLORMAT labelFontColor;

    int strokeLength;//pixels

    txtsmartMap<OLegendStrokePalette> strokePaletteMap;

    char *strokePaletteSelection;

};

#endif // COPTIONLEGENDDATA_H
