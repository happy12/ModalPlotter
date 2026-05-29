#include "ModalPlotterApp.h"
#include "wxViewMassGL.h"

BEGIN_EVENT_TABLE(wxViewMassGL, BasicPanelGL)
    EVT_MOTION(wxViewMassGL::mouseMoved)
    EVT_LEFT_DOWN(wxViewMassGL::mouseLeftClick)
    EVT_LEFT_UP(wxViewMassGL::mouseLeftClickUp)
    EVT_LEFT_DCLICK(wxViewMassGL::mouseLeftClickDouble)
    EVT_MIDDLE_DOWN(wxViewMassGL::mouseMiddleClick)
    EVT_MIDDLE_UP(wxViewMassGL::mouseMiddleClickUp)
    EVT_RIGHT_DOWN(wxViewMassGL::mouseRightClick)
    EVT_RIGHT_UP(wxViewMassGL::mouseRightClickUp)
    EVT_MOUSEWHEEL(wxViewMassGL::mouseWheelMoved)
    EVT_KEY_DOWN(wxViewMassGL::onKeyDown)
    EVT_KEY_UP(wxViewMassGL::onKeyUp)
    EVT_SIZE(wxViewMassGL::OnSize)

END_EVENT_TABLE()

wxViewMassGL::wxViewMassGL(wxWindow* parent,wxWindowID id, const wxPoint& pos,const wxSize& size, long style, const wxString &name):
    BasicPanelGL(parent,id,pos,size,style,name),
    m_master(NULL)
{
    Connect(CONTEXTVIEW_LEGEND_POSITION_TOPLEFT,    wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewMassGL::OnMenu_LegendPositionTopLeft);
    Connect(CONTEXTVIEW_LEGEND_POSITION_BOTTOMLEFT, wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewMassGL::OnMenu_LegendPositionBottomLeft);
    Connect(CONTEXTVIEW_LEGEND_POSITION_BOTTOMRIGHT,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewMassGL::OnMenu_LegendPositionBottomRight);
    Connect(CONTEXTVIEW_LEGEND_POSITION_TOPRIGHT,   wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewMassGL::OnMenu_LegendPositionTopRight);
    Connect(CONTEXTVIEW_LEGEND_SWITCH,              wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewMassGL::OnMenu_LegendSwitch);

    Connect(CONTEXTVIEW_TITLE_SWITCH,           wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewMassGL::OnMenu_TitleSwitch);
    Connect(CONTEXTVIEW_SUBTITLE_SWITCH,        wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewMassGL::OnMenu_SubtitleSwitch);
    Connect(CONTEXTVIEW_COPYIMAGE,              wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewMassGL::OnMenu_CopyImage);
    Connect(CONTEXTVIEW_EXPORTEXCEL,            wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewMassGL::OnMenu_ExportExcel);

    list_fullpicture=0;
    list_legend=0;

    isDataExist=false;

    originalChartMargin_left = 0;
    originalChartMargin_bottom = 0;
    tickerpadding_left = 5;
    tickerpadding_bottom = 2;
    tickerskipevery_bottom  = 1;
    tickerskipnblabels_bottom=0;
    lineThickness_ChartFrame = 1.0f;
    lineThickness_LegendFrame= 1.0f;
    lineThickness_LegendFringeFrame= 1.0f;
    legendLocation = 0;
    legendWidth = 20;
    linewidthGrid = 1.f;
    linestyleGridH=0;
    linestyleGridV=0;

    fontHeight_Title = 12;
    fontHeight_TitleSub=12;
    fontHeight_TickerSide = 8;
    fontHeight_TickerBottom = 6;
    fontDigits_TickerBottom = 1;
    isLabelSide = false;
    fontSize_LabelSide=0;
    isLabelBottom = false;
    fontSize_LabelBottom=0;
    wxLabelSide = "";
    wxLabelBottom = "";
    color_ChartBackground = UtilColor::colSetRGB(0,0,0);
    color_ChartFrame = UtilColor::colSetRGB(0,0,0);
    color_ChartText = UtilColor::colSetRGB(0,0,0);
    color_ChartGridH  = UtilColor::colSetRGB(0,0,0);
    color_ChartGridV  = UtilColor::colSetRGB(0,0,0);
    color_LegendFrame = UtilColor::colSetRGB(0,0,0);
    color_LegendBackground = UtilColor::colSetRGB(0,0,0);
    color_legendLabelFont = UtilColor::colSetRGB(0,0,0);
    colorInfoBoxFrame       = UtilColor::colSetRGB(0,0,255);
    colorInfoBoxBackground  = UtilColor::colSetRGB(0,0,255);
    colorInfoBoxText  = UtilColor::colSetRGB(0,255,0);

    colorMassDataLineX = UtilColor::colSetRGB(128,128,128);
    colorMassDataLineY = UtilColor::colSetRGB(128,128,128);
    colorMassDataLineZ = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerX = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerY = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerZ = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerFillerX = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerFillerY = UtilColor::colSetRGB(128,128,128);
    colorMassDataMarkerFillerZ = UtilColor::colSetRGB(128,128,128);

    isChartFrame = false;
    isDrawTitle = true;
    isDrawTitleSub=true;
    isDrawLabelBottom = true;
    isDrawLabelBottomSkipEvery = false;
    isDrawLabelBottomSkipNbLabels = false;
    isLegendDraw=false;
    isLegendFrame=false;
    isLegendBackgroundFilled=false;
    isChartGrigH = false;
    isChartGrigV = false;
    styleMassMarkerX=1;
    styleMassMarkerY=1;
    styleMassMarkerZ=1;


    legendPadFrameX = 10;
    legendPadFrameY = 10;
    isLegendLabel=false;
    legendInsidePaddingWidth = 1;
    legendInsidePaddingLength= 1;
    legendLabelFontSize=4;
    legendLabelOffsetFromStroke=0;
    legendStrokeLength=0;
    isPlotMassDataX=false;
    isPlotMassDataY=false;
    isPlotMassDataZ=false;
    isPlotMassDataMarkerX=false;
    isPlotMassDataMarkerY=false;
    isPlotMassDataMarkerZ=false;
    isPlotMassDataLineX=false;
    isPlotMassDataLineY=false;
    isPlotMassDataLineZ=false;
    linewidthMassDataLineX=1.f;
    linewidthMassDataLineY=1.f;
    linewidthMassDataLineZ=1.f;

    coord_frameLegend = rect_();

    arrayTickerHorizontal.clear();
    arrayTickerVertical.clear();
    arrayStrokeLegend.clear();

    rect_originalOffset.left    = 100;
    rect_originalOffset.right   = 0;
    rect_originalOffset.top     = 2;
    rect_originalOffset.bottom  = 16;


    SetChartOffsetPercent(0,0,0,0);//this should be set by option instead, or automatic with label size detection
    //SetChartOffsetInteger(100,0,2,16);//this should be set by option instead, or automatic with label size detection
    SetChartOffsetInteger(rect_originalOffset);//this should be set by option instead, or automatic with label size detection
}

