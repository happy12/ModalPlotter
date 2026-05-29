#include "COptionLegendData.h"

void COptionLegendData::Init()
{
    isDraw                  = false;
    isFrame                 = false;
    isBackgroundFilled      = false;
    legendLocation          = LOCATION_LEFT;
    frameThickness          = 1;
    insidePaddingWidth      = 5;
    insidePaddingLength     = 5;
    frameColor              = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    backgroundColor         = UtilColor::colSetRGB(255,255,255); // 255,255,255 is white
    padFrameX               = 10;
    padFrameY               = 10;

    isLabel                 = true;
    labelFontSize           = 6;
    labelOffsetFromStroke   = 5;
    labelFontColor          = UtilColor::colSetRGB(0,0,0);//0,0,0 is black

    strokeLength            = 40;

    RemoveStrokePaletteAll();
}
COptionLegendData::COptionLegendData(): strokePaletteSelection(NULL)
{
    Init();
	Reset();
}
COptionLegendData::COptionLegendData(const COptionLegendData& p): strokePaletteSelection(NULL)
{
    Reset();
	Init();
	COptionLegendData::operator=(p);
}
void COptionLegendData::Reset()
{
    isDraw                  = false;
    isFrame                 = false;
    isBackgroundFilled      = false;
    legendLocation          = LOCATION_LEFT;
    frameThickness          = 0;
    insidePaddingWidth      = 0;
    insidePaddingLength     = 0;
    frameColor              = UtilColor::colSetRGB(0,0,0);
    backgroundColor         = UtilColor::colSetRGB(0,0,0);
    padFrameX               = 10;
    padFrameY               = 10;

    isLabel                 = false;
    labelFontSize           = 0;
    labelOffsetFromStroke   = 0;
    labelFontColor          = UtilColor::colSetRGB(0,0,0);

    strokeLength            = 0;

    RemoveStrokePaletteAll();
}
void COptionLegendData::ResetDefaultPalette()
{
    RemoveStrokePaletteAll();
    std::string strPalette = "Default Palette";
    OLegendStrokePalette palette1(strPalette);
    palette1.ResetDefaultPalette();
    AddStrokePalette(palette1);

    SetStringStrokePaletteSelection(strPalette);
}
COptionLegendData& COptionLegendData::operator=(const COptionLegendData& p)
{
	if(this != &p)
	{
        isDraw                  = p.isDraw;
        isFrame                 = p.isFrame;
        isBackgroundFilled      = p.isBackgroundFilled;
        legendLocation          = p.legendLocation;
        frameThickness          = p.frameThickness;
        insidePaddingWidth      = p.insidePaddingWidth;
        insidePaddingLength     = p.insidePaddingLength;
        frameColor              = p.frameColor;
        backgroundColor         = p.backgroundColor;
        padFrameX               = p.padFrameX;
        padFrameY               = p.padFrameY;

        isLabel                 = p.isLabel;
        labelFontSize           = p.labelFontSize;
        labelOffsetFromStroke   = p.labelOffsetFromStroke;
        labelFontColor          = p.labelFontColor;

        strokeLength            = p.strokeLength;

        strokePaletteMap.SetCopy(p.strokePaletteMap);
        SetStringStrokePaletteSelection(p.GetStringStrokePaletteSelection());
	}
	return *this;
}
COptionLegendData::~COptionLegendData()
{
    Reset();
    RemoveStrokePaletteAll();
    DeAllocateStringStrokePaletteSelection();
}
void COptionLegendData::DeAllocateStringStrokePaletteSelection()
{
    if (strokePaletteSelection)	delete[] strokePaletteSelection;
	strokePaletteSelection = NULL;
}
void COptionLegendData::SetStringStrokePaletteSelection(const std::string &c)
{
    DeAllocateStringStrokePaletteSelection();
	const std::size_t len = c.length();
	if (len<=0) return;
	const size_t len1 = len+1;

	try {
		strokePaletteSelection = new char[len1];
		memset(strokePaletteSelection, 0, len1*sizeof(char));
	    memcpy(strokePaletteSelection, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateStringStrokePaletteSelection();
		return;
	}
}
std::string COptionLegendData::GetStringStrokePaletteSelection() const
{
    if (strokePaletteSelection) return std::string(strokePaletteSelection);
	else return std::string("unknown");
}
void COptionLegendData::SetStrokePaletteCopy(const COptionLegendData &optionSource)
{
    strokePaletteMap.SetCopy(optionSource.strokePaletteMap);
}
void COptionLegendData::xmlWrite(xmlxerces& xmlObj, XMLElement* e)
{
	if (!e) return;

	xmlxerces::AddVariable(e,"isDraw",isDraw);
	xmlxerces::AddVariable(e,"isFrame",isFrame);
	xmlxerces::AddVariable(e,"isBackgroundFilled",isBackgroundFilled);
	xmlxerces::AddVariable(e,"legendLocation",legendLocation);
	xmlxerces::AddVariable(e,"frameThickness",frameThickness);
	xmlxerces::AddVariable(e,"insidePaddingWidth",insidePaddingWidth);
	xmlxerces::AddVariable(e,"insidePaddingLength",insidePaddingLength);
	xmlxerces::AddVariable(e,"frameColor",frameColor);
	xmlxerces::AddVariable(e,"backgroundColor",backgroundColor);
	xmlxerces::AddVariable(e,"padFrameX",padFrameX);
	xmlxerces::AddVariable(e,"padFrameY",padFrameY);

    xmlxerces::AddVariable(e,"isLabel",isLabel);
    xmlxerces::AddVariable(e,"labelFontSize",labelFontSize);
    xmlxerces::AddVariable(e,"labelOffsetFromStroke",labelOffsetFromStroke);
    xmlxerces::AddVariable(e,"labelFontColor",labelFontColor);
    xmlxerces::AddVariable(e,"strokeLength",strokeLength);

    xmlxerces::AddVariable(e,"str_strokepaletteSelection",GetStringStrokePaletteSelection().c_str());

    strokePaletteMap.xmlWrite   (xmlObj,e,"strokepalette_list",   "strokepalette");

}
void COptionLegendData::xmlRead(const XMLElement* e)
{
    int ival=0;
    bool ibool=false;
    COLORMAT col;
    std::string str;
	if (!e) return;
	Reset();

	if (xmlxerces::Find_bool(e,"isDraw",ibool))
        SetisDraw(ibool);
    if (xmlxerces::Find_bool(e,"isFrame",ibool))
        SetisFrame(ibool);
    if (xmlxerces::Find_bool(e,"isBackgroundFilled",ibool))
        SetisBackgroundFilled(ibool);
    if (xmlxerces::Find_Int(e,"legendLocation",ival))
        SetLegendLocation(ival);
    if (xmlxerces::Find_Int(e,"frameThickness",ival))
        SetFrameThickness(ival);
    if (xmlxerces::Find_Int(e,"insidePaddingWidth",ival))
        SetInsidePaddingWidth(ival);
    if (xmlxerces::Find_Int(e,"insidePaddingLength",ival))
        SetInsidePaddingLength(ival);
    if (xmlxerces::Find_Colormat(e,"frameColor",col))
        SetColorFrame(col);
    if (xmlxerces::Find_Colormat(e,"backgroundColor",col))
        SetColorBackground(col);
    if (xmlxerces::Find_Int(e,"padFrameX",ival))
        SetPadFrameX(ival);
    if (xmlxerces::Find_Int(e,"padFrameY",ival))
        SetPadFrameY(ival);

    if (xmlxerces::Find_bool(e,"isLabel",ibool))
        SetisLabel(ibool);
    if (xmlxerces::Find_Int(e,"labelFontSize",ival))
        SetLabelFontSize(ival);
    if (xmlxerces::Find_Int(e,"labelOffsetFromStroke",ival))
        SetLabelOffsetFromStroke(ival);
    if (xmlxerces::Find_Colormat(e,"labelFontColor",col))
        SetColorLabelFont(col);
    if (xmlxerces::Find_Int(e,"strokeLength",ival))
        SetStrokeLength(ival);

    if (xmlxerces::Find_String(e,"str_strokepaletteSelection",str)){
        SetStringStrokePaletteSelection(str);
    }

    strokePaletteMap.xmlRead  (e,"strokepalette_list",    "strokepalette");

    if (GetStrokePaletteNb() <= 0)
        ResetDefaultPalette();

}
void COptionLegendData::ImportPalettes(const std::string &strFilename, std::string &strError)
{
    std::string filename = strFilename;
    strError = "";
    char *file = (char*)filename.c_str();

    xmlxerces xml;
    DOMElement* root = xml.ReadInit_andGetRoot(file);
    if (root){
        DOMElement* epalettes = xmlxerces::GetChildren(root,"strokepalettes");
        if (epalettes){
            RemoveStrokePaletteAll();
            strokePaletteMap.xmlRead(epalettes,"strokepalette_list", "strokepalette");
        }
    }
}
void COptionLegendData::ExportPalettes(const std::string &strFilename, std::string &strError)
{
    std::string filename = strFilename;
    strError = "";
    char *file = (char*)filename.c_str();

    xmlxerces xml;
    DOMElement* root = xml.WriteInit_andGetRoot();
    if (root){
        DOMElement* epalettes = xml.NewElement("strokepalettes");
        if (epalettes){
            strokePaletteMap.xmlWrite(xml,epalettes,"strokepalette_list", "strokepalette");
            xmlxerces::AddElement(root,epalettes);
        }
        xml.Save(file);
    }
}
