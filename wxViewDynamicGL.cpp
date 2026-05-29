#include "ModalPlotterApp.h"
#include "wxViewDynamicGL.h"

BEGIN_EVENT_TABLE(wxViewDynamicGL, BasicPanelGL)
    EVT_MOTION(wxViewDynamicGL::mouseMoved)
    EVT_LEFT_DOWN(wxViewDynamicGL::mouseLeftClick)
    EVT_LEFT_UP(wxViewDynamicGL::mouseLeftClickUp)
    EVT_LEFT_DCLICK(wxViewDynamicGL::mouseLeftClickDouble)
    EVT_MIDDLE_DOWN(wxViewDynamicGL::mouseMiddleClick)
    EVT_MIDDLE_UP(wxViewDynamicGL::mouseMiddleClickUp)
    EVT_RIGHT_DOWN(wxViewDynamicGL::mouseRightClick)
    EVT_RIGHT_UP(wxViewDynamicGL::mouseRightClickUp)
    EVT_MOUSEWHEEL(wxViewDynamicGL::mouseWheelMoved)
    EVT_KEY_DOWN(wxViewDynamicGL::onKeyDown)
    EVT_KEY_UP(wxViewDynamicGL::onKeyUp)
    EVT_SIZE(wxViewDynamicGL::OnSize)

END_EVENT_TABLE()

wxViewDynamicGL::wxViewDynamicGL(wxWindow* parent,wxWindowID id, const wxPoint& pos,const wxSize& size, long style, const wxString &name):
    BasicPanelGL(parent,id,pos,size,style,name),
    m_master(NULL)
{
    Connect(CONTEXTVIEW_LEGEND_SWITCH,          wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_LegendSwitch);
    Connect(CONTEXTVIEW_TITLE_SWITCH,           wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_TitleSwitch);
    Connect(CONTEXTVIEW_SUBTITLE_SWITCH,        wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_SubtitleSwitch);
    Connect(CONTEXTVIEW_COPYIMAGE,              wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_CopyImage);
    Connect(CONTEXTVIEW_EXPORTEXCEL,            wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ExportExcel);

    Connect(CONTEXTDYNAMIC_VIEW_DISP,           wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewDisp);
    Connect(CONTEXTDYNAMIC_VIEW_DISPX,          wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewDispX);
    Connect(CONTEXTDYNAMIC_VIEW_DISPY,          wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewDispY);
    Connect(CONTEXTDYNAMIC_VIEW_DISPZ,          wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewDispZ);
    Connect(CONTEXTDYNAMIC_VIEW_VELO,           wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewVelo);
    Connect(CONTEXTDYNAMIC_VIEW_VELOX,          wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewVeloX);
    Connect(CONTEXTDYNAMIC_VIEW_VELOY,          wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewVeloY);
    Connect(CONTEXTDYNAMIC_VIEW_VELOZ,          wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewVeloZ);
    Connect(CONTEXTDYNAMIC_VIEW_ACCEL,          wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewAccel);
    Connect(CONTEXTDYNAMIC_VIEW_ACCELX,         wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewAccelX);
    Connect(CONTEXTDYNAMIC_VIEW_ACCELY,         wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewAccelY);
    Connect(CONTEXTDYNAMIC_VIEW_ACCELZ,         wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ViewAccelZ);
    Connect(CONTEXTDYNAMIC_VIEW_SCALELOG,       wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewDynamicGL::OnMenu_ScaleLog);

    list_fullpicture=0;
    list_legend=0;

    isDataExist=false;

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

    isChartFrame = false;
    isDrawTitle = false;
    isDrawTitleSub = false;
    isChartGrigH = false;
    isChartGrigV = false;
    isLegendDraw=false;
    isLegendFrame=false;
    isDrawLabelBottom = true;
    isLegendBackgroundFilled=false;
    isLegendLabel=false;
    legendLocation = 0;
    legendWidth = 20;
    isPlotDynamicDataDisp = false;
    isPlotDynamicDataDispX = false;
    isPlotDynamicDataDispY = false;
    isPlotDynamicDataDispZ = false;
    isPlotDynamicDataVelo = false;
    isPlotDynamicDataVeloX = false;
    isPlotDynamicDataVeloY = false;
    isPlotDynamicDataVeloZ = false;
    isPlotDynamicDataAccel = false;
    isPlotDynamicDataAccelX = false;
    isPlotDynamicDataAccelY = false;
    isPlotDynamicDataAccelZ = false;
    isTickerSideLog = false;
    unitTickerSideLog = 0;

    isLabelSide = false;
    fontSize_LabelSide=0;
    isLabelBottom = false;
    fontSize_LabelBottom=0;
    wxLabelSide.Clear();
    wxLabelBottom.Clear();

    isDrawLabelBottomSkipEvery = false;
    isDrawLabelBottomSkipNbLabels = false;

    originalChartMargin_left = 0;
    originalChartMargin_bottom = 0;

    linestyleGridH=0;
    linestyleGridV=0;

    tickerpadding_left = 5;
    tickerpadding_bottom = 2;
    tickerskipevery_bottom  = 1;
    tickerskipnblabels_bottom=0;
    fontHeight_Title = 12;
    fontHeight_TitleSub=12;
    fontHeight_TickerSide = 8;
    fontHeight_TickerBottom = 6;
    fontDigits_TickerBottom = 1;

    lineThickness_ChartFrame = 1.0f;
    linewidthGrid = 1.0f;
    lineThickness_LegendFrame= 1.0f;
    linewidthDynamicDataLine = 1.0f;

    legendInsidePaddingWidth = 1;
    legendInsidePaddingLength= 1;
    legendLabelFontSize = 4;
    legendLabelOffsetFromStroke=0;
    legendStrokeLength=0;
    legendPadFrameX = 10;
    legendPadFrameY = 10;

    rect_originalOffset.left    = 100;
    rect_originalOffset.right   = 0;
    rect_originalOffset.top     = 2;
    rect_originalOffset.bottom  = 16;

    coord_frameLegend = rect_();

    arrayTickerHorizontal.clear();
    arrayTickerVertical.clear();
    arrayStrokeLegend.clear();

    rect_legendOffset = rect_();

    SetChartOffsetPercent(0,0,0,0);//this should be set by option instead, or automatic with label size detection
    //SetChartOffsetInteger(100,0,2,16);//this should be set by option instead, or automatic with label size detection
    SetChartOffsetInteger(rect_originalOffset);//this should be set by option instead, or automatic with label size detection
}

