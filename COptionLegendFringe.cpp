#include "COptionLegendFringe.h"

void COptionLegendFringe::Init()
{
    isDraw                  = false;
    isFrame                 = false;
    isBackgroundFilled      = false;
    legendLocation          = LOCATION_LEFT;
    frameThickness          = 1;
    overallWidth            = 80;
    fringebarOffsetFromFrame= 5;
    frameColor              = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    backgroundColor         = UtilColor::colSetRGB(255,255,255); // 255,255,255 is white

    isLabel                 = true;
    isLabel_hasPercent      = true;
    isLabelFontLeadingZero  = true;
    isLabelLeftBottom       = false;
    labelFormat             = 0;
    labelFontSize           = 6;
    labelFontSignificantDigits=1;
    labelOffsetFromFringeBox= 0;
    labelFontColor          = UtilColor::colSetRGB(0,0,0);//0,0,0 is black

    isFringeFrame           = true;
    fringeBarWidth          = 20;
    fringeBarDeflate        = 4;
    fringeBarFrameColor     = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    fringeBarFrameThickness = 1;

    RemovePaletteAll();
}
COptionLegendFringe::COptionLegendFringe(): str_paletteSelection(NULL)
{
	Init();
	Reset();
}
COptionLegendFringe::COptionLegendFringe(const COptionLegendFringe& p): str_paletteSelection(NULL)
{
    Reset();
	Init();
	COptionLegendFringe::operator=(p);
}
void COptionLegendFringe::Reset()
{
    isDraw                  = false;
    isFrame                 = false;
    isBackgroundFilled      = false;
    legendLocation          = 0;
    frameThickness          = 0;
    overallWidth            = 0;
    fringebarOffsetFromFrame= 0;
    frameColor              = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    backgroundColor         = UtilColor::colSetRGB(0,0,0);//0,0,0 is black

    isLabel                 = false;
    isLabel_hasPercent      = false;
    isLabelFontLeadingZero  = false;
    isLabelLeftBottom       = false;
    labelFormat             = 0;
    labelFontSize           = 0;
    labelFontSignificantDigits=1;
    labelOffsetFromFringeBox= 0;
    labelFontColor          = UtilColor::colSetRGB(0,0,0);//0,0,0 is black

    isFringeFrame           = false;
    fringeBarWidth          = 0;
    fringeBarDeflate        = 0;
    fringeBarFrameColor     = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    fringeBarFrameThickness = 1;

    RemovePaletteAll();
    DeAllocateStringPaletteSelection();
}
void COptionLegendFringe::ResetDefaultPalette()
{
    RemovePaletteAll();
    std::string strDefault = "Blue 10 Levels";
    OFringePalette palette1(strDefault);
    palette1.BuildPalette(10, UtilColor::colSetRGB(0,0,255), UtilColor::colSetRGB(255,0,0)); //blue red
    AddPalette(palette1);

    palette1.Reset();
    palette1.SetName("Blue 5 Levels");
    palette1.BuildPalette(5, UtilColor::colSetRGB(0,0,255), UtilColor::colSetRGB(255,0,0)); //blue red
    AddPalette(palette1);

    palette1.Reset();
    palette1.SetName("Blue 3 Levels");
    palette1.BuildPalette(3, UtilColor::colSetRGB(0,0,255), UtilColor::colSetRGB(255,0,0)); //blue red
    AddPalette(palette1);

    palette1.Reset();
    palette1.SetName("Grey 10 Levels");
    palette1.BuildPalette(10, UtilColor::colSetRGB(0,0,255), UtilColor::colSetRGB(255,0,0)); //blue red
    palette1.SetFringeColor_i(0,UtilColor::colSetRGB(128,128,128));
    palette1.SetFringeColor_i(1,UtilColor::colSetRGB(192,192,192));
    AddPalette(palette1);

    palette1.Reset();
    palette1.SetName("Grey 5 Levels");
    palette1.BuildPalette(5, UtilColor::colSetRGB(0,0,255), UtilColor::colSetRGB(255,0,0)); //blue red
    palette1.SetFringeColor_i(0,UtilColor::colSetRGB(102,102,102));
    palette1.SetFringeColor_i(1,UtilColor::colSetRGB(176,176,176));
    palette1.SetFringeColor_i(2,UtilColor::colSetRGB(0,204,255));
    palette1.SetFringeColor_i(3,UtilColor::colSetRGB(255,128,0));
    AddPalette(palette1);

    palette1.Reset();
    palette1.SetName("Grey 3 Levels");
    palette1.BuildPalette(3, UtilColor::colSetRGB(0,0,255), UtilColor::colSetRGB(255,0,0)); //blue red
    palette1.SetFringeColor_i(0,UtilColor::colSetRGB(50,50,50));
    palette1.SetFringeColor_i(1,UtilColor::colSetRGB(255,128,0));
    AddPalette(palette1);

    SetStringPaletteSelection(strDefault);
}
COptionLegendFringe& COptionLegendFringe::operator=(const COptionLegendFringe& p)
{
	if(this != &p)
	{
        isDraw                  = p.isDraw;
        isFrame                 = p.isFrame;
        isBackgroundFilled      = p.isBackgroundFilled;
        legendLocation          = p.legendLocation;
        frameThickness          = p.frameThickness;
        overallWidth            = p.overallWidth;
        fringebarOffsetFromFrame= p.fringebarOffsetFromFrame;
        frameColor              = p.frameColor;
        backgroundColor         = p.backgroundColor;

        isLabel                 = p.isLabel;
        isLabel_hasPercent      = p.isLabel_hasPercent;
        isLabelFontLeadingZero  = p.isLabelFontLeadingZero;
        isLabelLeftBottom       = p.isLabelLeftBottom;
        labelFormat             = p.labelFormat;
        labelFontSize           = p.labelFontSize;
        labelFontSignificantDigits=p.labelFontSignificantDigits;
        labelOffsetFromFringeBox= p.labelOffsetFromFringeBox;
        labelFontColor          = p.labelFontColor;

        isFringeFrame           = p.isFringeFrame;
        fringeBarWidth          = p.fringeBarWidth;
        fringeBarDeflate        = p.fringeBarDeflate;
        fringeBarFrameColor     = p.fringeBarFrameColor;
        fringeBarFrameThickness = p.fringeBarFrameThickness;

        paletteMap.SetCopy(p.paletteMap);
        SetStringPaletteSelection(p.GetStringPaletteSelection());
	}
	return *this;
}
COptionLegendFringe::~COptionLegendFringe()
{
    Reset();
    RemovePaletteAll();
}
void COptionLegendFringe::DeAllocateStringPaletteSelection()
{
    if (str_paletteSelection)	delete[] str_paletteSelection;
	str_paletteSelection = NULL;
}
void COptionLegendFringe::SetStringPaletteSelection(const std::string &c)
{
    DeAllocateStringPaletteSelection();
	const std::size_t len = c.length();
	if (len<=0) return;
	const size_t len1 = len+1;

	try {
		str_paletteSelection = new char[len1];
		memset(str_paletteSelection, 0, len1*sizeof(char));
	    memcpy(str_paletteSelection, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateStringPaletteSelection();
		return;
	}
}
std::string COptionLegendFringe::GetStringPaletteSelection() const
{
    if (str_paletteSelection) return std::string(str_paletteSelection);
	else return std::string("unknown");
}
void COptionLegendFringe::SetPaletteCopy(const COptionLegendFringe &optionSource)
{
    paletteMap.SetCopy(optionSource.paletteMap);
}
void COptionLegendFringe::xmlWrite(xmlxerces& xmlObj, XMLElement* e)
{
	if (!e) return;

	xmlxerces::AddVariable(e,"isDraw",isDraw);
	xmlxerces::AddVariable(e,"isFrame",isFrame);
	xmlxerces::AddVariable(e,"isBackgroundFilled",isBackgroundFilled);
	xmlxerces::AddVariable(e,"legendLocation",legendLocation);
	xmlxerces::AddVariable(e,"frameThickness",frameThickness);
	xmlxerces::AddVariable(e,"overallWidth",overallWidth);
	xmlxerces::AddVariable(e,"fringebarOffsetFromFrame",fringebarOffsetFromFrame);
	xmlxerces::AddVariable(e,"frameColor",frameColor);
	xmlxerces::AddVariable(e,"backgroundColor",backgroundColor);

    xmlxerces::AddVariable(e,"isLabel",isLabel);
    xmlxerces::AddVariable(e,"isLabel_hasPercent",isLabel_hasPercent);
    xmlxerces::AddVariable(e,"isLabelFontLeadingZero",isLabelFontLeadingZero);
    xmlxerces::AddVariable(e,"isLabelLeftBottom",isLabelLeftBottom);
    xmlxerces::AddVariable(e,"labelFormat",labelFormat);
    xmlxerces::AddVariable(e,"labelFontSize",labelFontSize);
    xmlxerces::AddVariable(e,"labelFontSignificantDigits",labelFontSignificantDigits);
    xmlxerces::AddVariable(e,"labelOffsetFromFringeBox",labelOffsetFromFringeBox);
    xmlxerces::AddVariable(e,"labelFontColor",labelFontColor);


    xmlxerces::AddVariable(e,"isFringeFrame",isFringeFrame);
    xmlxerces::AddVariable(e,"fringeBarWidth",fringeBarWidth);
    xmlxerces::AddVariable(e,"fringeBarDeflate",fringeBarDeflate);
    xmlxerces::AddVariable(e,"fringeBarFrameColor",fringeBarFrameColor);
    xmlxerces::AddVariable(e,"fringeBarFrameThickness",fringeBarFrameThickness);

    xmlxerces::AddVariable(e,"str_paletteSelection",GetStringPaletteSelection().c_str());

    paletteMap.xmlWrite   (xmlObj,e,"palette_list",   "palette");

}
void COptionLegendFringe::xmlRead(const XMLElement* e)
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
    if (xmlxerces::Find_Int(e,"overallWidth",ival))
        SetOverallWidth(ival);
    if (xmlxerces::Find_Int(e,"fringebarOffsetFromFrame",ival))
        SetFringebarOffsetFromFrame(ival);
    if (xmlxerces::Find_Colormat(e,"frameColor",col))
        SetColorFrame(col);
    if (xmlxerces::Find_Colormat(e,"backgroundColor",col))
        SetColorBackground(col);

    if (xmlxerces::Find_bool(e,"isLabel",ibool))
        SetisLabel(ibool);
    if (xmlxerces::Find_bool(e,"isLabel_hasPercent",ibool))
        SetisLabel_hasPercent(ibool);
    if (xmlxerces::Find_bool(e,"isLabelFontLeadingZero",ibool))
        SetisLabelFontLeadingZero(ibool);
    if (xmlxerces::Find_bool(e,"isLabelLeftBottom",ibool))
        SetisLabelLeftBottom(ibool);
    if (xmlxerces::Find_Int(e,"labelFormat",ival))
        SetLabelFormat(ival);
    if (xmlxerces::Find_Int(e,"labelFontSize",ival))
        SetLabelFontSize(ival);
    if (xmlxerces::Find_Int(e,"labelFontSignificantDigits",ival))
        SetLabelFontSignificantDigits(ival);
    if (xmlxerces::Find_Int(e,"labelOffsetFromFringeBox",ival))
        SetLabelOffsetFromFringeBox(ival);
    if (xmlxerces::Find_Colormat(e,"labelFontColor",col))
        SetColorLabelFont(col);


    if (xmlxerces::Find_bool(e,"isFringeFrame",ibool))
        SetisFringeFrame(ibool);
    if (xmlxerces::Find_Int(e,"fringeBarWidth",ival))
        SetFringeBarWidth(ival);
    if (xmlxerces::Find_Int(e,"fringeBarDeflate",ival))
        SetFringeBarDeflate(ival);
    if (xmlxerces::Find_Colormat(e,"fringeBarFrameColor",col))
        SetColorFringeBarFrame(col);
    if (xmlxerces::Find_Int(e,"fringeBarFrameThickness",ival))
        SetFringeBarFrameThickness(ival);

    if (xmlxerces::Find_String(e,"str_paletteSelection",str)){
        SetStringPaletteSelection(str);
    }

    paletteMap.xmlRead  (e,"palette_list",    "palette");

    if (GetPaletteNb() <= 0)
        ResetDefaultPalette();

}
void COptionLegendFringe::ImportPalettes(const std::string &strFilename, std::string &strError)
{
    std::string filename = strFilename;
    strError = "";
    char *file = (char*)filename.c_str();

    xmlxerces xml;
    DOMElement* root = xml.ReadInit_andGetRoot(file);
    if (root){
        DOMElement* epalettes = xmlxerces::GetChildren(root,"fringepalettes");
        if (epalettes){
            RemovePaletteAll();
            paletteMap.xmlRead(epalettes,"fringepalette_list", "fringepalette");
        }
    }
}
void COptionLegendFringe::ExportPalettes(const std::string &strFilename, std::string &strError)
{
    std::string filename = strFilename;
    strError = "";
    char *file = (char*)filename.c_str();

    xmlxerces xml;
    DOMElement* root = xml.WriteInit_andGetRoot();
    if (root){
        DOMElement* epalettes = xml.NewElement("fringepalettes");
        if (epalettes){
            paletteMap.xmlWrite(xml,epalettes,"fringepalette_list", "fringepalette");
            xmlxerces::AddElement(root,epalettes);
        }
        xml.Save(file);
    }
}
