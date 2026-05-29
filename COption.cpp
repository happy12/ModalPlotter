#include "COption.h"



void COption::Init()
{
	COptionBase::Init();
	//some other init below
	m_optionLegendFringe.Init();
	m_optionLegendMass.Init();
	m_optionLegendDynamic.Init();
	m_optionTickerMass.Init();
    m_optionTickerMap.Init();
    m_optionTickerDynamic.Init();

}
COption::COption(): COptionBase(), p_titleEnergyStrain(NULL), p_titleEnergyKinetic(NULL), p_titleMass(NULL), p_titleDynamic(NULL)
{
    Reset();
    Init();
}
COption::COption(const COption& p): COptionBase(), p_titleEnergyStrain(NULL), p_titleEnergyKinetic(NULL), p_titleMass(NULL), p_titleDynamic(NULL)
{
    Reset();
    Init();
	COption::operator=(p);
}
void COption::Reset()
{
	COptionBase::Reset();
	//some other reset below
	colorDefaultChartBackgroundWindow = UtilColor::colSetRGB(255,255,255); // 255,255,255 is white
    colorDefaultChartBackgroundChart = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    colorDefaultChartText = UtilColor::colSetRGB(0,0,0); // 0,0,0 is black
    colorDefaultChartBorder = UtilColor::colSetRGB(0,0,0);// 0,0,0 is black

    colorDefaultDataBoxFrame = UtilColor::colSetRGB(0,255,255);
    colorTrackingBoxFrame = UtilColor::colSetRGB(255,128,64);
    colorInfoBoxFrame = UtilColor::colSetRGB(0,225,0);
    colorInfoBoxBackground = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    colorInfoBoxText = UtilColor::colSetRGB(0,225,0);

    colorMassChartBackgroundWindow = UtilColor::colSetRGB(255,255,255); // 255,255,255 is white
    colorMassChartBackgroundChart = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    colorMassChartText = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    colorMassChartBorder = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    colorMassChartGrigH = UtilColor::colSetRGB(128,128,128);
    colorMassChartGrigV = UtilColor::colSetRGB(128,128,128);

    colorMassDataLineX = UtilColor::colSetRGB(128,128,128);
    colorMassDataLineY = UtilColor::colSetRGB(128,128,128);
    colorMassDataLineZ = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerX = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerY = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerZ = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerFillerX = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerFillerY = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerFillerZ = UtilColor::colSetRGB(128,128,128);

    colorDynamicChartBackgroundWindow = UtilColor::colSetRGB(255,255,255); // 255,255,255 is white
    colorDynamicChartBackgroundChart = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    colorDynamicChartText = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    colorDynamicChartBorder = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    colorDynamicChartGrigH = UtilColor::colSetRGB(128,128,128);
    colorDynamicChartGrigV = UtilColor::colSetRGB(128,128,128);

    isDrawChartBorder = true;
    isUseMouseTrack=true;
    isMouseTrackHighlightCell=true;

    isDrawTitle = true;
    isDrawTitleSub = true;
    isPlotMassDataX = true;
    isPlotMassDataY = true;
    isPlotMassDataZ = true;
    isPlotMassMarkerX = true;
    isPlotMassMarkerY = true;
    isPlotMassMarkerZ = true;
    isPlotMassLineX = true;
    isPlotMassLineY = true;
    isPlotMassLineZ = true;

    isPlotDynamicDataDisp = true;
    isPlotDynamicDataDispX = true;
    isPlotDynamicDataDispY = true;
    isPlotDynamicDataDispZ = true;
    isPlotDynamicDataVelo = true;
    isPlotDynamicDataVeloX = true;
    isPlotDynamicDataVeloY = true;
    isPlotDynamicDataVeloZ = true;
    isPlotDynamicDataAccel = true;
    isPlotDynamicDataAccelX = true;
    isPlotDynamicDataAccelY = true;
    isPlotDynamicDataAccelZ = true;

    fontSize_Title = 18;
    fontSize_TitleSub = 11;
    fontSize_InfoBox = 8;

    boxDeflateH = 4;
    boxDeflateV = 4;
    frameThickness = 2;
    frameMassThickness = 2;
    frameDynamicThickness = 2;
    linestyleMassGridH=0;
    linestyleMassGridV=0;
    linewidthMassLineX=1;
    linewidthMassLineY=1;
    linewidthMassLineZ=1;
    styleMassMarkerX=1;
    styleMassMarkerY=1;
    styleMassMarkerZ=1;
    linestyleDynamicGridH=0;
    linestyleDynamicGridV=0;

    isDataDeflateBoxesH = true;
    isDataDeflateBoxesV = true;
    isDataDrawFrame = false;
    isDataDrawMassFrame = false;
    isDataDrawMassGridH = false;
    isDataDrawMassGridV = false;
    isDataDrawDynamicFrame = false;
    isDataDrawDynamicGridH = false;
    isDataDrawDynamicGridV = false;

    isMouseTrackInfoBox = true;
    isMouseTrackInfoBoxFrame = true;
    isMouseTrackInfoBoxBackgroundSolid = true;


    m_optionTickerMass.Init();
    m_optionTickerMap.Init();
    m_optionTickerDynamic.Init();

    m_optionLegendFringe.Init();
    m_optionLegendFringe.ResetDefaultPalette();

    m_optionLegendMass.Init();
    m_optionLegendMass.ResetDefaultPalette();

    m_optionLegendDynamic.Init();
    m_optionLegendDynamic.ResetDefaultPalette();

}
COption& COption::operator=(const COption& p)
{
	if(this != &p)
	{
		COptionBase::operator=(p);
		//some other copy below

		colorDefaultChartBackgroundWindow   = p.colorDefaultChartBackgroundWindow;
		colorDefaultChartBackgroundChart    = p.colorDefaultChartBackgroundChart;
		colorDefaultChartText               = p.colorDefaultChartText;
		colorDefaultChartBorder             = p.colorDefaultChartBorder;
		colorDefaultDataBoxFrame            = p.colorDefaultDataBoxFrame;
		colorTrackingBoxFrame               = p.colorTrackingBoxFrame;
		colorInfoBoxFrame                   = p.colorInfoBoxFrame;
        colorInfoBoxBackground              = p.colorInfoBoxBackground;
        colorInfoBoxText                    = p.colorInfoBoxText;

        colorMassChartBackgroundWindow      = p.colorMassChartBackgroundWindow;
        colorMassChartBackgroundChart       = p.colorMassChartBackgroundChart;
        colorMassChartText                  = p.colorMassChartText;
        colorMassChartBorder                = p.colorMassChartBorder;
        colorMassChartGrigH                 = p.colorMassChartGrigH;
        colorMassChartGrigV                 = p.colorMassChartGrigV;
        colorMassDataLineX                  = p.colorMassDataLineX;
        colorMassDataLineY                  = p.colorMassDataLineY;
        colorMassDataLineZ                  = p.colorMassDataLineZ;
        colorMassDataMarkerX                = p.colorMassDataMarkerX;
        colorMassDataMarkerY                = p.colorMassDataMarkerY;
        colorMassDataMarkerZ                = p.colorMassDataMarkerZ;
        colorMassDataMarkerFillerX          = p.colorMassDataMarkerFillerX;
        colorMassDataMarkerFillerY          = p.colorMassDataMarkerFillerY;
        colorMassDataMarkerFillerZ          = p.colorMassDataMarkerFillerZ;
        colorDynamicChartBackgroundWindow   = p.colorDynamicChartBackgroundWindow;
        colorDynamicChartBackgroundChart    = p.colorDynamicChartBackgroundChart;
        colorDynamicChartText               = p.colorDynamicChartText;
        colorDynamicChartBorder             = p.colorDynamicChartBorder;
        colorDynamicChartGrigH              = p.colorDynamicChartGrigH;
        colorDynamicChartGrigV              = p.colorDynamicChartGrigV;

        isDrawTitle                         = p.isDrawTitle;
        isDrawTitleSub                      = p.isDrawTitleSub;
		isDrawChartBorder                   = p.isDrawChartBorder;
		isUseMouseTrack                     = p.isUseMouseTrack;
		isMouseTrackHighlightCell           = p.isMouseTrackHighlightCell;
		fontSize_Title                      = p.fontSize_Title;
		fontSize_TitleSub                   = p.fontSize_TitleSub;
		fontSize_InfoBox                    = p.fontSize_InfoBox;
        isDataDeflateBoxesH                 = p.isDataDeflateBoxesH;
        isDataDeflateBoxesV                 = p.isDataDeflateBoxesV;
        linestyleMassGridH                  = p.linestyleMassGridH;
        linestyleMassGridV                  = p.linestyleMassGridV;
        linestyleDynamicGridH               = p.linestyleDynamicGridH;
        linestyleDynamicGridV               = p.linestyleDynamicGridV;
        isDataDrawFrame                     = p.isDataDrawFrame;
        isDataDrawMassFrame                 = p.isDataDrawMassFrame;
        isDataDrawMassGridH                 = p.isDataDrawMassGridH;
        isDataDrawMassGridV                 = p.isDataDrawMassGridV;
        isDataDrawDynamicFrame              = p.isDataDrawDynamicFrame;
        isDataDrawDynamicGridH              = p.isDataDrawDynamicGridH;
        isDataDrawDynamicGridV              = p.isDataDrawDynamicGridV;
        boxDeflateH                         = p.boxDeflateH;
        boxDeflateV                         = p.boxDeflateV;
        frameThickness                      = p.frameThickness;
        frameMassThickness                  = p.frameMassThickness;
        frameDynamicThickness               = p.frameDynamicThickness;
        linewidthMassLineX                  = p.linewidthMassLineX;
        linewidthMassLineY                  = p.linewidthMassLineY;
        linewidthMassLineZ                  = p.linewidthMassLineZ;
        isMouseTrackInfoBox                 = p.isMouseTrackInfoBox;
        isMouseTrackInfoBoxFrame            = p.isMouseTrackInfoBoxFrame;
        isMouseTrackInfoBoxBackgroundSolid  = p.isMouseTrackInfoBoxBackgroundSolid;
        isPlotMassDataX                     = p.isPlotMassDataX;
        isPlotMassDataY                     = p.isPlotMassDataY;
        isPlotMassDataZ                     = p.isPlotMassDataZ;
        isPlotMassMarkerX                   = p.isPlotMassMarkerX;
        isPlotMassMarkerY                   = p.isPlotMassMarkerY;
        isPlotMassMarkerZ                   = p.isPlotMassMarkerZ;
        isPlotMassLineX                     = p.isPlotMassLineX;
        isPlotMassLineY                     = p.isPlotMassLineY;
        isPlotMassLineZ                     = p.isPlotMassLineZ;
        styleMassMarkerX                    = p.styleMassMarkerX;
        styleMassMarkerY                    = p.styleMassMarkerY;
        styleMassMarkerZ                    = p.styleMassMarkerZ;
        isPlotDynamicDataDisp               = p.isPlotDynamicDataDisp;
        isPlotDynamicDataDispX              = p.isPlotDynamicDataDispX;
        isPlotDynamicDataDispY              = p.isPlotDynamicDataDispY;
        isPlotDynamicDataDispZ              = p.isPlotDynamicDataDispZ;
        isPlotDynamicDataVelo               = p.isPlotDynamicDataVelo;
        isPlotDynamicDataVeloX              = p.isPlotDynamicDataVeloX;
        isPlotDynamicDataVeloY              = p.isPlotDynamicDataVeloY;
        isPlotDynamicDataVeloZ              = p.isPlotDynamicDataVeloZ;
        isPlotDynamicDataAccel              = p.isPlotDynamicDataAccel;
        isPlotDynamicDataAccelX             = p.isPlotDynamicDataAccelX;
        isPlotDynamicDataAccelY             = p.isPlotDynamicDataAccelY;
        isPlotDynamicDataAccelZ             = p.isPlotDynamicDataAccelZ;


        m_optionTickerMass                  = p.m_optionTickerMass;
        m_optionTickerMap                   = p.m_optionTickerMap;
        m_optionTickerDynamic               = p.m_optionTickerDynamic;

        m_optionLegendFringe                = p.m_optionLegendFringe;
        m_optionLegendMass                  = p.m_optionLegendMass;
        m_optionLegendDynamic               = p.m_optionLegendDynamic;

	}
	return *this;
}
COption::~COption()
{
    Reset();
    DeAllocateAll();
    m_optionTickerMass.Reset();
    m_optionTickerMap.Reset();
    m_optionTickerDynamic.Reset();
    m_optionLegendFringe.Reset();
    m_optionLegendMass.Reset();
    m_optionLegendDynamic.Reset();
}
void COption::DeAllocateAll()
{
    DeAllocateStringTitleEnergyStrain();
    DeAllocateStringTitleEnergyKinetic();
    DeAllocateStringTitleMass();
    DeAllocateStringTitleDynamic();
}
void COption::DeAllocateStringTitleEnergyStrain()
{
    if (p_titleEnergyStrain) delete[] p_titleEnergyStrain;
	p_titleEnergyStrain = NULL;
}
void COption::DeAllocateStringTitleEnergyKinetic()
{
    if (p_titleEnergyKinetic) delete[] p_titleEnergyKinetic;
	p_titleEnergyKinetic = NULL;
}
void COption::DeAllocateStringTitleMass()
{
    if (p_titleMass) delete[] p_titleMass;
	p_titleMass = NULL;
}
void COption::DeAllocateStringTitleDynamic()
{
    if (p_titleDynamic) delete[] p_titleDynamic;
	p_titleDynamic = NULL;
}
void COption::SetStringTitleEnergyStrain(const std::string &c)
{
	DeAllocateStringTitleEnergyStrain();
	const size_t len = c.size();
	if (len==0) return;
	const size_t len1 = len+1;

	try {
		p_titleEnergyStrain = new char[len1];
		memset(p_titleEnergyStrain, 0, len1*sizeof(char));
	    memcpy(p_titleEnergyStrain, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateStringTitleEnergyStrain();
		return;
	}
}
void COption::SetStringTitleEnergyKinetic(const std::string &c)
{
	DeAllocateStringTitleEnergyKinetic();
	const size_t len = c.size();
	if (len==0) return;
	const size_t len1 = len+1;

	try {
		p_titleEnergyKinetic = new char[len1];
		memset(p_titleEnergyKinetic, 0, len1*sizeof(char));
	    memcpy(p_titleEnergyKinetic, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateStringTitleEnergyKinetic();
		return;
	}
}
void COption::SetStringTitleMass(const std::string &c)
{
	DeAllocateStringTitleMass();
	const size_t len = c.size();
	if (len==0) return;
	const size_t len1 = len+1;

	try {
		p_titleMass = new char[len1];
		memset(p_titleMass, 0, len1*sizeof(char));
	    memcpy(p_titleMass, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateStringTitleMass();
		return;
	}
}
void COption::SetStringTitleDynamic(const std::string &c)
{
	DeAllocateStringTitleDynamic();
	const size_t len = c.size();
	if (len==0) return;
	const size_t len1 = len+1;

	try {
		p_titleDynamic = new char[len1];
		memset(p_titleDynamic, 0, len1*sizeof(char));
	    memcpy(p_titleDynamic, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateStringTitleDynamic();
		return;
	}
}
std::string COption::GetStringTitleEnergyStrain() const
{
    if (p_titleEnergyStrain) return std::string(p_titleEnergyStrain);
	else return std::string("Strain Energy Density");
}
std::string COption::GetStringTitleEnergyKinetic() const
{
    if (p_titleEnergyKinetic) return std::string(p_titleEnergyKinetic);
	else return std::string("Kinetic Energy Density");
}
std::string COption::GetStringTitleMass() const
{
    if (p_titleMass) return std::string(p_titleMass);
	else return std::string("Mass Participation");
}
std::string COption::GetStringTitleDynamic() const
{
    if (p_titleDynamic) return std::string(p_titleDynamic);
	else return std::string("Dynamic Response");
}
void COption::xmlWrite(xmlxerces& xmlObj, XMLElement* e)
{
    //std::string strName;
	if (!e) return;

	COptionBase::xmlWrite(xmlObj,e);

	xmlxerces::AddVariable(e,"colorDefaultChartBackgroundWindow",colorDefaultChartBackgroundWindow);
	xmlxerces::AddVariable(e,"colorDefaultChartBackgroundChart",colorDefaultChartBackgroundChart);
	xmlxerces::AddVariable(e,"colorDefaultChartText",colorDefaultChartText);
	xmlxerces::AddVariable(e,"colorDefaultChartBorder",colorDefaultChartBorder);
	xmlxerces::AddVariable(e,"colorDefaultDataBoxFrame",colorDefaultDataBoxFrame);
	xmlxerces::AddVariable(e,"colorTrackingBoxFrame",colorTrackingBoxFrame);
	xmlxerces::AddVariable(e,"colorInfoBoxFrame",colorInfoBoxFrame);
	xmlxerces::AddVariable(e,"colorInfoBoxBackground",colorInfoBoxBackground);
	xmlxerces::AddVariable(e,"colorInfoBoxText",colorInfoBoxText);
	xmlxerces::AddVariable(e,"colorMassChartBackgroundWindow",colorMassChartBackgroundWindow);
	xmlxerces::AddVariable(e,"colorMassChartBackgroundChart",colorMassChartBackgroundChart);
	xmlxerces::AddVariable(e,"colorMassChartText",colorMassChartText);
	xmlxerces::AddVariable(e,"colorMassChartBorder",colorMassChartBorder);
	xmlxerces::AddVariable(e,"colorMassChartGrigH",colorMassChartGrigH);
	xmlxerces::AddVariable(e,"colorMassChartGrigV",colorMassChartGrigV);
	xmlxerces::AddVariable(e,"colorMassDataLineX",colorMassDataLineX);
	xmlxerces::AddVariable(e,"colorMassDataLineY",colorMassDataLineY);
	xmlxerces::AddVariable(e,"colorMassDataLineZ",colorMassDataLineZ);
	xmlxerces::AddVariable(e,"colorMassDataMarkerX",colorMassDataMarkerX);
	xmlxerces::AddVariable(e,"colorMassDataMarkerY",colorMassDataMarkerY);
	xmlxerces::AddVariable(e,"colorMassDataMarkerZ",colorMassDataMarkerZ);
	xmlxerces::AddVariable(e,"colorMassDataMarkerFillerX",colorMassDataMarkerFillerX);
	xmlxerces::AddVariable(e,"colorMassDataMarkerFillerY",colorMassDataMarkerFillerY);
	xmlxerces::AddVariable(e,"colorMassDataMarkerFillerZ",colorMassDataMarkerFillerZ);
	xmlxerces::AddVariable(e,"colorDynamicChartBackgroundWindow",colorDynamicChartBackgroundWindow);
	xmlxerces::AddVariable(e,"colorDynamicChartBackgroundChart",colorDynamicChartBackgroundChart);
	xmlxerces::AddVariable(e,"colorDynamicChartText",colorDynamicChartText);
	xmlxerces::AddVariable(e,"colorDynamicChartBorder",colorDynamicChartBorder);
	xmlxerces::AddVariable(e,"colorDynamicChartGrigH",colorDynamicChartGrigH);
	xmlxerces::AddVariable(e,"colorDynamicChartGrigV",colorDynamicChartGrigV);

    xmlxerces::AddVariable(e,"isDrawTitle",isDrawTitle);
	xmlxerces::AddVariable(e,"isDrawTitleSub",isDrawTitleSub);
	xmlxerces::AddVariable(e,"isDrawChartBorder",isDrawChartBorder);
	xmlxerces::AddVariable(e,"isUseMouseTrack",isUseMouseTrack);
	xmlxerces::AddVariable(e,"isMouseTrackHighlightCell",isMouseTrackHighlightCell);
	xmlxerces::AddVariable(e,"isDataDeflateBoxesH",isDataDeflateBoxesH);
	xmlxerces::AddVariable(e,"isDataDeflateBoxesV",isDataDeflateBoxesV);
	xmlxerces::AddVariable(e,"isDataDrawFrame",isDataDrawFrame);
	xmlxerces::AddVariable(e,"isDataDrawMassFrame",isDataDrawMassFrame);
	xmlxerces::AddVariable(e,"isDataDrawMassGridH",isDataDrawMassGridH);
	xmlxerces::AddVariable(e,"isDataDrawMassGridV",isDataDrawMassGridV);
	xmlxerces::AddVariable(e,"isDataDrawDynamicFrame",isDataDrawDynamicFrame);
	xmlxerces::AddVariable(e,"isDataDrawDynamicGridH",isDataDrawDynamicGridH);
	xmlxerces::AddVariable(e,"isDataDrawDynamicGridV",isDataDrawDynamicGridV);
	xmlxerces::AddVariable(e,"isMouseTrackInfoBox",isMouseTrackInfoBox);
	xmlxerces::AddVariable(e,"isMouseTrackInfoBoxFrame",isMouseTrackInfoBoxFrame);
	xmlxerces::AddVariable(e,"isMouseTrackInfoBoxBackgroundSolid",isMouseTrackInfoBoxBackgroundSolid);
	xmlxerces::AddVariable(e,"isPlotMassDataX",isPlotMassDataX);
	xmlxerces::AddVariable(e,"isPlotMassDataY",isPlotMassDataY);
	xmlxerces::AddVariable(e,"isPlotMassDataZ",isPlotMassDataZ);
	xmlxerces::AddVariable(e,"isPlotMassMarkerX",isPlotMassMarkerX);
	xmlxerces::AddVariable(e,"isPlotMassMarkerY",isPlotMassMarkerY);
	xmlxerces::AddVariable(e,"isPlotMassMarkerZ",isPlotMassMarkerZ);
	xmlxerces::AddVariable(e,"isPlotMassLineX",isPlotMassLineX);
	xmlxerces::AddVariable(e,"isPlotMassLineY",isPlotMassLineY);
	xmlxerces::AddVariable(e,"isPlotMassLineZ",isPlotMassLineZ);
	xmlxerces::AddVariable(e,"linewidthMassLineX",linewidthMassLineX);
	xmlxerces::AddVariable(e,"linewidthMassLineY",linewidthMassLineY);
	xmlxerces::AddVariable(e,"linewidthMassLineZ",linewidthMassLineZ);
	xmlxerces::AddVariable(e,"isPlotDynamicDataDisp",isPlotDynamicDataDisp);
	xmlxerces::AddVariable(e,"isPlotDynamicDataDispX",isPlotDynamicDataDispX);
	xmlxerces::AddVariable(e,"isPlotDynamicDataDispY",isPlotDynamicDataDispY);
	xmlxerces::AddVariable(e,"isPlotDynamicDataDispZ",isPlotDynamicDataDispZ);
	xmlxerces::AddVariable(e,"isPlotDynamicDataVelo",isPlotDynamicDataVelo);
	xmlxerces::AddVariable(e,"isPlotDynamicDataVeloX",isPlotDynamicDataVeloX);
	xmlxerces::AddVariable(e,"isPlotDynamicDataVeloY",isPlotDynamicDataVeloY);
	xmlxerces::AddVariable(e,"isPlotDynamicDataVeloZ",isPlotDynamicDataVeloZ);
	xmlxerces::AddVariable(e,"isPlotDynamicDataAccel",isPlotDynamicDataAccel);
	xmlxerces::AddVariable(e,"isPlotDynamicDataAccelX",isPlotDynamicDataAccelX);
	xmlxerces::AddVariable(e,"isPlotDynamicDataAccelY",isPlotDynamicDataAccelY);
	xmlxerces::AddVariable(e,"isPlotDynamicDataAccelZ",isPlotDynamicDataAccelZ);



	xmlxerces::AddVariable(e,"fontSize_Title",fontSize_Title);
	xmlxerces::AddVariable(e,"fontSize_TitleSub",fontSize_TitleSub);
	xmlxerces::AddVariable(e,"fontSize_InfoBox",fontSize_InfoBox);
	xmlxerces::AddVariable(e,"boxDeflateH",boxDeflateH);
	xmlxerces::AddVariable(e,"boxDeflateV",boxDeflateV);
	xmlxerces::AddVariable(e,"linestyleMassGridH",linestyleMassGridH);
	xmlxerces::AddVariable(e,"linestyleMassGridV",linestyleMassGridV);
	xmlxerces::AddVariable(e,"frameThickness",frameThickness);
	xmlxerces::AddVariable(e,"frameMassThickness",frameMassThickness);
	xmlxerces::AddVariable(e,"frameDynamicThickness",frameDynamicThickness);
	xmlxerces::AddVariable(e,"styleMassMarkerX",styleMassMarkerX);
	xmlxerces::AddVariable(e,"styleMassMarkerY",styleMassMarkerY);
	xmlxerces::AddVariable(e,"styleMassMarkerZ",styleMassMarkerZ);
	xmlxerces::AddVariable(e,"linestyleDynamicGridH",linestyleDynamicGridH);
	xmlxerces::AddVariable(e,"linestyleDynamicGridV",linestyleDynamicGridV);

	xmlxerces::AddVariable(e,"titleEnergyStrain",GetStringTitleEnergyStrain().c_str());
	xmlxerces::AddVariable(e,"titleEnergyKinetic",GetStringTitleEnergyKinetic().c_str());
	xmlxerces::AddVariable(e,"titleMass",GetStringTitleMass().c_str());
	xmlxerces::AddVariable(e,"titleDynamic",GetStringTitleDynamic().c_str());

	DOMElement* elegendTickerMass  = xmlObj.NewElement("optionTickerMass");
    m_optionTickerMass.xmlWrite(xmlObj,elegendTickerMass);
    xmlxerces::AddElement(e,elegendTickerMass );

    DOMElement* elegendTickerMap  = xmlObj.NewElement("optionTickerMap");
    m_optionTickerMap.xmlWrite(xmlObj,elegendTickerMap);
    xmlxerces::AddElement(e,elegendTickerMap );

    DOMElement* elegendTickerDynamic  = xmlObj.NewElement("optionTickerDynamic");
    m_optionTickerDynamic.xmlWrite(xmlObj,elegendTickerDynamic);
    xmlxerces::AddElement(e,elegendTickerDynamic );

	DOMElement* elegendFringe  = xmlObj.NewElement("optionlegend");
    m_optionLegendFringe.xmlWrite(xmlObj,elegendFringe);
    xmlxerces::AddElement(e,elegendFringe );

    DOMElement* elegendMass  = xmlObj.NewElement("optionlegendMass");
    m_optionLegendMass.xmlWrite(xmlObj,elegendMass);
    xmlxerces::AddElement(e,elegendMass );

    DOMElement* elegendDynamic  = xmlObj.NewElement("optionlegendDynamic");
    m_optionLegendDynamic.xmlWrite(xmlObj,elegendDynamic);
    xmlxerces::AddElement(e,elegendDynamic );

}
void COption::xmlRead(const XMLElement* e)
{
	int ival=0;
    bool ibool=false;
    std::string str;
    COLORMAT col;
    DOMElement* ielement=NULL;
	if (!e) return;
	Reset();

	COptionBase::xmlRead(e);

    if (xmlxerces::Find_Colormat(e,"colorDefaultChartBackgroundWindow",col))
        SetColorDefaultChartBackgroundWindow(col);
    if (xmlxerces::Find_Colormat(e,"colorDefaultChartBackgroundChart",col))
        SetColorDefaultChartBackgroundChart(col);
    if (xmlxerces::Find_Colormat(e,"colorDefaultChartText",col))
        SetColorDefaultChartText(col);
    if (xmlxerces::Find_Colormat(e,"colorDefaultChartBorder",col))
        SetColorDefaultChartBorder(col);
    if (xmlxerces::Find_Colormat(e,"colorDefaultDataBoxFrame",col))
        SetColorDefaultDataBoxFrame(col);
    if (xmlxerces::Find_Colormat(e,"colorTrackingBoxFrame",col))
        SetColorTrackingBoxFrame(col);
    if (xmlxerces::Find_Colormat(e,"colorInfoBoxFrame",col))
        SetColorInfoBoxFrame(col);
    if (xmlxerces::Find_Colormat(e,"colorInfoBoxBackground",col))
        SetColorInfoBoxBackground(col);
    if (xmlxerces::Find_Colormat(e,"colorInfoBoxText",col))
        SetColorInfoBoxText(col);

    if (xmlxerces::Find_Colormat(e,"colorMassChartBackgroundWindow",col))
        SetColorMassChartBackgroundWindow(col);
    if (xmlxerces::Find_Colormat(e,"colorMassChartBackgroundChart",col))
        SetColorMassChartBackgroundChart(col);
    if (xmlxerces::Find_Colormat(e,"colorMassChartText",col))
        SetColorMassChartText(col);
    if (xmlxerces::Find_Colormat(e,"colorMassChartBorder",col))
        SetColorMassChartBorder(col);
    if (xmlxerces::Find_Colormat(e,"colorMassChartGrigH",col))
        SetColorMassChartGrigH(col);
    if (xmlxerces::Find_Colormat(e,"colorMassChartGrigV",col))
        SetColorMassChartGrigV(col);
    if (xmlxerces::Find_Colormat(e,"colorMassDataLineX",col))
        SetColorMassDataLineX(col);
    if (xmlxerces::Find_Colormat(e,"colorMassDataLineY",col))
        SetColorMassDataLineY(col);
    if (xmlxerces::Find_Colormat(e,"colorMassDataLineZ",col))
        SetColorMassDataLineZ(col);
    if (xmlxerces::Find_Colormat(e,"colorMassDataMarkerX",col))
        SetColorMassDataMarkerX(col);
    if (xmlxerces::Find_Colormat(e,"colorMassDataMarkerY",col))
        SetColorMassDataMarkerY(col);
    if (xmlxerces::Find_Colormat(e,"colorMassDataMarkerZ",col))
        SetColorMassDataMarkerZ(col);
    if (xmlxerces::Find_Colormat(e,"colorMassDataMarkerFillerX",col))
        SetColorMassDataMarkerFillerX(col);
    if (xmlxerces::Find_Colormat(e,"colorMassDataMarkerFillerY",col))
        SetColorMassDataMarkerFillerY(col);
    if (xmlxerces::Find_Colormat(e,"colorMassDataMarkerFillerZ",col))
        SetColorMassDataMarkerFillerZ(col);

    if (xmlxerces::Find_Colormat(e,"colorDynamicChartBackgroundWindow",col))
        SetColorDynamicChartBackgroundWindow(col);
    if (xmlxerces::Find_Colormat(e,"colorDynamicChartBackgroundChart",col))
        SetColorDynamicChartBackgroundChart(col);
    if (xmlxerces::Find_Colormat(e,"colorDynamicChartText",col))
        SetColorDynamicChartText(col);
    if (xmlxerces::Find_Colormat(e,"colorDynamicChartBorder",col))
        SetColorDynamicChartBorder(col);
    if (xmlxerces::Find_Colormat(e,"colorDynamicChartGrigH",col))
        SetColorDynamicChartGrigH(col);
    if (xmlxerces::Find_Colormat(e,"colorDynamicChartGrigV",col))
        SetColorDynamicChartGrigV(col);


    if (xmlxerces::Find_bool(e,"isDrawTitle",ibool))
        SetisDrawTitle(ibool);
    if (xmlxerces::Find_bool(e,"isDrawTitleSub",ibool)){
        SetisDrawTitleSub(ibool);
    }
	if (xmlxerces::Find_bool(e,"isDrawChartBorder",ibool))
        SetisDrawChartBorder(ibool);
    if (xmlxerces::Find_bool(e,"isUseMouseTrack",ibool))
        SetisUseMouseTrack(ibool);
    if (xmlxerces::Find_bool(e,"isMouseTrackHighlightCell",ibool))
        SetisMouseTrackHighlightCell(ibool);
    if (xmlxerces::Find_bool(e,"isPlotMassDataX",ibool))
        SetisPlotMassDataX(ibool);
    if (xmlxerces::Find_bool(e,"isPlotMassDataY",ibool))
        SetisPlotMassDataY(ibool);
    if (xmlxerces::Find_bool(e,"isPlotMassDataZ",ibool))
        SetisPlotMassDataZ(ibool);
    if (xmlxerces::Find_bool(e,"isPlotMassMarkerX",ibool))
        SetisPlotMassMarkerX(ibool);
    if (xmlxerces::Find_bool(e,"isPlotMassMarkerY",ibool))
        SetisPlotMassMarkerY(ibool);
    if (xmlxerces::Find_bool(e,"isPlotMassMarkerZ",ibool))
        SetisPlotMassMarkerZ(ibool);
    if (xmlxerces::Find_bool(e,"isPlotMassLineX",ibool))
        SetisPlotMassLineX(ibool);
    if (xmlxerces::Find_bool(e,"isPlotMassLineY",ibool))
        SetisPlotMassLineY(ibool);
    if (xmlxerces::Find_bool(e,"isPlotMassLineZ",ibool))
        SetisPlotMassLineZ(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataDisp",ibool))
        SetisPlotDynamicDataDisp(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataDispX",ibool))
        SetisPlotDynamicDataDispX(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataDispY",ibool))
        SetisPlotDynamicDataDispY(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataDispZ",ibool))
        SetisPlotDynamicDataDispZ(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataVelo",ibool))
        SetisPlotDynamicDataVelo(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataVeloX",ibool))
        SetisPlotDynamicDataVeloX(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataVeloY",ibool))
        SetisPlotDynamicDataVeloY(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataVeloZ",ibool))
        SetisPlotDynamicDataVeloZ(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataAccel",ibool))
        SetisPlotDynamicDataAccel(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataAccelX",ibool))
        SetisPlotDynamicDataAccelX(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataAccelY",ibool))
        SetisPlotDynamicDataAccelY(ibool);
    if (xmlxerces::Find_bool(e,"isPlotDynamicDataAccelZ",ibool))
        SetisPlotDynamicDataAccelZ(ibool);



    if (xmlxerces::Find_bool(e,"isDataDeflateBoxesH",ibool))
        SetisDataDeflateBoxesH(ibool);
    if (xmlxerces::Find_bool(e,"isDataDeflateBoxesV",ibool))
        SetisDataDeflateBoxesV(ibool);
    if (xmlxerces::Find_bool(e,"isDataDrawFrame",ibool))
        SetisDataDrawFrame(ibool);
    if (xmlxerces::Find_bool(e,"isDataDrawMassFrame",ibool))
        SetisDataDrawMassFrame(ibool);
    if (xmlxerces::Find_bool(e,"isDataDrawMassGridH",ibool))
        SetisDataDrawMassGridH(ibool);
    if (xmlxerces::Find_bool(e,"isDataDrawMassGridV",ibool))
        SetisDataDrawMassGridV(ibool);
    if (xmlxerces::Find_bool(e,"isDataDrawDynamicFrame",ibool))
        SetisDataDrawDynamicFrame(ibool);
    if (xmlxerces::Find_bool(e,"isDataDrawDynamicGridH",ibool))
        SetisDataDrawDynamicGridH(ibool);
    if (xmlxerces::Find_bool(e,"isDataDrawDynamicGridV",ibool))
        SetisDataDrawDynamicGridV(ibool);
    if (xmlxerces::Find_bool(e,"isMouseTrackInfoBox",ibool))
        SetisMouseTrackInfoBox(ibool);
    if (xmlxerces::Find_bool(e,"isMouseTrackInfoBoxFrame",ibool))
        SetisMouseTrackInfoBoxFrame(ibool);
    if (xmlxerces::Find_bool(e,"isMouseTrackInfoBoxBackgroundSolid",ibool))
        SetisMouseTrackInfoBoxBackgroundSolid(ibool);


    if (xmlxerces::Find_Int(e,"fontSize_Title",ival))
        SetFontSize_Title(ival);
    if (xmlxerces::Find_Int(e,"fontSize_TitleSub",ival))
        SetFontSize_TitleSub(ival);
    if (xmlxerces::Find_Int(e,"fontSize_InfoBox",ival))
        SetFontSize_InfoBox(ival);
    if (xmlxerces::Find_Int(e,"boxDeflateH",ival))
        SetBoxDeflateH(ival);
    if (xmlxerces::Find_Int(e,"boxDeflateV",ival))
        SetBoxDeflateV(ival);
    if (xmlxerces::Find_Int(e,"linestyleMassGridH",ival))
        SetLinestyleMassGridH(ival);
    if (xmlxerces::Find_Int(e,"linestyleMassGridV",ival))
        SetLinestyleMassGridV(ival);
    if (xmlxerces::Find_Int(e,"frameThickness",ival))
        SetFrameThickness(ival);
    if (xmlxerces::Find_Int(e,"frameMassThickness",ival))
        SetMassFrameThickness(ival);
    if (xmlxerces::Find_Int(e,"frameDynamicThickness",ival))
        SetDynamicFrameThickness(ival);
    if (xmlxerces::Find_Int(e,"linewidthMassLineX",ival))
        SetLinewidthMassLineX(ival);
    if (xmlxerces::Find_Int(e,"linewidthMassLineY",ival))
        SetLinewidthMassLineY(ival);
    if (xmlxerces::Find_Int(e,"linewidthMassLineZ",ival))
        SetLinewidthMassLineZ(ival);
    if (xmlxerces::Find_Int(e,"linestyleDynamicGridH",ival))
        SetLinestyleDynamicGridH(ival);
    if (xmlxerces::Find_Int(e,"linestyleDynamicGridV",ival))
        SetLinestyleDynamicGridV(ival);

    if (xmlxerces::Find_Int(e,"styleMassMarkerX",ival))
        SetStyleMassMarkerX(ival);
    if (xmlxerces::Find_Int(e,"styleMassMarkerY",ival))
        SetStyleMassMarkerY(ival);
    if (xmlxerces::Find_Int(e,"styleMassMarkerZ",ival))
        SetStyleMassMarkerZ(ival);

    if (xmlxerces::Find_String(e,"titleEnergyStrain",str))
        SetStringTitleEnergyStrain(str);
    if (xmlxerces::Find_String(e,"titleEnergyKinetic",str))
        SetStringTitleEnergyKinetic(str);
    if (xmlxerces::Find_String(e,"titleMass",str))
        SetStringTitleMass(str);
    if (xmlxerces::Find_String(e,"titleDynamic",str))
        SetStringTitleDynamic(str);


    ielement = xmlxerces::GetChildren(e,"optionTickerMass");
    m_optionTickerMass.xmlRead(ielement);

    ielement = xmlxerces::GetChildren(e,"optionTickerMap");
    m_optionTickerMap.xmlRead(ielement);

    ielement = xmlxerces::GetChildren(e,"optionTickerDynamic");
    m_optionTickerDynamic.xmlRead(ielement);


    ielement = xmlxerces::GetChildren(e,"optionlegend");
    m_optionLegendFringe.xmlRead(ielement);

    ielement = xmlxerces::GetChildren(e,"optionlegendMass");
    m_optionLegendMass.xmlRead(ielement);

    ielement = xmlxerces::GetChildren(e,"optionlegendDynamic");
    m_optionLegendDynamic.xmlRead(ielement);

}