wxViewMassGL::~wxViewMassGL()
{
    m_master = NULL;
    arrayTickerHorizontal.clear();
    arrayTickerVertical.clear();
    arrayStrokeLegend.clear();
}
void wxViewMassGL::OnSize(wxSizeEvent &event)
{
    event.Skip();
    //BasicPanelGL::OnSize(event);
}
wxString wxViewMassGL::Text_GetTitle()
{
    wxString str="Title";
    if (m_master){
        str = "";
        str << m_master->m_modalResults.GetStringResultName();
    }
    return str;
}
void wxViewMassGL::ReinitOptions()
{
    //legendPaletteSelected=NULL;
    if (!option) return;

    color_backgroundWindow  = option->GetColorMassChartBackgroundWindow();
    color_ChartBackground   = option->GetColorMassChartBackgroundChart();
    color_ChartFrame        = option->GetColorMassChartBorder();
    color_ChartText         = option->GetColorMassChartText();
    color_ChartGridH        = option->GetColorMassChartGrigH();
    color_ChartGridV        = option->GetColorMassChartGrigV();
    colorMassDataLineX      = option->GetColorMassDataLineX();
    colorMassDataLineY      = option->GetColorMassDataLineY();
    colorMassDataLineZ      = option->GetColorMassDataLineZ();
    colorMassDataMarkerX    = option->GetColorMassDataMarkerX();
    colorMassDataMarkerY    = option->GetColorMassDataMarkerY();
    colorMassDataMarkerZ    = option->GetColorMassDataMarkerZ();
    colorMassDataMarkerFillerX    = option->GetColorMassDataMarkerFillerX();
    colorMassDataMarkerFillerY    = option->GetColorMassDataMarkerFillerY();
    colorMassDataMarkerFillerZ    = option->GetColorMassDataMarkerFillerZ();

    isChartFrame            = option->GetisDataDrawMassFrame();
    isChartGrigH            = option->GetisDataDrawMassGridH();
    isChartGrigV            = option->GetisDataDrawMassGridV();
    isUseMouseTrack         = option->GetisUseMouseTrack();

    linestyleGridH          = option->GetLinestyleMassGridH();
    linestyleGridV          = option->GetLinestyleMassGridV();
    linewidthMassDataLineX  = option->GetLinewidthMassLineX();
    linewidthMassDataLineY  = option->GetLinewidthMassLineY();
    linewidthMassDataLineZ  = option->GetLinewidthMassLineZ();

    fontHeight_Title        = option->GetFontSize_Title();
    fontHeight_TitleSub     = option->GetFontSize_TitleSub();
    fontHeight_TickerSide   = option->m_optionTickerMass.GetFontSize_TickerSide();
    fontHeight_TickerBottom = option->m_optionTickerMass.GetFontSize_TickerBottom();
    tickerpadding_left      = option->m_optionTickerMass.GetFontPadding_TickerSide();
    tickerpadding_bottom    = option->m_optionTickerMass.GetFontPadding_TickerBottom();
    fontDigits_TickerBottom = option->m_optionTickerMass.GetFontDigits_TickerBottom();
    isDrawLabelBottomSkipEvery= option->m_optionTickerMass.GetisTickerBottomSkipEvery();
    isDrawLabelBottomSkipNbLabels= option->m_optionTickerMass.GetisTickerBottomSkipNbLabels();
    isDrawTitle             = option->GetisDrawTitle();
    isDrawTitleSub          = option->GetisDrawTitleSub();

    isLabelSide             = option->m_optionTickerMass.GetisLabelSide();
    fontSize_LabelSide      = option->m_optionTickerMass.GetFontSize_LabelSide();
    isLabelBottom           = option->m_optionTickerMass.GetisLabelBottom();
    fontSize_LabelBottom    = option->m_optionTickerMass.GetFontSize_LabelBottom();
    wxLabelSide="";
    wxLabelBottom="";
    wxLabelSide             << option->m_optionTickerMass.GetStringLabelSide();
    wxLabelBottom           << option->m_optionTickerMass.GetStringLabelBottom();

    isPlotMassDataX         = option->GetisPlotMassDataX();
    isPlotMassDataY         = option->GetisPlotMassDataY();
    isPlotMassDataZ         = option->GetisPlotMassDataZ();
    isPlotMassDataMarkerX   = option->GetisPlotMassMarkerX();
    isPlotMassDataMarkerY   = option->GetisPlotMassMarkerY();
    isPlotMassDataMarkerZ   = option->GetisPlotMassMarkerZ();
    isPlotMassDataLineX     = option->GetisPlotMassLineX();
    isPlotMassDataLineY     = option->GetisPlotMassLineY();
    isPlotMassDataLineZ     = option->GetisPlotMassLineZ();
    styleMassMarkerX        = option->GetStyleMassMarkerX();
    styleMassMarkerY        = option->GetStyleMassMarkerY();
    styleMassMarkerZ        = option->GetStyleMassMarkerZ();

    tickerskipevery_bottom  = option->m_optionTickerMass.GetNbTickerBottomSkipEvery();
    tickerskipnblabels_bottom=option->m_optionTickerMass.GetNbTickerBottomSkipNbLabels();

    lineThickness_ChartFrame= (GLfloat)option->GetMassFrameThickness();

    isLegendDraw                = option->m_optionLegendMass.GetisDraw();
    isLegendFrame               = option->m_optionLegendMass.GetisFrame();
    isLegendLabel               = option->m_optionLegendMass.GetisLabel();
    legendLocation              = option->m_optionLegendMass.GetLegendLocation();
    isLegendBackgroundFilled    = (bool)(option->m_optionLegendMass.GetisBackgroundFilled());
    color_LegendFrame           = option->m_optionLegendMass.GetColorFrame();
    color_LegendBackground      = option->m_optionLegendMass.GetColorBackground();
    color_legendLabelFont       = option->m_optionLegendMass.GetColorLabelFont();
    lineThickness_LegendFrame   = (GLfloat)(option->m_optionLegendMass.GetFrameThickness());
    legendInsidePaddingWidth    = option->m_optionLegendMass.GetInsidePaddingWidth();
    legendInsidePaddingLength   = option->m_optionLegendMass.GetInsidePaddingLength();
    legendLabelFontSize         = option->m_optionLegendMass.GetLabelFontSize();
    legendLabelOffsetFromStroke = option->m_optionLegendMass.GetLabelOffsetFromStroke();
    legendStrokeLength          = option->m_optionLegendMass.GetStrokeLength();
    legendPadFrameX             = option->m_optionLegendMass.GetPadFrameX();
    legendPadFrameY             = option->m_optionLegendMass.GetPadFrameY();



    //legendWidth             = option->m_optionLegendMass.GetOverallWidth();
    //std::string strPaletteSelection = option->m_optionLegendMass.GetStringPaletteSelection();

    colorInfoBoxFrame       = option->GetColorInfoBoxFrame();
    colorInfoBoxBackground  = option->GetColorInfoBoxBackground();
    colorInfoBoxText        = option->GetColorInfoBoxText();

    ReBuildArrayLegendStroke();
}
void wxViewMassGL::ResetDisplayList_All()
{
    BasicPanelGL::ResetDisplayList_All();
    ResetDisplayList_FullPicture();
    ResetDisplayList_Legend();
    //do things
    ResetDisplayListPost();
}
bool wxViewMassGL::Invalidate(bool isResetDisplayAll)
{
    if ( !BasicPanelGL::Invalidate(isResetDisplayAll) )
        return false;

    isDataExist=false;
    int nbFreq = GetModeNb();
    if (nbFreq>0)
        isDataExist=true;
    //do things
    ReinitOptions();


    InvalidatePost();
    return true;
}
long int wxViewMassGL::GetModeNb()
{
    if (m_master){
        return m_master->m_modalResults.GetModeStrainNb();
    }
    return 0L;
}
void wxViewMassGL::ReBuildTickerArray()
{
    ReinitOptions();//this way significant digits is reinitialized
    arrayTickerHorizontal.clear();
    arrayTickerVertical.clear();
    if (!m_master) return;
    int nbFreq = GetModeNb();
    if (nbFreq<=0) return;
    OModalMode *mode=NULL;
    std::string strName;
    long int k=0, id=0, nmode=0;
    double freq=0.0;
    double percent=0.0;
    double wCell   = 1.0/double(nbFreq);
    chartTicker ticker;


    //determine if to skip
    bool isSkipEvery=false;
    bool skipthisone=false;
    if (isDrawLabelBottomSkipEvery){
        if (isDrawLabelBottomSkipNbLabels){
            if (tickerskipnblabels_bottom < nbFreq){
                if (tickerskipevery_bottom>1)
                    isSkipEvery=true;
            }
        }
        else{
            if (tickerskipevery_bottom>1)
                isSkipEvery=true;
        }

    }

    for (OModalModePMap::const_iterator it( m_master->m_modalResults.ModeStrainBegin() ), end( m_master->m_modalResults.ModeStrainEnd() ); it != end; ++ it){
    std::weak_ptr<OModalMode> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    mode = (OModalMode*)spt.get();
    if (mode){
        strName     = mode->GetName();
        id          = mode->Geti();
        freq        = mode->GetFrequency();
        nmode       = mode->GetMode();
        k=0;
        m_master->m_modalResults.GetModeStrainIndexFrequency(id,k,false);

        ticker = chartTicker();
        ticker.value = (double(k)/double(nbFreq)) + wCell/2.0;//percent of the range
        ticker.imode = nmode;
        ticker.strValue = "";
        ticker.strValue << UtilString::GetString_double(freq,fontDigits_TickerBottom);
        ticker.coordWindowFromBottomLeft.x = (double(k)+0.5);
        ticker.justVert = VERT_JUSTIFY_TOP;
        ticker.justHoriz = HORIZ_JUSTIFY_CENTER;
        ticker.recData.left  = double(k);
        ticker.recData.right = double(k) + 1.0;

        //determine if to skip

        if (isSkipEvery){
            skipthisone=false;
            std::div_t remain = std::div( (int)k, tickerskipevery_bottom );
            //remain.rem
            if (remain.rem != 0){
                skipthisone=true;
            }
        }// isSkipEvery

        if (!skipthisone)
        arrayTickerHorizontal.push_back(ticker);


    }//mode
    }//if exchange
    }//for

    //vertival
    int nbVertical = 10;
    int i=0;
    for (i=0;i<=nbVertical;i++){
        percent = (double)(i*nbVertical);

        ticker = chartTicker();
        ticker.value = percent;
        ticker.imode = i;
        ticker.strValue = "";
        ticker.strValue << UtilString::GetString_double(percent,0);
        ticker.coordWindowFromBottomLeft.y = percent;
        ticker.justVert = VERT_JUSTIFY_CENTER;
        ticker.justHoriz = HORIZ_JUSTIFY_RIGHT;
        ticker.recData.top      = double(i) + 0.5;
        ticker.recData.bottom   = double(i) - 0.5;

        arrayTickerVertical.push_back(ticker);//last one should equal 1o 100.0

    }//for

}
size_ wxViewMassGL::CalculateTickerDimension(wxClientDC &dc)
{
    chartTicker ticker;
    size_ strSize = size_();
    size_ maxSize = size_();// x is the max length from side ticker, y is max heigth from bottom ticker
    unsigned int i=0;

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);

    utilFont.SetFontHeight(fontHeight_TickerBottom);
    for (i=0; i<arrayTickerHorizontal.size(); i++){
        ticker = arrayTickerHorizontal[i];
        strSize = utilFont.GetTextDimension(ticker.strValue);
        ticker.Txtwidth  = strSize.x;
        ticker.Txtheight = strSize.y;
        arrayTickerHorizontal[i] = ticker;
        if (maxSize.y < strSize.y)
            maxSize.y = strSize.y;
    }
    if (isLabelBottom){
        utilFont.SetFontHeight(fontSize_LabelBottom);
        strSize = utilFont.GetTextDimension(wxLabelBottom);
        maxSize.y += (strSize.y + 4);
    }

    utilFont.SetFontHeight(fontHeight_TickerSide);
    for (i=0; i<arrayTickerVertical.size(); i++){
        ticker = arrayTickerVertical[i];
        strSize = utilFont.GetTextDimension(ticker.strValue);
        ticker.Txtwidth  = strSize.x;
        ticker.Txtheight = strSize.y;
        arrayTickerVertical[i] = ticker;
        if (maxSize.x < strSize.x)
            maxSize.x = strSize.x;
    }
    if (isLabelSide){
        utilFont.SetFontHeight(fontSize_LabelSide);
        strSize = utilFont.GetTextDimension(wxLabelSide);
        maxSize.x += (strSize.y + 4);//use y because the text is 90 degree
    }
    return maxSize;
}
void wxViewMassGL::ReBuildArrayLegendStroke()
{
    arrayStrokeLegend.clear();
    strokeLegend stroke;

    stroke.justVert = VERT_JUSTIFY_CENTER;
    stroke.justHoriz = HORIZ_JUSTIFY_LEFT;


    if (isPlotMassDataX){
        stroke.strValue = "Mass Participation X";
        stroke.colorLine = colorMassDataLineX;
        stroke.colorMarker = colorMassDataMarkerX;
        stroke.colorMarkerFiller = colorMassDataMarkerFillerX;
        stroke.lineWidth = linewidthMassDataLineX;
        stroke.styleMarker = styleMassMarkerX;
        stroke.isPlotLine = isPlotMassDataLineX;
        stroke.isPlotMarker=isPlotMassDataMarkerX;
        stroke.markerRadius = 5.0;
        arrayStrokeLegend.push_back(stroke);
    }
    if (isPlotMassDataY){
        stroke.strValue = "Mass Participation Y";
        stroke.colorLine = colorMassDataLineY;
        stroke.colorMarker = colorMassDataMarkerY;
        stroke.colorMarkerFiller = colorMassDataMarkerFillerY;
        stroke.lineWidth = linewidthMassDataLineY;
        stroke.styleMarker = styleMassMarkerY;
        stroke.isPlotLine = isPlotMassDataLineY;
        stroke.isPlotMarker=isPlotMassDataMarkerY;
        stroke.markerRadius = 5.0;
        arrayStrokeLegend.push_back(stroke);
    }
    if (isPlotMassDataZ){
        stroke.strValue = "Mass Participation Z";
        stroke.colorLine = colorMassDataLineZ;
        stroke.colorMarker = colorMassDataMarkerZ;
        stroke.colorMarkerFiller = colorMassDataMarkerFillerZ;
        stroke.lineWidth = linewidthMassDataLineZ;
        stroke.styleMarker = styleMassMarkerZ;
        stroke.isPlotLine = isPlotMassDataLineZ;
        stroke.isPlotMarker=isPlotMassDataMarkerZ;
        stroke.markerRadius = 5.0;
        arrayStrokeLegend.push_back(stroke);
    }

}
void wxViewMassGL::ResizeChartRectWithTickerDimension(size_ &maxSize)
{
    //adjust rect on left
    if (maxSize.x > 0.1){
        rect_frameChart.left = rect_frameWindow.left + int(round(maxSize.x)) + (2 * tickerpadding_left);
        //adjust for legend
        /*if ((isLegendDraw)&&(legendLocation == LOCATION_LEFT)){
            rect_frameChart.left += rect_legendOffset.left;
        }*/
        coord_frameChart.left= rect_frameChart.left;
    }

    //adjust rect on bottom
    if (maxSize.y > 0.1){
        rect_frameChart.bottom = rect_frameWindow.bottom - (int(round(maxSize.y)) + (2 * tickerpadding_bottom) + 2);
        //adjust for legend
        /*if ((isLegendDraw)&&(legendLocation == LOCATION_BOTTOM)){
            rect_frameChart.bottom -= rect_legendOffset.bottom;
        }*/
        coord_frameChart.bottom= rect_frameWindow.bottom - rect_frameChart.bottom;
    }
}
void wxViewMassGL::CalculateScale()
{
    drect_chartScale.left   = 0.0;
    drect_chartScale.right  = (coord_frameChart.right - coord_frameChart.left);
    drect_chartScale.bottom = 0.0;
    drect_chartScale.top    = (coord_frameChart.top - coord_frameChart.bottom);
    if (!m_master) return;

    long int nbFreq = GetModeNb();
    if (arrayTickerVertical.empty()) ReBuildTickerArray();
    if ((nbFreq>0L)&&(!arrayTickerVertical.empty())){
        drect_chartScale.right = double(nbFreq);

        chartTicker ticker;
        ticker = arrayTickerVertical.front();//first element
        drect_chartScale.bottom = ticker.value;
        ticker = arrayTickerVertical.back();//last element
        drect_chartScale.top = ticker.value;

    }
}
void wxViewMassGL::CalculateRectChart(wxClientDC &dc)
{
    rect_ rect_totalOffset = rect_originalOffset;

    SetChartOffsetInteger(rect_totalOffset);

    //adjust for title, if title exist
    rect_ChartOffsetInteger.top += 2;
    if (isDrawTitleSub){
        rect_ChartOffsetInteger.top += (fontHeight_TitleSub + 4);
    }
    if (isDrawTitle){
        rect_ChartOffsetInteger.top += (fontHeight_Title + 10);
    }

    BasicPanelGL::CalculateRectChart(dc);

//////////////////////////////
    if (lineThickness_ChartFrame>1.0f){
        int half = int(round(lineThickness_ChartFrame/2.0f));
        rect_frameChart.right = rect_frameChart.right - half;
        coord_frameChart.right= rect_frameChart.right;
    }
    originalChartMargin_left    = abs(rect_frameChart.left   - rect_frameWindow.left);
    originalChartMargin_bottom  = abs(rect_frameChart.bottom - rect_frameWindow.bottom);

    //determine legend rect, if legend is inside the main chart area
    if (isLegendDraw){

        legendSize.SetWidth( rect_frameChart.getWidth() );
        legendSize.SetHeight( rect_frameChart.getHeight() );
        legendPosition.x = rect_frameChart.left;
        legendPosition.y = rect_frameChart.bottom;

    }

}
size_ wxViewMassGL::CalculateLegendDimension(wxClientDC &dc)
{
    strokeLegend stroke;
    size_ strSize = size_();
    size_ maxSize = size_();// x is the max length from side ticker, y is max heigth from bottom ticker

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(legendLabelFontSize);

    size_t nb = arrayStrokeLegend.size();
    if (nb<1) return maxSize;

    for (unsigned int i=0; i<arrayStrokeLegend.size(); i++){
        stroke = arrayStrokeLegend[i];
        strSize = utilFont.GetTextDimension(stroke.strValue);
        stroke.Txtwidth  = strSize.x;
        stroke.Txtheight = strSize.y;
        stroke.Maxheight = strSize.y;
        if (stroke.Maxheight < stroke.markerRadius)
            stroke.Maxheight = stroke.markerRadius;
        if (stroke.Maxheight < stroke.lineWidth)
            stroke.Maxheight = stroke.lineWidth;
        if (maxSize.y < stroke.Maxheight)
            maxSize.y = stroke.Maxheight;
        arrayStrokeLegend[i] = stroke;
        if (maxSize.x < strSize.x)
            maxSize.x = strSize.x;
    }
    return maxSize;
}
void wxViewMassGL::ResizeChartLegendRect()
{
    //for now
    int paddingFrameLegend_Horiz = legendPadFrameX;//padding between the chart and the legend box, on the horizontal
    int paddingFrameLegend_Vert = legendPadFrameY;//padding between the chart and the legend box, on the vertical

    const double percentPad = ((double)legendLabelOffsetFromStroke)/100.0;
    double strokeH = maxStrokeSize.y;

    strokeLegend stroke;
    size_t nb = arrayStrokeLegend.size();
    if (nb<1) return;

    double legendH = ((double)nb)*strokeH + ((double)(nb+1))*(double(legendInsidePaddingWidth));
    double legendL = legendInsidePaddingLength + legendStrokeLength + maxStrokeSize.x + legendInsidePaddingLength;
    double padInter = percentPad*legendL;
    legendL += padInter;

    coord_frameLegend = coord_frameChart;
    if (isLegendDraw){
        switch(legendLocation){
        case CORNER_TOPLEFT:
            coord_frameLegend.left  = coord_frameChart.left + paddingFrameLegend_Horiz;
            coord_frameLegend.top   = coord_frameChart.top - paddingFrameLegend_Vert;
            coord_frameLegend.right = coord_frameLegend.left + legendL;
            coord_frameLegend.bottom= coord_frameLegend.top - legendH;
            break;
        case CORNER_BOTTOMLEFT:
            coord_frameLegend.left  = coord_frameChart.left + paddingFrameLegend_Horiz;
            coord_frameLegend.bottom= coord_frameChart.bottom + paddingFrameLegend_Vert;
            coord_frameLegend.right = coord_frameLegend.left + legendL;
            coord_frameLegend.top   = coord_frameLegend.bottom + legendH;
            break;
        case CORNER_BOTTOMRIGHT:
            coord_frameLegend.right = coord_frameChart.right - paddingFrameLegend_Horiz;
            coord_frameLegend.bottom= coord_frameChart.bottom + paddingFrameLegend_Vert;
            coord_frameLegend.left  = coord_frameLegend.right - legendL;
            coord_frameLegend.top   = coord_frameLegend.bottom + legendH;
            break;
        case CORNER_TOPRIGHT:
            coord_frameLegend.top   = coord_frameChart.top - paddingFrameLegend_Vert;
            coord_frameLegend.right = coord_frameChart.right - paddingFrameLegend_Horiz;
            coord_frameLegend.left  = coord_frameLegend.right - legendL;
            coord_frameLegend.bottom= coord_frameLegend.top - legendH;
            break;
        default:
            break;
        }//switch
    }
    rect_frameLegend.left   = coord_frameLegend.left;
    rect_frameLegend.right  = coord_frameLegend.right;
    rect_frameLegend.bottom = rect_frameWindow.bottom - coord_frameLegend.bottom;
    rect_frameLegend.top    = rect_frameWindow.bottom - coord_frameLegend.top;

    /////////////



}
bool wxViewMassGL::DrawGL(wxPaintDC &paintdc)
{
    if ( !BasicPanelGL::DrawGL(paintdc) )
        return false;
    if (!m_master) return false;

    //do things

    wxClientDC dcTxt(this);
    size_ maxSize = CalculateTickerDimension(dcTxt);
    ResizeChartRectWithTickerDimension(maxSize);

    COLORMAT colchart = color_ChartBackground;
    if (!isDataExist) colchart = color_backgroundWindow;


    glDraw_Rectangle(coord_frameChart,colchart,color_ChartFrame,lineThickness_ChartFrame,true,isChartFrame,false);

    {
        glPushMatrix();
        ReshapeViewPort_forData();
        Draw_FullPicture();

        if ((isUseMouseTrack)&&(isMouseInside)&&(isDataExist)){
            /*FindRect_hit(tickerHit.recData);
            recHit = tickerHit.recData;
            if (isDataBoxDeflateH || isDataBoxDeflateV){
                recHit = UtilRect::rectDeflatePercent(tickerHit.recData,boxDeflateH,boxDeflateV);
            }
            if (isMouseTrackHighlightCell){
                GLfloat lineWidthFrame = 1.0f;
                glDraw_Rectangle(recHit,color_TrackBoxFrame,color_TrackBoxFrame,lineWidthFrame,false,true);
            }*/

            //SendMessageHit();

        }//mouse
        else{
            //SendMessageHit();
        }


        if ((isChartFrame)&&(isDataExist))
            glDraw_Rectangle(drect_chartScale,colchart,color_ChartFrame,lineThickness_ChartFrame,false,false);

        glPopMatrix();
    }
    Reshape(winW,winH);
    maxSize = CalculateTickerDimension(dcTxt);
    ResizeChartRectWithTickerDimension(maxSize);
    if ((isLegendDraw)&&(isDataExist)) {
        maxStrokeSize = CalculateLegendDimension(dcTxt);
        ResizeChartLegendRect();
        glDraw_Rectangle(coord_frameLegend,color_LegendBackground,color_LegendFrame,lineThickness_LegendFrame,isLegendBackgroundFilled,isLegendFrame, false);
        Draw_Legend();
    }

    wxClientDC dc(this);//used this DC instead, but there was no difference, still need to draw without display list
	DrawChartTextGL(dc);
	isMouseInside=false;




    return true;
}
void wxViewMassGL::Draw_FullPicture()
{
    if (list_fullpicture == 0)
        CreateDisplayList_FullPicture();
    glCallList(list_fullpicture);
}
void wxViewMassGL::Draw_Legend()
{
    if (list_legend == 0){
        CreateDisplayList_Legend();
    }
    glCallList(list_legend);
}
void wxViewMassGL::DrawChartTextGL(wxClientDC &dc)
{
    CreateDisplayList_Text_Title(dc);
    CreateDisplayList_Text_LabelSide(dc);
    CreateDisplayList_Text_LabelBottom(dc);

    if ((isUseMouseTrack)&&(isMouseInside)&&(isDataExist)){
        //CreateDisplayList_Text_TrackerInfoBox(dc);
    }

    if ((isLegendDraw)&&(isDataExist)){
        CreateDisplayList_Text_Legend(dc);
    }

}
void wxViewMassGL::glDraw_GridH(COLORMAT &colLine, const GLfloat &linewidth, const int linestyle)
{
    GLfloat col[3]={128.f};
    UtilColorGL::colormatToColorGL(colLine,col);
    size_t nb = arrayTickerVertical.size();
    if (nb<1) return;

    //line
    chartTicker ticker;
    GLfloat coordXleft  = GLfloat(drect_chartScale.left);
    GLfloat coordXright = GLfloat(drect_chartScale.right);
    GLfloat coordY = 0.f;

    for (unsigned int i=0; i<nb; i++){
        ticker = arrayTickerVertical.at(i);
        coordY = (GLfloat)ticker.value;

        glPushAttrib(GL_LINE_WIDTH | GL_ENABLE_BIT ); // GL_COLOR_BUFFER_BIT
        glDisable (GL_LINE_SMOOTH);
        glShadeModel(GL_FLAT);
        switch(linestyle){
        case 1:
            glLineStipple(1, 0xFFFF);//straight
            glEnable(GL_LINE_STIPPLE);
            break;
        case 2:
            glLineStipple(1, 0x0FFF);//dashed
            glEnable(GL_LINE_STIPPLE);
            break;
        case 3:
            glLineStipple(3, 0xA0F0);
            glEnable(GL_LINE_STIPPLE);
            break;
        default:
            glLineStipple(1, 0x0FFF);
            glEnable(GL_LINE_STIPPLE);
            break;
        }//switch

        //glHint (GL_LINE_SMOOTH_HINT, GL_NICEST);
        //GL_LINE_SMOOTH
        //glDisable (GL_BLEND);
        //glShadeModel(GL_FLAT);
        //glBlendFunc (GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        //glHint (GL_LINE_SMOOTH_HINT, GL_NICEST);
        glLineWidth(linewidth);
        glBegin(GL_LINES);//bottom
            glColor3fv(col);
            glVertex2f(coordXleft,  coordY);
            glVertex2f(coordXright,  coordY);
        glEnd();
        glPopAttrib();
    }
}
void wxViewMassGL::glDraw_GridV(COLORMAT &colLine, const GLfloat &linewidth, const int linestyle)
{
    GLfloat col[3]={128.f};
    UtilColorGL::colormatToColorGL(colLine,col);
    size_t nb = arrayTickerHorizontal.size();
    if (nb<1) return;

    //line
    chartTicker ticker;
    double x=0;
    GLfloat coordX = 0.f;
    GLfloat coordYbottom= GLfloat(drect_chartScale.bottom);
    GLfloat coordYtop   = GLfloat(drect_chartScale.top);

    for (unsigned int i=0; i<nb; i++){
        ticker = arrayTickerHorizontal.at(i);

        x = ticker.coordWindowFromBottomLeft.x;//double(i)+0.5;
        coordX = (GLfloat)x;


        glPushAttrib(GL_LINE_WIDTH | GL_ENABLE_BIT ); // GL_COLOR_BUFFER_BIT
        glDisable (GL_LINE_SMOOTH);
        glShadeModel(GL_FLAT);
        switch(linestyle){
        case 1:
            glLineStipple(1, 0xFFFF);//straight
            glEnable(GL_LINE_STIPPLE);
            break;
        case 2:
            glLineStipple(1, 0x0FFF);//dashed
            glEnable(GL_LINE_STIPPLE);
            break;
        case 3:
            glLineStipple(3, 0xA0F0);
            glEnable(GL_LINE_STIPPLE);
            break;
        default:
            glLineStipple(1, 0x0FFF);
            glEnable(GL_LINE_STIPPLE);
            break;
        }//switch

        //glHint (GL_LINE_SMOOTH_HINT, GL_NICEST);
        //GL_LINE_SMOOTH
        //glDisable (GL_BLEND);
        //glShadeModel(GL_FLAT);
        //glBlendFunc (GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        //glHint (GL_LINE_SMOOTH_HINT, GL_NICEST);
        glLineWidth(linewidth);
        glBegin(GL_LINES);//bottom
            glColor3fv(col);
            glVertex2f(coordX,  coordYbottom);
            glVertex2f(coordX,  coordYtop);
        glEnd();
        glPopAttrib();
    }
}
void wxViewMassGL::CreateDisplayList_FullPicture()
{
    ResetDisplayList_FullPicture();
    if (!m_master) return;
    isDataExist=false;
    int nbFreq = GetModeNb();
    if (nbFreq<=0) return;
    isDataExist=true;
    double x=0;
    point_ dataX, dataY, dataZ;
    point_ prevX, prevY, prevZ;

    const double dataRangeX = drect_chartScale.getWidth();
    const double dataRangeY = drect_chartScale.getHeight();

    list_fullpicture = glGenLists(1);
    glNewList(list_fullpicture, GL_COMPILE);

    if (isChartGrigH){
        glDraw_GridH(color_ChartGridH, linewidthGrid, linestyleGridH);
    }
    if (isChartGrigV){
        glDraw_GridV(color_ChartGridV, linewidthGrid, linestyleGridV);
    }

    OModalMode *mode=NULL;
    long int k=0;

    std::map<long int, std::shared_ptr<OModalMode> > ordered( m_master->m_modalResults.ModeStrainBegin(), m_master->m_modalResults.ModeStrainEnd() );

    //draw lines
    k=0;
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    std::weak_ptr<OModalMode> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    mode = (OModalMode*)spt.get();
    if (mode){
        x        = double(k)+0.5;
        dataX.x  = x;
        dataY.x  = x;
        dataZ.x  = x;
        dataX.y  = mode->GetMassFractionX();
        dataY.y  = mode->GetMassFractionY();
        dataZ.y  = mode->GetMassFractionZ();

        //draw lines
        if (k>0){
            if ((isPlotMassDataX)&&(isPlotMassDataLineX)) draw_line(prevX,dataX,colorMassDataLineX,linewidthMassDataLineX);
            if ((isPlotMassDataY)&&(isPlotMassDataLineY)) draw_line(prevY,dataY,colorMassDataLineY,linewidthMassDataLineY);
            if ((isPlotMassDataZ)&&(isPlotMassDataLineZ)) draw_line(prevZ,dataZ,colorMassDataLineZ,linewidthMassDataLineZ);
        }
        //keep old points for the lines
        prevX=dataX;
        prevY=dataY;
        prevZ=dataZ;
        k++;
    }//mode
    }//if exchange
    }//for

    //draw markers
    k=0;
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    std::weak_ptr<OModalMode> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    mode = (OModalMode*)spt.get();
    if (mode){
        x        = double(k)+0.5;
        dataX.x  = x;
        dataY.x  = x;
        dataZ.x  = x;
        dataX.y  = mode->GetMassFractionX();
        dataY.y  = mode->GetMassFractionY();
        dataZ.y  = mode->GetMassFractionZ();

        //draw markers
        if ((isPlotMassDataX)&&(isPlotMassDataMarkerX)) draw_datapoint(dataX,styleMassMarkerX,colorMassDataMarkerX,colorMassDataMarkerFillerX,1.0f,true,dataRangeX,dataRangeY,5);//color_ChartBackground
        if ((isPlotMassDataY)&&(isPlotMassDataMarkerY)) draw_datapoint(dataY,styleMassMarkerY,colorMassDataMarkerY,colorMassDataMarkerFillerY,1.0f,true,dataRangeX,dataRangeY,5);
        if ((isPlotMassDataZ)&&(isPlotMassDataMarkerZ)) draw_datapoint(dataZ,styleMassMarkerZ,colorMassDataMarkerZ,colorMassDataMarkerFillerZ,1.0f,true,dataRangeX,dataRangeY,5);

        k++;
    }//mode
    }//if exchange
    }//for
    glEndList();
}
void wxViewMassGL::CreateDisplayList_Text_Title(wxClientDC &dc)
{
    if ((!isDrawTitle)&&(!isDrawTitleSub)) return;

    wxString xTitleTop = "Mass Participation";
    if (option){
        xTitleTop = "";
        xTitleTop << option->GetStringTitleMass();
    }
    wxString xTitle = Text_GetTitle();

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontColor(color_ChartText);

    //calculate insertion pioint
    double wChart =  double(abs( coord_frameChart.left - coord_frameChart.right));
    double x = double(coord_frameChart.left) + wChart/2.0;
    double y = double(coord_frameChart.top)+2;
    int justVert = VERT_JUSTIFY_BOTTOM;

    if (isDrawTitleSub){
        utilFont.SetFontHeight(fontHeight_TitleSub);
        utilFont.DrawText(x,y,xTitle,HORIZ_JUSTIFY_CENTER,justVert);
        y += (fontHeight_TitleSub + 4);
    }

    if (isDrawTitle){
        utilFont.SetFontHeight(fontHeight_Title);
        utilFont.DrawText(x,y,xTitleTop,HORIZ_JUSTIFY_CENTER,justVert);
    }
}
void wxViewMassGL::CreateDisplayList_Text_LabelSide(wxClientDC &dc)
{
    size_t nb = arrayTickerVertical.size();
    if (nb<1) return;
    chartTicker ticker;
    double percent=0;
    double coordXleft  = double(rect_frameWindow.left + tickerpadding_left);
    double coordXright = double(coord_frameChart.left - tickerpadding_left);
    double coordX = 0;
    double coordY = 0;
    double frameInity = double(coord_frameChart.bottom);
    double coordRange = fabs(double(coord_frameChart.top - coord_frameChart.bottom));

    ticker = arrayTickerVertical.back();//last element
   // const double dupper = ticker.value;//real upper value

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(fontHeight_TickerSide);
    utilFont.SetFontColor(color_ChartText);



    for (unsigned int i=0; i<nb; i++){
        ticker = arrayTickerVertical.at(i);
        percent= (ticker.value/100.0);//here ticker.value is in fact percent of the range"
        coordY = frameInity + (percent * coordRange);

        switch(ticker.justHoriz){
        case HORIZ_JUSTIFY_LEFT:
            coordX = coordXleft;
            break;
        case HORIZ_JUSTIFY_RIGHT:
            coordX = coordXright;
            break;
        case HORIZ_JUSTIFY_CENTER:
            coordX = (coordXleft + coordXright)/2.0;
            break;
        }//switch

        utilFont.DrawText(coordX,coordY,ticker.strValue,ticker.justHoriz,ticker.justVert);
    }
    if (isLabelSide){
        utilFont.SetFontHeight(fontSize_LabelSide);
        coordY = frameInity + (0.5 * coordRange);
        coordX = rect_frameWindow.left+(fontSize_LabelSide/2)+2;//(coordXleft + coordXright)/2.0;
        utilFont.DrawText(coordX,coordY,wxLabelSide,HORIZ_JUSTIFY_CENTER,VERT_JUSTIFY_CENTER,90);
    }
}
void wxViewMassGL::CreateDisplayList_Text_LabelBottom(wxClientDC &dc)
{
    size_t nb = arrayTickerHorizontal.size();
    if (nb<1) return;
    chartTicker ticker;
    double percent=0;
    double coordX=0;
    double coordY = double(coord_frameChart.bottom - tickerpadding_bottom);
    double frameInitx = double(coord_frameChart.left);
    double coordRange = fabs(double(coord_frameChart.right - coord_frameChart.left));

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(fontHeight_TickerBottom);
    utilFont.SetFontColor(color_ChartText);


    if (isDrawLabelBottom){
        for (unsigned int i=0; i<nb; i++){
            ticker = arrayTickerHorizontal.at(i);
            percent= ticker.value;//here ticker.value is in fact percent of the range"
            coordX = frameInitx + (percent * coordRange);

            utilFont.DrawText(coordX,coordY,ticker.strValue,ticker.justHoriz,ticker.justVert);
        }//for
    }
    if (isLabelBottom){
        utilFont.SetFontHeight(fontSize_LabelBottom);
        coordY -= (fontHeight_TickerBottom+4);
        coordX = frameInitx + (0.5 * coordRange);
        utilFont.DrawText(coordX,coordY,wxLabelBottom,HORIZ_JUSTIFY_CENTER,VERT_JUSTIFY_TOP);
    }

}
void wxViewMassGL::mouseMoved(wxMouseEvent& event)
{
    event.Skip();
    /*if (!isUseMouseTrack) return;
    wxPoint point = event.GetPosition();
    isMouseInside = testIsMouseInsideChart(point,rect_frameChart);

    Invalidate();*/

}
void wxViewMassGL::CreateDisplayList_Text_Legend(wxClientDC &dc)
{
    double coordX=0;
    double coordY=0;

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(legendLabelFontSize);
    utilFont.SetFontColor(color_legendLabelFont);

    const double percentPad = ((double)legendLabelOffsetFromStroke)/100.0;
    double legendL = legendInsidePaddingLength + legendStrokeLength + maxStrokeSize.x + legendInsidePaddingLength;
    double padInter = percentPad*legendL;
    const double halfy = double(legendInsidePaddingWidth) + (double(maxStrokeSize.y))/2.0;
    const double stepy = double(legendInsidePaddingWidth) + double(maxStrokeSize.y);

    coordX = coord_frameLegend.left + legendInsidePaddingLength + legendStrokeLength + padInter;

    strokeLegend stroke;
    size_t nb = arrayStrokeLegend.size();
    if (nb<1) return;

    for (unsigned int i=0; i<arrayStrokeLegend.size(); i++){
        stroke = arrayStrokeLegend[i];
        coordY = coord_frameLegend.top - halfy - (double(i))*stepy;
        utilFont.DrawText(coordX,coordY,stroke.strValue,stroke.justHoriz,stroke.justVert);
    }



}
void wxViewMassGL::CreateDisplayList_Legend()
{
    ResetDisplayList_Legend();
    int nbFreq = GetModeNb();
    if (nbFreq<=0) return;
    const double halfy = double(legendInsidePaddingWidth) + (double(maxStrokeSize.y))/2.0;
    const double stepy = double(legendInsidePaddingWidth) + double(maxStrokeSize.y);

    point_ p1, p2, p3;
    p1.x = coord_frameLegend.left + legendInsidePaddingLength;
    p2.x = p1.x + legendStrokeLength;
    p3.x = p1.x + ((double)legendStrokeLength)/2.0;

    const double dataRangeX = coord_frameChart.getWidth();
    const double dataRangeY = coord_frameChart.getHeight();

    strokeLegend stroke;
    size_t nb = arrayStrokeLegend.size();
    if (nb<1) return;

    list_legend = glGenLists(1);
    glNewList(list_legend, GL_COMPILE);

    for (unsigned int i=0; i<arrayStrokeLegend.size(); i++){
        stroke = arrayStrokeLegend[i];
        p1.y = p2.y = p3.y = coord_frameLegend.top - halfy - (double(i))*stepy;
        draw_line(p1,p2,stroke.colorLine,stroke.lineWidth);
        draw_datapoint(p3,stroke.styleMarker,stroke.colorMarker,stroke.colorMarkerFiller,1.0f,true,dataRangeX,dataRangeY,stroke.markerRadius);
    }

    glEndList();

}
void wxViewMassGL::mouseLeftClick(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewMassGL::mouseLeftClickUp(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewMassGL::mouseLeftClickDouble(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewMassGL::mouseMiddleClick(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewMassGL::mouseMiddleClickUp(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewMassGL::mouseRightClick(wxMouseEvent& event)
{
    event.Skip();
    wxPoint point = event.GetPosition();
    bool isInsideMainWindow = testIsMouseInsideChart(point,rect_frameWindow );
    if (isInsideMainWindow){
        wxMenu menu;
        menu.AppendCheckItem(CONTEXTVIEW_LEGEND_SWITCH, _("Show Legend"));
        menu.Check(CONTEXTVIEW_LEGEND_SWITCH,isLegendDraw);
        //if (isLegendDraw){
            wxMenu* menuPosition = new wxMenu;//submenu must be allocated with 'new' and left to die on their own.
            if (!menuPosition) return;
            menuPosition->Append(CONTEXTVIEW_LEGEND_POSITION_TOPLEFT,       _("Top Left"), wxEmptyString, wxITEM_NORMAL);
            menuPosition->Append(CONTEXTVIEW_LEGEND_POSITION_BOTTOMLEFT,    _("Bottom Left"), wxEmptyString, wxITEM_NORMAL);
            menuPosition->Append(CONTEXTVIEW_LEGEND_POSITION_BOTTOMRIGHT,   _("Bottom Right"), wxEmptyString, wxITEM_NORMAL);
            menuPosition->Append(CONTEXTVIEW_LEGEND_POSITION_TOPRIGHT,      _("Top Right"), wxEmptyString, wxITEM_NORMAL);
            switch(legendLocation){
            case CORNER_TOPLEFT:
                menuPosition->Enable(CONTEXTVIEW_LEGEND_POSITION_TOPLEFT,false);
                break;
            case CORNER_BOTTOMLEFT:
                menuPosition->Enable(CONTEXTVIEW_LEGEND_POSITION_BOTTOMLEFT,false);
                break;
            case CORNER_BOTTOMRIGHT:
                menuPosition->Enable(CONTEXTVIEW_LEGEND_POSITION_BOTTOMRIGHT,false);
                break;
            case CORNER_TOPRIGHT:
                menuPosition->Enable(CONTEXTVIEW_LEGEND_POSITION_TOPRIGHT,false);
                break;
            default:
                break;
            }//switch
            menu.AppendSeparator();
            menu.AppendSubMenu(menuPosition, _("Legend Position"),  wxEmptyString);
        //}//if isLegendDraw
        menu.AppendSeparator();
        menu.AppendCheckItem(CONTEXTVIEW_TITLE_SWITCH, _("Show Title"));
        menu.Check(CONTEXTVIEW_TITLE_SWITCH,option->GetisDrawTitle());
        menu.AppendCheckItem(CONTEXTVIEW_SUBTITLE_SWITCH, _("Show Sub Title"));
        menu.Check(CONTEXTVIEW_SUBTITLE_SWITCH,option->GetisDrawTitleSub());


        menu.AppendSeparator();
        menu.Append(CONTEXTVIEW_COPYIMAGE,   _("Copy to Clipboard"),  wxEmptyString, wxITEM_NORMAL);
        menu.AppendSeparator();
        menu.Append(CONTEXTVIEW_EXPORTEXCEL,   _("Export Data to Excel"),  wxEmptyString, wxITEM_NORMAL);
        PopupMenu(&menu);
            return;
    }//if isInsideMainWindow
}
void wxViewMassGL::mouseRightClickUp(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewMassGL::mouseWheelMoved(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewMassGL::onKeyDown(wxKeyEvent& event)
{
    event.Skip();
}
void wxViewMassGL::onKeyUp(wxKeyEvent& event)
{
    event.Skip();
}
void wxViewMassGL::OnMenu_LegendPositionTopLeft(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendMass.SetLegendLocation(CORNER_TOPLEFT);
        Invalidate(true);
    }
}
void wxViewMassGL::OnMenu_LegendPositionBottomLeft(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendMass.SetLegendLocation(CORNER_BOTTOMLEFT);
        Invalidate(true);
    }
}
void wxViewMassGL::OnMenu_LegendPositionBottomRight(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendMass.SetLegendLocation(CORNER_BOTTOMRIGHT);
        Invalidate(true);
    }
}
void wxViewMassGL::OnMenu_LegendPositionTopRight(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendMass.SetLegendLocation(CORNER_TOPRIGHT);
        Invalidate(true);
    }
}
void wxViewMassGL::OnMenu_LegendSwitch(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendMass.SetisDraw(!option->m_optionLegendMass.GetisDraw());
        Invalidate(true);
    }
}
void wxViewMassGL::OnMenu_TitleSwitch(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisDrawTitle(!option->GetisDrawTitle());
        Invalidate(true);
    }
}
void wxViewMassGL::OnMenu_SubtitleSwitch(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisDrawTitleSub(!option->GetisDrawTitleSub());
        Invalidate(true);
    }
}
void wxViewMassGL::OnMenu_CopyImage(wxCommandEvent &event)
{
    event.Skip();
    image = GetImage();
    wxCommandEvent eventCopyImage(CONTEXTVIEW_COPYIMAGE);
    eventCopyImage.SetClientData(&image);
    GetParent()->ProcessWindowEvent(eventCopyImage);
}
void wxViewMassGL::OnMenu_ExportExcel(wxCommandEvent &event)
{
    event.Skip();
    std::string fullfile, ext, strError;
    wxString strPrompt("Export Mass Participation data");
    wxString strDefaultDir("");
    wxString strDefaultFile ( "" );
    wxString strWildcard = "Excel (*.xls)|*.xls|CSV file (*.csv)|*.csv";

    wxFileDialog saveFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_SAVE|wxFD_OVERWRITE_PROMPT);
    saveFileDialog.SetFilterIndex(1);
    if (saveFileDialog.ShowModal() == wxID_OK){
        wxString fpath = saveFileDialog.GetPath();
        fullfile = fpath.ToStdString();
        ext = UtilString::stringGetFileExtension(fullfile);
        if (ext.find("xls") != std::string::npos){
            m_master->m_modalResults.ExportDataExcel_Mass(fullfile,strError);
        }
        else if (ext.find("csv") != std::string::npos){
            m_master->m_modalResults.ExportDataCSV_Mass(fullfile,strError);
        }
    }
}