wxViewDynamicGL::~wxViewDynamicGL()
{
    m_master = NULL;
    arrayTickerHorizontal.clear();
    arrayTickerVertical.clear();
    arrayStrokeLegend.clear();
}
void wxViewDynamicGL::OnSize(wxSizeEvent &event)
{
    event.Skip();
    //BasicPanelGL::OnSize(event);
}
wxString wxViewDynamicGL::Text_GetTitle()
{
    wxString str("Title");
    if (m_master){
        str.Clear();
        str << wxString(m_master->m_modalResults.GetStringResultName());
    }
    return str;
}
void wxViewDynamicGL::ResetDisplayList_All()
{
    BasicPanelGL::ResetDisplayList_All();
    ResetDisplayList_FullPicture();
    ResetDisplayList_Legend();
    //do things
    ResetDisplayListPost();
}
bool wxViewDynamicGL::Invalidate(bool isResetDisplayAll)
{
    if ( !BasicPanelGL::Invalidate(isResetDisplayAll) )
        return false;

    isDataExist=false;
    if (GetDataNb()>0L)
        isDataExist=true;
    //do things
    ReinitOptions();


    InvalidatePost();
    return true;
}
long int wxViewDynamicGL::GetDataNb()
{
    if (m_master){
        return m_master->m_modalResults.GetDynamicSetFrequencyNb(true);
    }
    return 0L;
}
void wxViewDynamicGL::ReinitOptions()
{
    //legendPaletteSelected=NULL;
    if (!option) return;
    //if (!isDataExist) return;


    isDrawLabelBottomSkipEvery= option->m_optionTickerDynamic.GetisTickerBottomSkipEvery();
    isDrawLabelBottomSkipNbLabels= option->m_optionTickerDynamic.GetisTickerBottomSkipNbLabels();

    fontHeight_Title        = option->GetFontSize_Title();
    fontHeight_TitleSub     = option->GetFontSize_TitleSub();
    fontHeight_TickerSide   = option->m_optionTickerDynamic.GetFontSize_TickerSide();
    fontHeight_TickerBottom = option->m_optionTickerDynamic.GetFontSize_TickerBottom();
    fontDigits_TickerBottom = option->m_optionTickerDynamic.GetFontDigits_TickerBottom();

    color_backgroundWindow  = option->GetColorDynamicChartBackgroundWindow();
    color_ChartBackground   = option->GetColorDynamicChartBackgroundChart();
    color_ChartFrame        = option->GetColorDynamicChartBorder();
    color_ChartText         = option->GetColorDynamicChartText();
    color_ChartGridH        = option->GetColorDynamicChartGrigH();
    color_ChartGridV        = option->GetColorDynamicChartGrigV();

    isChartFrame            = option->GetisDataDrawDynamicFrame();
    isChartGrigH            = option->GetisDataDrawDynamicGridH();
    isChartGrigV            = option->GetisDataDrawDynamicGridV();

    isPlotDynamicDataDisp   = option->GetisPlotDynamicDataDisp();
    isPlotDynamicDataDispX  = option->GetisPlotDynamicDataDispX();
    isPlotDynamicDataDispY  = option->GetisPlotDynamicDataDispY();
    isPlotDynamicDataDispZ  = option->GetisPlotDynamicDataDispZ();

    isPlotDynamicDataVelo   = option->GetisPlotDynamicDataVelo();
    isPlotDynamicDataVeloX  = option->GetisPlotDynamicDataVeloX();
    isPlotDynamicDataVeloY  = option->GetisPlotDynamicDataVeloY();
    isPlotDynamicDataVeloZ  = option->GetisPlotDynamicDataVeloZ();

    isPlotDynamicDataAccel  = option->GetisPlotDynamicDataAccel();
    isPlotDynamicDataAccelX = option->GetisPlotDynamicDataAccelX();
    isPlotDynamicDataAccelY = option->GetisPlotDynamicDataAccelY();
    isPlotDynamicDataAccelZ = option->GetisPlotDynamicDataAccelZ();
    isTickerSideLog         = option->m_optionTickerDynamic.GetisTickerSideLog();
    unitTickerSideLog       = option->m_optionTickerDynamic.GetUnitTickerSideLog();

    linestyleGridH          = option->GetLinestyleDynamicGridH();
    linestyleGridV          = option->GetLinestyleDynamicGridV();

    lineThickness_ChartFrame= (GLfloat)option->GetDynamicFrameThickness();

    tickerpadding_left      = option->m_optionTickerDynamic.GetFontPadding_TickerSide();
    tickerpadding_bottom    = option->m_optionTickerDynamic.GetFontPadding_TickerBottom();
    tickerskipevery_bottom  = option->m_optionTickerDynamic.GetNbTickerBottomSkipEvery();
    tickerskipnblabels_bottom=option->m_optionTickerDynamic.GetNbTickerBottomSkipNbLabels();
    isLabelSide             = option->m_optionTickerDynamic.GetisLabelSide();
    fontSize_LabelSide      = option->m_optionTickerDynamic.GetFontSize_LabelSide();
    isLabelBottom           = option->m_optionTickerDynamic.GetisLabelBottom();
    fontSize_LabelBottom    = option->m_optionTickerDynamic.GetFontSize_LabelBottom();
    wxLabelSide="";
    wxLabelBottom="";
    wxLabelSide             << wxString(option->m_optionTickerDynamic.GetStringLabelSide());
    wxLabelBottom           << wxString(option->m_optionTickerDynamic.GetStringLabelBottom());

    isDrawTitle             = option->GetisDrawTitle();
    isDrawTitleSub          = option->GetisDrawTitleSub();
    isUseMouseTrack         = option->GetisUseMouseTrack();

    isLegendDraw                = option->m_optionLegendDynamic.GetisDraw();
    isLegendFrame               = option->m_optionLegendDynamic.GetisFrame();
    isLegendLabel               = option->m_optionLegendDynamic.GetisLabel();
    legendLocation              = option->m_optionLegendDynamic.GetLegendLocation();
    isLegendBackgroundFilled    = (bool)(option->m_optionLegendDynamic.GetisBackgroundFilled());
    color_LegendFrame           = option->m_optionLegendDynamic.GetColorFrame();
    color_LegendBackground      = option->m_optionLegendDynamic.GetColorBackground();
    color_legendLabelFont       = option->m_optionLegendDynamic.GetColorLabelFont();
    lineThickness_LegendFrame   = (GLfloat)(option->m_optionLegendDynamic.GetFrameThickness());
    legendInsidePaddingWidth    = option->m_optionLegendDynamic.GetInsidePaddingWidth();
    legendInsidePaddingLength   = option->m_optionLegendDynamic.GetInsidePaddingLength();
    legendLabelFontSize         = option->m_optionLegendDynamic.GetLabelFontSize();
    legendLabelOffsetFromStroke = option->m_optionLegendDynamic.GetLabelOffsetFromStroke();
    legendStrokeLength          = option->m_optionLegendDynamic.GetStrokeLength();
    legendPadFrameX             = option->m_optionLegendDynamic.GetPadFrameX();
    legendPadFrameY             = option->m_optionLegendDynamic.GetPadFrameY();


    //legendWidth             = option->m_optionLegendDynamic.GetOverallWidth();
    //std::string strPaletteSelection = option->m_optionLegendMass.GetStringPaletteSelection();


    colorInfoBoxFrame       = option->GetColorInfoBoxFrame();
    colorInfoBoxBackground  = option->GetColorInfoBoxBackground();
    colorInfoBoxText        = option->GetColorInfoBoxText();

    ReBuildArrayLegendStroke();
}
void wxViewDynamicGL::ReBuildTickerArray()
{
    ReinitOptions();//this way significant digits is reinitialized
    arrayTickerHorizontal.clear();
    arrayTickerVertical.clear();
    if (!m_master) return;
    long int nbData = GetDataNb();
    if (nbData<=0L) return;
    long int i=0L, k=0L, nmode=0L;
    double freq=0.0, sec=0.0, val=0.0;
    double valuey=0.0;
    double deltay=0.0;
    double wCell   = 1.0/double(nbData);
    chartTicker ticker;

    if ((isPlotDynamicDataDisp)&&((isPlotDynamicDataVelo)&&(isPlotDynamicDataAccel))){
        minmaxValue.max = m_master->m_modalResults.GetDynamicSetMaxValue(true);
        minmaxValue.min = m_master->m_modalResults.GetDynamicSetMinValue(true,(bool)isTickerSideLog);
    }
    else if ((isPlotDynamicDataDisp)){
        minmaxValue.max = m_master->m_modalResults.GetDynamicSetMaxDisp(true);
        minmaxValue.min = m_master->m_modalResults.GetDynamicSetMinDisp(true,(bool)isTickerSideLog);
    }
    else if ((isPlotDynamicDataVelo)){
        minmaxValue.max = m_master->m_modalResults.GetDynamicSetMaxVelo(true);
        minmaxValue.min = m_master->m_modalResults.GetDynamicSetMinVelo(true,(bool)isTickerSideLog);
    }
    else if ((isPlotDynamicDataAccel)){
        minmaxValue.max = m_master->m_modalResults.GetDynamicSetMaxAccel(true);
        minmaxValue.min = m_master->m_modalResults.GetDynamicSetMinAccel(true,(bool)isTickerSideLog);
    }


    if (isTickerSideLog){
        double valmin = 1.e-6;
        double amax = fabs(minmaxValue.max);
        double amin = fabs(minmaxValue.min);
        amax = std::max(amax,amin);
        minmaxValue.max = UtilMath::Find_MaxOrdinateLog10(amax);
        minmaxValue.min = UtilMath::Find_MinOrdinateLog10(amin,valmin);
        if (minmaxValue.min<valmin)
            minmaxValue.min = valmin;
    }


    //determine if to skip
    bool isSkipEvery=false;
    bool skipthisone=false;
    if (isDrawLabelBottomSkipEvery){
        if (isDrawLabelBottomSkipNbLabels){
            if (tickerskipnblabels_bottom < nbData){
                if (tickerskipevery_bottom>1)
                    isSkipEvery=true;
            }
        }
        else{
            if (tickerskipevery_bottom>1)
                isSkipEvery=true;
        }

    }

    ODynamicSet *dynamicset = m_master->m_modalResults.GetDynamicSet_withMaxValue(true);
    ODynamicData *dynamicdata=NULL;

    k=0L;
    if (dynamicset){
        //reshuffle for an alphabetical order (of the key)
        std::map<long int, std::shared_ptr<ODynamicData> > ordered( dynamicset->DynamicDataBegin(), dynamicset->DynamicDataEnd() );

        for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<ODynamicData> weakObject = it->second;
        if (auto spt = weakObject.lock()){
        dynamicdata = (ODynamicData*)spt.get();
        if (dynamicdata){
            if (dynamicdata){
                freq    = dynamicdata->GetFrequency();
                sec     = dynamicdata->GetTime();
                nmode   = dynamicdata->Geti();
                val = freq;
                if (val<=1.e-12)
                    val = sec;

                //horizontal array
                ticker = chartTicker();
                ticker.value = (double(k)/double(nbData)) + wCell/2.0;
                ticker.imode = nmode;
                ticker.strValue.Clear();
                ticker.strValue << wxString(UtilString::GetString_double(val,fontDigits_TickerBottom));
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

                k++;
            }
        }//dynamicset
        }//if exchange
        }//for

    }//dynamicset


    //vertival
    if (isTickerSideLog){//log scale, so the interval are by base of 10
        valuey = minmaxValue.min;
        const double base = 10.0;
        int sig=0;
        i=0;
        while ((valuey>0.0)&&(valuey<=minmaxValue.max)){
            ticker = chartTicker();
            ticker.value = valuey;
            ticker.imode = i;
            ticker.strValue.Clear();
            switch(unitTickerSideLog){
            case 0:
                sig = UtilMath::Find_Significant_base10(valuey);
                ticker.strValue << wxString(UtilString::GetString_double(valuey,sig));
                break;
            case 1://scientific
                ticker.strValue << wxString(UtilString::GetString_doubleScientific(valuey,0));
                break;
            case 2://db
                sig = UtilMath::Find_DB_base10(valuey);
                ticker.strValue << wxString(UtilString::GetString_int(sig));
                break;
            default:
                break;
            }//switch

            ticker.coordWindowFromBottomLeft.y = valuey;
            ticker.justVert = VERT_JUSTIFY_CENTER;
            ticker.justHoriz = HORIZ_JUSTIFY_RIGHT;
            //ticker.recData.top      = double(i) + 0.5;
            //ticker.recData.bottom   = double(i) - 0.5;
            arrayTickerVertical.push_back(ticker);
            valuey *= base;
            i++;
        }
    }
    else{//not a log scale
        long int nbVertical = 10L;//shop the interval with a regular delta
        deltay = (minmaxValue.getRange())/((double)nbVertical);
        for (i=0;i<=nbVertical;i++){
            //percent = (double)(i*nbVertical);
            valuey = minmaxValue.min + (double(i))*deltay;
            if (i==nbVertical)
                valuey = minmaxValue.max;
            ticker = chartTicker();
            ticker.value = valuey;
            ticker.imode = i;
            ticker.strValue.Clear();
            ticker.strValue << wxString(UtilString::GetString_double(valuey,0));
            ticker.coordWindowFromBottomLeft.y = valuey;
            ticker.justVert = VERT_JUSTIFY_CENTER;
            ticker.justHoriz = HORIZ_JUSTIFY_RIGHT;
            ticker.recData.top      = double(i) + 0.5;
            ticker.recData.bottom   = double(i) - 0.5;
            arrayTickerVertical.push_back(ticker);
        }//for
    }

}
void wxViewDynamicGL::ReBuildArrayLegendStroke()
{
    arrayStrokeLegend.clear();
    strokeLegend stroke;

    stroke.justVert = VERT_JUSTIFY_CENTER;
    stroke.justHoriz = HORIZ_JUSTIFY_LEFT;


    /*if (isPlotMassDataX){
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
    }*/

}
void wxViewDynamicGL::CalculateScale()
{
    drect_chartScale.left   = 0.0;
    drect_chartScale.right  = (coord_frameChart.right - coord_frameChart.left);
    drect_chartScale.bottom = 0.0;
    drect_chartScale.top    = (coord_frameChart.top - coord_frameChart.bottom);
    if (!m_master) return;

    long int nbData = GetDataNb();
    if (arrayTickerVertical.empty()) ReBuildTickerArray();
    if ((nbData>0L)&&(!arrayTickerVertical.empty())){
        drect_chartScale.right = double(nbData);

        chartTicker ticker;
        ticker = arrayTickerVertical.front();//first element
        drect_chartScale.bottom = ticker.value;
        ticker = arrayTickerVertical.back();//last element
        drect_chartScale.top = ticker.value;
        if (isTickerSideLog){
            drect_chartScale.top = log10(drect_chartScale.top);
            if (drect_chartScale.bottom>0.0) drect_chartScale.bottom = log10(drect_chartScale.bottom);
        }
    }
}
void wxViewDynamicGL::CalculateRectChart(wxClientDC &dc)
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
size_ wxViewDynamicGL::CalculateTickerDimension(wxClientDC &dc)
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
void wxViewDynamicGL::ResizeChartRectWithTickerDimension(size_ &maxSize)
{
    //adjust rect on left
    if (maxSize.x > 0.1){
        rect_frameChart.left = rect_frameWindow.left + int(round(maxSize.x)) + (2 * tickerpadding_left);
        //adjust for legend
        if ((isLegendDraw)&&(legendLocation == LOCATION_LEFT)){
            rect_frameChart.left += rect_legendOffset.left;
        }
        coord_frameChart.left= rect_frameChart.left;
    }

    //adjust rect on bottom
    if (maxSize.y > 0.1){
        rect_frameChart.bottom = rect_frameWindow.bottom - (int(round(maxSize.y)) + (2 * tickerpadding_bottom) + 2);
        //adjust for legend
        if ((isLegendDraw)&&(legendLocation == LOCATION_BOTTOM)){
            rect_frameChart.bottom -= rect_legendOffset.bottom;
        }
        coord_frameChart.bottom= rect_frameWindow.bottom - rect_frameChart.bottom;
    }
}
size_ wxViewDynamicGL::CalculateLegendDimension(wxClientDC &dc)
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
void wxViewDynamicGL::ResizeChartLegendRect()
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

}
bool wxViewDynamicGL::DrawGL(wxPaintDC &paintdc)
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
void wxViewDynamicGL::Draw_FullPicture()
{
    if (list_fullpicture == 0)
        CreateDisplayList_FullPicture();
    glCallList(list_fullpicture);
}
void wxViewDynamicGL::Draw_Legend()
{
    if (list_legend == 0){
        CreateDisplayList_Legend();
    }
    glCallList(list_legend);
}
void wxViewDynamicGL::DrawChartTextGL(wxClientDC &dc)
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
void wxViewDynamicGL::glDraw_GridH(COLORMAT &colLine, const GLfloat &linewidth, const int linestyle)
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
        if (isTickerSideLog){
            coordY = log10(coordY);
            //if (i==0) coordY=0;
        }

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
void wxViewDynamicGL::glDraw_GridV(COLORMAT &colLine, const GLfloat &linewidth, const int linestyle)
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
void wxViewDynamicGL::CreateDisplayList_FullPicture()
{
    ResetDisplayList_FullPicture();
    if (!m_master) return;
    if (!isDataExist) return;
    bool isActive=false;
    double x=0;
    point_ dispX, dispY, dispZ;
    point_ veloX, veloY, veloZ;
    point_ accelX, accelY, accelZ;
    point_ prevdispX, prevdispY, prevdispZ;
    point_ prevveloX, prevveloY, prevveloZ;
    point_ prevaccelX, prevaccelY, prevaccelZ;

    COLORMAT colorDynamicDataMarkerX = UtilColor::colSetRGB(255,0,0);
    COLORMAT colorDynamicDataMarkerY = UtilColor::colSetRGB(0,255,0);
    COLORMAT colorDynamicDataMarkerZ = UtilColor::colSetRGB(0,0,255);

    COLORMAT colorDynamicDataLineX = colorDynamicDataMarkerX;
    COLORMAT colorDynamicDataLineY = colorDynamicDataMarkerY;
    COLORMAT colorDynamicDataLineZ = colorDynamicDataMarkerZ;

    list_fullpicture = glGenLists(1);
    glNewList(list_fullpicture, GL_COMPILE);

    if (isChartGrigH){
        glDraw_GridH(color_ChartGridH, linewidthGrid, linestyleGridH);
    }
    if (isChartGrigV){
        glDraw_GridV(color_ChartGridV, linewidthGrid, linestyleGridV);
    }

    const double dataRangeX = drect_chartScale.getWidth();
    const double dataRangeY = drect_chartScale.getHeight();

    ODynamicSet *dynamicset=NULL;
    ODynamicData *dynamicdata=NULL;
    long int k=0L;

    //reshuffle for an alphabetical order (of the key)
    std::map<std::string, std::shared_ptr<ODynamicSet> > orderedSet( m_master->m_modalResults.DynamicSetBegin(), m_master->m_modalResults.DynamicSetEnd() );

    for(auto it = orderedSet.begin(); it != orderedSet.end(); ++it){
        std::weak_ptr<ODynamicSet> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            dynamicset = (ODynamicSet*)spt.get();
            if (dynamicset){
                isActive    = dynamicset->GetisActive();
                if (isActive){
                    //lines
                    k=0L;
                    //reshuffle for an alphabetical order (of the key)
                    std::map<long int, std::shared_ptr<ODynamicData> > orderedData( dynamicset->DynamicDataBegin(), dynamicset->DynamicDataEnd() );
                    for(auto it2 = orderedData.begin(); it2 != orderedData.end(); ++it2){
                    std::weak_ptr<ODynamicData> weakObject2 = it2->second;
                    if (auto spt2 = weakObject2.lock()){
                    dynamicdata = (ODynamicData*)spt2.get();
                    if (dynamicdata){
                        if (dynamicdata){
                            x = double(k) + 0.5;
                            dispX.x  = dispY.x  = dispZ.x  = x;
                            veloX.x  = veloY.x  = veloZ.x  = x;
                            accelX.x = accelY.x = accelZ.x = x;
                            dispX.y  = dynamicdata->GetDisp1();
                            dispY.y  = dynamicdata->GetDisp2();
                            dispZ.y  = dynamicdata->GetDisp3();
                            veloX.y  = dynamicdata->GetVelo1();
                            veloY.y  = dynamicdata->GetVelo2();
                            veloZ.y  = dynamicdata->GetVelo3();
                            accelX.y = dynamicdata->GetAccel1();
                            accelY.y = dynamicdata->GetAccel2();
                            accelZ.y = dynamicdata->GetAccel3();
                            if (isTickerSideLog){
                                dispX.y = log10(dispX.y);
                                dispY.y = log10(dispY.y);
                                dispZ.y = log10(dispZ.y);
                                veloX.y = log10(fabs(veloX.y));
                                veloY.y = log10(fabs(veloY.y));
                                veloZ.y = log10(fabs(veloZ.y));
                                accelX.y = log10(accelX.y);
                                accelY.y = log10(accelY.y);
                                accelZ.y = log10(accelZ.y);
                            }

                            if (k>0L){
                                if (isPlotDynamicDataDisp){
                                    if (isPlotDynamicDataDispX) draw_line(prevdispX,dispX,colorDynamicDataLineX,linewidthDynamicDataLine);
                                    if (isPlotDynamicDataDispY) draw_line(prevdispY,dispY,colorDynamicDataLineY,linewidthDynamicDataLine);
                                    if (isPlotDynamicDataDispZ) draw_line(prevdispZ,dispZ,colorDynamicDataLineZ,linewidthDynamicDataLine);
                                }
                                if (isPlotDynamicDataVelo){
                                    if (isPlotDynamicDataVeloX) draw_line(prevveloX,veloX,colorDynamicDataLineX,linewidthDynamicDataLine);
                                    if (isPlotDynamicDataVeloY) draw_line(prevveloY,veloY,colorDynamicDataLineY,linewidthDynamicDataLine);
                                    if (isPlotDynamicDataVeloZ) draw_line(prevveloZ,veloZ,colorDynamicDataLineZ,linewidthDynamicDataLine);
                                }
                                if (isPlotDynamicDataAccel){
                                    if (isPlotDynamicDataAccelX) draw_line(prevaccelX,accelX,colorDynamicDataLineX,linewidthDynamicDataLine);
                                    if (isPlotDynamicDataAccelY) draw_line(prevaccelY,accelY,colorDynamicDataLineY,linewidthDynamicDataLine);
                                    if (isPlotDynamicDataAccelZ) draw_line(prevaccelZ,accelZ,colorDynamicDataLineZ,linewidthDynamicDataLine);
                                }
                            }

                            //keep old points for the lines
                            prevdispX=dispX;
                            prevdispY=dispY;
                            prevdispZ=dispZ;
                            prevveloX=veloX;
                            prevveloY=veloY;
                            prevveloZ=veloZ;
                            prevaccelX=accelX;
                            prevaccelY=accelY;
                            prevaccelZ=accelZ;
                        }
                        k++;
                    }//dynamicset
                    }//if exchange
                    }//for

                    //dots
                    k=0L;
                    //reshuffle for an alphabetical order (of the key)
                    if (false){//do not plot marker for now
                    for(auto it3 = orderedData.begin(); it3 != orderedData.end(); ++it3){
                    std::weak_ptr<ODynamicData> weakObject3 = it3->second;
                    if (auto spt3 = weakObject3.lock()){
                    dynamicdata = (ODynamicData*)spt3.get();
                    if (dynamicdata){
                        if (dynamicdata){
                            x = double(k) + 0.5;
                            dispX.x  = dispY.x  = dispZ.x  = x;
                            veloX.x  = veloY.x  = veloZ.x  = x;
                            accelX.x = accelY.x = accelZ.x = x;
                            dispX.y  = dynamicdata->GetDisp1();
                            dispY.y  = dynamicdata->GetDisp2();
                            dispZ.y  = dynamicdata->GetDisp3();
                            veloX.y  = dynamicdata->GetVelo1();
                            veloY.y  = dynamicdata->GetVelo2();
                            veloZ.y  = dynamicdata->GetVelo3();
                            accelX.y = dynamicdata->GetAccel1();
                            accelY.y = dynamicdata->GetAccel2();
                            accelZ.y = dynamicdata->GetAccel3();
                            if (isTickerSideLog){
                                dispX.y = log10(fabs(dispX.y));
                                dispY.y = log10(fabs(dispY.y));
                                dispZ.y = log10(fabs(dispZ.y));
                                veloX.y = log10(fabs(veloX.y));
                                veloY.y = log10(fabs(veloY.y));
                                veloZ.y = log10(fabs(veloZ.y));
                                accelX.y = log10(fabs(accelX.y));
                                accelY.y = log10(fabs(accelY.y));
                                accelZ.y = log10(fabs(accelZ.y));
                            }

                            if (isPlotDynamicDataDisp){
                                if (isPlotDynamicDataDispX) draw_datapoint(dispX,1,colorDynamicDataMarkerX,colorDynamicDataMarkerX,1.0f,true,dataRangeX,dataRangeY,2);
                                if (isPlotDynamicDataDispY) draw_datapoint(dispY,1,colorDynamicDataMarkerY,colorDynamicDataMarkerY,1.0f,true,dataRangeX,dataRangeY,2);
                                if (isPlotDynamicDataDispZ) draw_datapoint(dispZ,1,colorDynamicDataMarkerZ,colorDynamicDataMarkerZ,1.0f,true,dataRangeX,dataRangeY,2);
                            }
                            if (isPlotDynamicDataVelo){
                                if (isPlotDynamicDataVeloX) draw_datapoint(veloX,1,colorDynamicDataMarkerX,colorDynamicDataMarkerX,1.0f,true,dataRangeX,dataRangeY,2);
                                if (isPlotDynamicDataVeloY) draw_datapoint(veloY,1,colorDynamicDataMarkerY,colorDynamicDataMarkerY,1.0f,true,dataRangeX,dataRangeY,2);
                                if (isPlotDynamicDataVeloZ) draw_datapoint(veloZ,1,colorDynamicDataMarkerZ,colorDynamicDataMarkerZ,1.0f,true,dataRangeX,dataRangeY,2);
                            }
                            if (isPlotDynamicDataAccel){
                                if (isPlotDynamicDataAccelX) draw_datapoint(accelX,1,colorDynamicDataMarkerX,colorDynamicDataMarkerX,1.0f,true,dataRangeX,dataRangeY,2);
                                if (isPlotDynamicDataAccelY) draw_datapoint(accelY,1,colorDynamicDataMarkerY,colorDynamicDataMarkerY,1.0f,true,dataRangeX,dataRangeY,2);
                                if (isPlotDynamicDataAccelZ) draw_datapoint(accelZ,1,colorDynamicDataMarkerZ,colorDynamicDataMarkerZ,1.0f,true,dataRangeX,dataRangeY,2);
                            }
                        }
                        k++;
                    }//dynamicset
                    }//if exchange
                    }//for
                    }//for marker


                }//if isActive

            }//if exchange
        }
    }//for

    glEndList();
}
void wxViewDynamicGL::CreateDisplayList_Text_Title(wxClientDC &dc)
{
    if ((!isDrawTitle)&&(!isDrawTitleSub)) return;

    wxString xTitleTop("Dynamic Responses");
    if (option){
        xTitleTop="";
        xTitleTop << wxString(option->GetStringTitleDynamic());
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
void wxViewDynamicGL::CreateDisplayList_Text_LabelSide(wxClientDC &dc)
{
    size_t nb = arrayTickerVertical.size();
    if (nb<2) return;
    chartTicker ticker;
    double percent=0;
    double coordXleft  = double(rect_frameWindow.left + tickerpadding_left);
    double coordXright = double(coord_frameChart.left - tickerpadding_left);
    double coordX = 0;
    double coordY = 0;
    double frameInity = double(coord_frameChart.bottom);
    double coordRange = fabs(double(coord_frameChart.top - coord_frameChart.bottom));

    ticker = arrayTickerVertical.back();//last element
    //const double dupper = ticker.value;//real upper value

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(fontHeight_TickerSide);
    utilFont.SetFontColor(color_ChartText);

    const double rangeY = (minmaxValue.max - minmaxValue.min);

    for (unsigned int i=0; i<nb; i++){
        ticker = arrayTickerVertical.at(i);
        percent= (ticker.value-minmaxValue.min)/rangeY;//have to substract the minvalue, so the 'percent' is meaningful of the range
        if (isTickerSideLog){
            percent = double(i)/double(nb-1);
        }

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
void wxViewDynamicGL::CreateDisplayList_Text_LabelBottom(wxClientDC &dc)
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
void wxViewDynamicGL::CreateDisplayList_Text_Legend(wxClientDC &dc)
{
    /*double coordX=0;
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
    }*/



}
void wxViewDynamicGL::CreateDisplayList_Legend()
{
    ResetDisplayList_Legend();
    /*int nbFreq = GetModeNb();
    if (nbFreq<=0) return;
    COLORMAT col = UtilColor::colSetRGB(0,0,0);
    drect_ rec = UtilRect::Get_drect_from_rect(coord_frameLegend);
    const double w=rec.getWidth();
    const double h=rec.getHeight();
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

    glEndList();*/


}
void wxViewDynamicGL::mouseMoved(wxMouseEvent& event)
{
    event.Skip();
    /*if (!isUseMouseTrack) return;
    wxPoint point = event.GetPosition();
    isMouseInside = testIsMouseInsideChart(point,rect_frameChart);

    Invalidate();*/

}
void wxViewDynamicGL::mouseLeftClick(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewDynamicGL::mouseLeftClickUp(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewDynamicGL::mouseLeftClickDouble(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewDynamicGL::mouseMiddleClick(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewDynamicGL::mouseMiddleClickUp(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewDynamicGL::mouseRightClick(wxMouseEvent& event)
{
    event.Skip();
    if (!option) return;
    wxPoint point = event.GetPosition();
    bool isInsideMainWindow = testIsMouseInsideChart(point,rect_frameWindow );
    if (isInsideMainWindow){
        wxMenu menu;
        menu.AppendCheckItem(CONTEXTVIEW_LEGEND_SWITCH, _("Show Legend"));
        menu.Check(CONTEXTVIEW_LEGEND_SWITCH,isLegendDraw);

        wxMenu* menuView = new wxMenu;//submenu must be allocated with 'new' and left to die on their own.
        if (menuView){
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_DISP, _("Show Disps"));       menuView->Check(CONTEXTDYNAMIC_VIEW_DISP,   option->GetisPlotDynamicDataDisp());
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_DISPX, _("Show Disps X"));    menuView->Check(CONTEXTDYNAMIC_VIEW_DISPX,  option->GetisPlotDynamicDataDispX());
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_DISPY, _("Show Disps Y"));    menuView->Check(CONTEXTDYNAMIC_VIEW_DISPY,  option->GetisPlotDynamicDataDispY());
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_DISPZ, _("Show Disps Z"));    menuView->Check(CONTEXTDYNAMIC_VIEW_DISPZ,  option->GetisPlotDynamicDataDispZ());
            menuView->AppendSeparator();
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_VELO, _("Show Velo"));       menuView->Check(CONTEXTDYNAMIC_VIEW_VELO,   option->GetisPlotDynamicDataVelo());
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_VELOX, _("Show Velo X"));    menuView->Check(CONTEXTDYNAMIC_VIEW_VELOX,  option->GetisPlotDynamicDataVeloX());
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_VELOY, _("Show Velo Y"));    menuView->Check(CONTEXTDYNAMIC_VIEW_VELOY,  option->GetisPlotDynamicDataVeloY());
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_VELOZ, _("Show Velo Z"));    menuView->Check(CONTEXTDYNAMIC_VIEW_VELOZ,  option->GetisPlotDynamicDataVeloZ());
            menuView->AppendSeparator();
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_ACCEL, _("Show Accels"));     menuView->Check(CONTEXTDYNAMIC_VIEW_ACCEL,  option->GetisPlotDynamicDataAccel());
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_ACCELX, _("Show Accels X"));  menuView->Check(CONTEXTDYNAMIC_VIEW_ACCELX, option->GetisPlotDynamicDataAccelX());
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_ACCELY, _("Show Accels Y"));  menuView->Check(CONTEXTDYNAMIC_VIEW_ACCELY, option->GetisPlotDynamicDataAccelY());
            menuView->AppendCheckItem(CONTEXTDYNAMIC_VIEW_ACCELZ, _("Show Accels Z"));  menuView->Check(CONTEXTDYNAMIC_VIEW_ACCELZ, option->GetisPlotDynamicDataAccelZ());
            menu.AppendSubMenu(menuView, _("Plot Data"),  wxEmptyString);
        }
        menu.AppendCheckItem(CONTEXTDYNAMIC_VIEW_SCALELOG, _("Log Ordinate"));
        menu.Check(CONTEXTDYNAMIC_VIEW_SCALELOG,isTickerSideLog);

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
    }
}
void wxViewDynamicGL::mouseRightClickUp(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewDynamicGL::mouseWheelMoved(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewDynamicGL::onKeyDown(wxKeyEvent& event)
{
    event.Skip();
}
void wxViewDynamicGL::onKeyUp(wxKeyEvent& event)
{
    event.Skip();
}
void wxViewDynamicGL::OnMenu_LegendSwitch(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendDynamic.SetisDraw(!option->m_optionLegendDynamic.GetisDraw());
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_TitleSwitch(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisDrawTitle(!option->GetisDrawTitle());
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_SubtitleSwitch(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisDrawTitleSub(!option->GetisDrawTitleSub());
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_CopyImage(wxCommandEvent &event)
{
    event.Skip();
    image = GetImage();
    wxCommandEvent eventCopyImage(CONTEXTVIEW_COPYIMAGE);
    eventCopyImage.SetClientData(&image);
    GetParent()->ProcessWindowEvent(eventCopyImage);
}
void wxViewDynamicGL::OnMenu_ExportExcel(wxCommandEvent &event)
{
    event.Skip();
    std::string fullfile, ext, strError;
    wxString strPrompt("Export Dynamic data");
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
            m_master->m_modalResults.ExportDataExcel_Dynamic(fullfile,strError,option->GetisPlotDynamicDataDisp(),option->GetisPlotDynamicDataVelo(),option->GetisPlotDynamicDataAccel());
        }
        else if (ext.find("csv") != std::string::npos){
            m_master->m_modalResults.ExportDataCSV_Dynamic(fullfile,strError,7,option->GetisPlotDynamicDataDisp(),option->GetisPlotDynamicDataVelo(),option->GetisPlotDynamicDataAccel());
        }
    }
}
void wxViewDynamicGL::OnMenu_ViewDisp(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataDisp(!(option->GetisPlotDynamicDataDisp()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewDispX(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataDispX(!(option->GetisPlotDynamicDataDispX()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewDispY(wxCommandEvent &event)
{

    event.Skip();
    if (option){
        option->SetisPlotDynamicDataDispY(!(option->GetisPlotDynamicDataDispY()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewDispZ(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataDispZ(!(option->GetisPlotDynamicDataDispZ()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewVelo(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataVelo(!(option->GetisPlotDynamicDataVelo()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewVeloX(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataVeloX(!(option->GetisPlotDynamicDataVeloX()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewVeloY(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataVeloY(!(option->GetisPlotDynamicDataVeloY()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewVeloZ(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataVeloZ(!(option->GetisPlotDynamicDataVeloZ()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewAccel(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataAccel(!(option->GetisPlotDynamicDataAccel()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewAccelX(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataAccelX(!(option->GetisPlotDynamicDataAccelX()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewAccelY(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataAccelY(!(option->GetisPlotDynamicDataAccelY()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ViewAccelZ(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisPlotDynamicDataAccelZ(!(option->GetisPlotDynamicDataAccelZ()));
        Invalidate(true);
    }
}
void wxViewDynamicGL::OnMenu_ScaleLog(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionTickerDynamic.SetisTickerSideLog(!(option->m_optionTickerDynamic.GetisTickerSideLog()));
        ReinitOptions();
        ReBuildTickerArray();
        Invalidate(true);
    }
}
