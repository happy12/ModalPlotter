#include "ModalPlotterApp.h"
#include "wxViewGL2D.h"

BEGIN_EVENT_TABLE(wxViewGL2D, BasicPanelGL)
    EVT_MOTION(wxViewGL2D::mouseMoved)
    EVT_LEFT_DOWN(wxViewGL2D::mouseLeftClick)
    EVT_LEFT_UP(wxViewGL2D::mouseLeftClickUp)
    EVT_LEFT_DCLICK(wxViewGL2D::mouseLeftClickDouble)
    EVT_MIDDLE_DOWN(wxViewGL2D::mouseMiddleClick)
    EVT_MIDDLE_UP(wxViewGL2D::mouseMiddleClickUp)
    EVT_RIGHT_DOWN(wxViewGL2D::mouseRightClick)
    EVT_RIGHT_UP(wxViewGL2D::mouseRightClickUp)
    EVT_MOUSEWHEEL(wxViewGL2D::mouseWheelMoved)
    EVT_KEY_DOWN(wxViewGL2D::onKeyDown)
    EVT_KEY_UP(wxViewGL2D::onKeyUp)
    EVT_SIZE(wxViewGL2D::OnSize)
END_EVENT_TABLE()

wxViewGL2D::wxViewGL2D(wxWindow* parent,wxWindowID id, const wxPoint& pos,const wxSize& size, long style, const wxString &name):
    BasicPanelGL(parent,id,pos,size,style,name),
    m_master(NULL)
{

    Connect(CONTEXTVIEW_LEGEND_POSITION_LEFT,   wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewGL2D::OnMenu_LegendPositionLeft);
    Connect(CONTEXTVIEW_LEGEND_POSITION_RIGHT,  wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewGL2D::OnMenu_LegendPositionRight);
    Connect(CONTEXTVIEW_LEGEND_POSITION_TOP,    wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewGL2D::OnMenu_LegendPositionTop);
    Connect(CONTEXTVIEW_LEGEND_POSITION_BOTTOM, wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewGL2D::OnMenu_LegendPositionBottom);
    Connect(CONTEXTVIEW_LEGEND_SWITCH,          wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewGL2D::OnMenu_LegendSwitch);
    Connect(CONTEXTVIEW_TITLE_SWITCH,           wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewGL2D::OnMenu_TitleSwitch);
    Connect(CONTEXTVIEW_SUBTITLE_SWITCH,        wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewGL2D::OnMenu_SubtitleSwitch);
    Connect(CONTEXTVIEW_COPYIMAGE,              wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&wxViewGL2D::OnMenu_CopyImage);



    list_fullpicture=0;
    list_legend=0;
    isDataExist=false;
    modePlot=1;

    originalChartMargin_left = 0;
    originalChartMargin_bottom = 0;
    tickerpadding_left = 5;
    tickerpadding_bottom = 2;
    tickerskipevery_bottom  = 1;
    tickerskipnblabels_bottom=0;
    boxDeflateH = 1;
    boxDeflateV = 1;
    lineThickness_ChartFrame = 1.0f;
    lineThickness_LegendFrame= 1.0f;
    lineThickness_LegendFringeFrame= 1.0f;
    legendLocation = 0;
    legendWidth = 0;
    legendFringebarOffsetFromFrame = 0;

    fontHeight_Title = 12;
    fontHeight_TitleSub=12;
    fontHeight_TickerSide = 8;
    fontHeight_TickerBottom = 6;
    fontDigits_TickerBottom = 1;
    fontHeight_InfoBox = 12;
    color_ChartBackground = UtilColor::colSetRGB(0,0,0);
    color_ChartFrame = UtilColor::colSetRGB(0,0,0);
    color_ChartText = UtilColor::colSetRGB(0,0,0);
    color_DataBoxFrame = UtilColor::colSetRGB(0,255,0);
    color_TrackBoxFrame = UtilColor::colSetRGB(0,255,0);
    colorInfoBoxFrame       = UtilColor::colSetRGB(0,0,255);
    colorInfoBoxBackground  = UtilColor::colSetRGB(0,0,255);
    colorInfoBoxText  = UtilColor::colSetRGB(0,255,0);
    color_LegendFrame = UtilColor::colSetRGB(0,0,0);
    color_LegendBackground = UtilColor::colSetRGB(0,0,0);

    isChartFrame = false;
    isDrawTitle = true;
    isDrawTitleSub=true;
    isDrawLabelBottom = true;
    isDrawLabelBottomSkipEvery = false;
    isDrawLabelBottomSkipNbLabels = false;
    isDataBoxDeflateH = false;
    isDataBoxDeflateV = false;
    isDrawBoxFrame = false;
    isMouseTrackHighlightCell=false;
    isMouseTrackInfoBox=false;
    isMouseTrackInfoBoxFrame=false;
    isMouseTrackInfoBoxBackgroundSolid=false;
    isLegendDraw=false;
    isLegendFrame=false;
    isLegendBackgroundFilled=false;
    isLabelSide = false;
    fontSize_LabelSide=0;
    isLabelBottom = false;
    fontSize_LabelBottom=0;
    wxLabelSide = "";
    wxLabelBottom = "";

    legendLabelFontColor = UtilColor::colSetRGB(0,0,0);
    legendFringeBarFrameColor = UtilColor::colSetRGB(0,0,0);
    isLegendLabel=false;
    isLegendLabel_hasPercent=false;
    isLegendLabelFontLeadingZero=false;
    isLegendFringeFrame=false;
    isLegendLabelLeftBottom=false;
    legendLabelFormat=0; //0=[0.0,1.0], 1=[0,100]
    legendLabelFontSize=0;
    legendLabelFontSignificantDigits=0;
    legendLabelOffsetFromFringeBox=0;
    legendFringeBarWidth=0;//height for Top/Bottom, width for Left/Right
    legendFringeBarDeflate=0;
    legendPaletteSelected=NULL;

    recHit =drect_();
    coord_frameLegend = rect_();
    tickerHit = chartTicker();


    arrayTickerHorizontal.clear();
    arrayTickerVertical.clear();
    arrayTickerLegend.clear();
    arrayPopItems.clear();

    rect_originalOffset.left    = 100;
    rect_originalOffset.right   = 0;
    rect_originalOffset.top     = 2;
    rect_originalOffset.bottom  = 16;

    SetChartOffsetPercent(0,0,0,0);//this should be set by option instead, or automatic with label size detection
    //SetChartOffsetInteger(100,0,2,16);//this should be set by option instead, or automatic with label size detection
    SetChartOffsetInteger(rect_originalOffset);//this should be set by option instead, or automatic with label size detection






}
wxViewGL2D::~wxViewGL2D()
{
    m_master = NULL;
    arrayTickerHorizontal.clear();
    arrayTickerVertical.clear();
    arrayTickerLegend.clear();
    arrayPopItems.clear();
}
void wxViewGL2D::OnSize(wxSizeEvent &event)
{
    event.Skip();
    //BasicPanelGL::OnSize(event);
}
bool wxViewGL2D::DrawGL(wxPaintDC &paintdc)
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
            FindRect_hit(tickerHit.recData);
            recHit = tickerHit.recData;
            if (isDataBoxDeflateH || isDataBoxDeflateV){
                int actualboxDeflateH=0;
                if (isDataBoxDeflateH) {
                    actualboxDeflateH=boxDeflateH;
                }
                int actualboxDeflateV=0;
                if (isDataBoxDeflateV){
                    actualboxDeflateV=boxDeflateV;
                }
                recHit = UtilRect::rectDeflatePercent(tickerHit.recData,actualboxDeflateH,actualboxDeflateV);
            }
            if (isMouseTrackHighlightCell){
                GLfloat lineWidthFrame = 1.0f;
                glDraw_Rectangle(recHit,color_TrackBoxFrame,color_TrackBoxFrame,lineWidthFrame,false,true);
            }

            SendMessageHit();

        }//mouse
        else{
            SendMessageHit();
        }


        if ((isChartFrame)&&(isDataExist))
        glDraw_Rectangle(drect_chartScale,colchart,color_ChartFrame,lineThickness_ChartFrame,false,false);

        glPopMatrix();
    }
    Reshape(winW,winH);
    maxSize = CalculateTickerDimension(dcTxt);
    ResizeChartRectWithTickerDimension(maxSize);
    if (isLegendDraw) {
        ResizeChartLegendRect();
        glDraw_Rectangle(coord_frameLegend,color_LegendBackground,color_LegendFrame,lineThickness_LegendFrame,isLegendBackgroundFilled,isLegendFrame, false);
        Draw_Legend();
    }

    wxClientDC dc(this);//used this DC instead, but there was no difference, still need to draw without display list
	DrawChartTextGL(dc);
	isMouseInside=false;




    return true;
}
//1=Strain 2=Kinetic
void wxViewGL2D::SetPlotMode(int m, bool isResetDisplayAll)
{
    int oldMode = modePlot;
    modePlot = m;
    if ((isResetDisplayAll)&&(modePlot != oldMode))
        Invalidate(true);
}
bool wxViewGL2D::Invalidate(bool isResetDisplayAll)
{
    if ( !BasicPanelGL::Invalidate(isResetDisplayAll) )
        return false;

    isDataExist=false;
    int nbFreq = GetModeActiveNb();
    if (nbFreq>0)
        isDataExist=true;
    //do things
    ReinitOptions();


    InvalidatePost();
    return true;
}
void wxViewGL2D::CalculateRectChart(wxClientDC &dc)
{

    rect_legendOffset = rect_();
    rect_ rect_totalOffset = rect_originalOffset;
    int legendW = legendSize.GetWidth();
    int legendH = legendSize.GetHeight();


    if (isLegendDraw){
        wxSize legendSize = GetSize();
        wxPoint legendPosition = GetPosition();

        InitLegendSize(dc, GetSize(), GetPosition(), legendSize, legendPosition);
        legendW = legendSize.GetWidth();
        legendH = legendSize.GetHeight();


        switch(legendLocation){
        case LOCATION_TOP:
            rect_legendOffset.top = legendH;
            break;
        case LOCATION_BOTTOM:
            rect_legendOffset.bottom = legendH;
            break;
        case LOCATION_LEFT:
            rect_legendOffset.left = legendW;
            break;
        case LOCATION_RIGHT:
            rect_legendOffset.right = legendW;
            break;
        default:
            break;
        }//switch

        rect_totalOffset.left    = rect_legendOffset.left  + rect_originalOffset.left;
        rect_totalOffset.right   = rect_legendOffset.right + rect_originalOffset.right;
        rect_totalOffset.top     = rect_legendOffset.top   + rect_originalOffset.top;
        rect_totalOffset.bottom  = rect_legendOffset.bottom+ rect_originalOffset.bottom;




    }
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



}
long int wxViewGL2D::GetModeActiveNb()
{
    long int nbFreq = 0L;
    if (m_master){
        switch(modePlot){
        case 1:
            nbFreq = m_master->m_modalResults.GetModeStrainActiveNb();
            break;
        case 2:
            nbFreq = m_master->m_modalResults.GetModeKineticActiveNb();
            break;
        default:
            break;
        }//switch
    }
    return nbFreq;
}
OModalMode* wxViewGL2D::GetMode_first()
{
    OModalMode *mode = NULL;
    if (m_master){
        switch(modePlot){
        case 1:
            mode = m_master->m_modalResults.GetModeStrain_first();
            break;
        case 2:
            mode = m_master->m_modalResults.GetModeKinetic_first();
            break;
        default:
            break;
        }//switch
    }
    return mode;
}
OModalModePMap::const_iterator wxViewGL2D::GetIteratorModeBegin()
{
    if (modePlot == 2)
        return m_master->m_modalResults.ModeKineticBegin();
    return m_master->m_modalResults.ModeStrainBegin();
}
OModalModePMap::const_iterator wxViewGL2D::GetIteratorModeEnd()
{
    if (modePlot == 2)
        return m_master->m_modalResults.ModeKineticEnd();
    return m_master->m_modalResults.ModeStrainEnd();
}
void wxViewGL2D::GetModeIndexFrequency(const long int id, long int &k, const bool isConsiderActiveOnly)
{
    if (!m_master) return;
    switch(modePlot){
    case 1:
        m_master->m_modalResults.GetModeStrainIndexFrequency(id,k,isConsiderActiveOnly);
        break;
    case 2:
        m_master->m_modalResults.GetModeKineticIndexFrequency(id,k,isConsiderActiveOnly);
        break;
    default:
        break;
    }//switch
}
void wxViewGL2D::CalculateScale()
{
    drect_chartScale.left   = 0.0;
    drect_chartScale.right  = (coord_frameChart.right - coord_frameChart.left);
    drect_chartScale.bottom = 0.0;
    drect_chartScale.top    = (coord_frameChart.top - coord_frameChart.bottom);
    if (!m_master) return;

    long int nbFreq = GetModeActiveNb();
    if (nbFreq){
        drect_chartScale.right = double(nbFreq);
        OModalMode *mode = GetMode_first();
        if (mode){
            long int nbSet = mode->GetModeSetActiveNb();
            drect_chartScale.top = double(nbSet);
        }
    }
}
void wxViewGL2D::ResizeChartRectWithTickerDimension(size_ &maxSize)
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
// x is the max length from side ticker, y is max heigth from bottom ticker
void wxViewGL2D::CalculateWidthLegendRect(wxClientDC &dc, size_ &maxSize)
{
    //determine width of rect
    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(legendLabelFontSize);

    size_ strSize = size_();
    maxSize = size_();
    double valueInter=0;
    wxString wxstrNumber;
    OFringeValue* fringevalue=NULL;
    const long int nbFringe = legendPaletteSelected->GetFringeNb();
    for (long int i=1; i<nbFringe; i++){
        fringevalue = legendPaletteSelected->GetFringeValue_i(i);
        if (!fringevalue) break;
        valueInter = fringevalue->GetValue();
        wxstrNumber.Clear();
        wxstrNumber << OFringePalette::GetStringLabel(valueInter,legendLabelFormat,legendLabelFontSignificantDigits,isLegendLabel_hasPercent,isLegendLabelFontLeadingZero);

        strSize = utilFont.GetTextDimension(wxstrNumber);
        if (maxSize.x < strSize.x)
            maxSize.x = strSize.x;
        if (maxSize.y < strSize.y)
            maxSize.y = strSize.y;
    }//for
}
void wxViewGL2D::ResizeChartLegendRect()
{
    if (isLegendDraw){
        switch(legendLocation){
        case LOCATION_TOP:
            coord_frameLegend = coord_frameChart;
            coord_frameLegend.top = rect_frameWindow.bottom;
            coord_frameLegend.bottom = coord_frameLegend.top - rect_legendOffset.top;
            break;
        case LOCATION_BOTTOM:
            coord_frameLegend = coord_frameChart;
            coord_frameLegend.bottom = 0;
            coord_frameLegend.top = coord_frameLegend.bottom + rect_legendOffset.bottom;
            break;
        case LOCATION_LEFT:
            coord_frameLegend = rect_frameWindow;
            coord_frameLegend.top = coord_frameChart.top;
            coord_frameLegend.bottom = coord_frameChart.bottom;
            coord_frameLegend.right = coord_frameLegend.left + rect_legendOffset.left;
            break;
        case LOCATION_RIGHT:
            coord_frameLegend = rect_frameWindow;
            coord_frameLegend.top = coord_frameChart.top;
            coord_frameLegend.bottom = coord_frameChart.bottom;
            coord_frameLegend.left  = coord_frameLegend.right - rect_legendOffset.right;
            break;
        default:
            break;
        }//switch
    }
    rect_frameLegend.left   = coord_frameLegend.left;
    rect_frameLegend.right  = coord_frameLegend.right;
    rect_frameLegend.bottom = rect_frameWindow.bottom - coord_frameLegend.bottom;//ChartExtraBot;
    rect_frameLegend.top    = rect_frameWindow.bottom - coord_frameLegend.top;//ChartExtraBot + ChartH;

}
void wxViewGL2D::ResetDisplayList_All()
{
    BasicPanelGL::ResetDisplayList_All();
    ResetDisplayList_FullPicture();
    ResetDisplayList_Legend();
    //do things
    ResetDisplayListPost();
}
void wxViewGL2D::Draw_FullPicture()
{
    if (list_fullpicture == 0)
        CreateDisplayList_FullPicture();
    glCallList(list_fullpicture);
}
void wxViewGL2D::Draw_Legend()
{
    if (list_legend == 0)
        CreateDisplayList_Legend();
    glCallList(list_legend);
}
void wxViewGL2D::DrawChartTextGL(wxClientDC &dc)
{
    CreateDisplayList_Text_Title(dc);
    CreateDisplayList_Text_LabelSide(dc);
    CreateDisplayList_Text_LabelBottom(dc);

    if ((isUseMouseTrack)&&(isMouseInside)&&(isDataExist)){
        CreateDisplayList_Text_TrackerInfoBox(dc);
    }

    if (isLegendDraw)
        CreateDisplayList_Text_Legend(dc);

}
void wxViewGL2D::CreateDisplayList_FullPicture()
{
    ResetDisplayList_FullPicture();
    if (!m_master) return;
    isDataExist=false;
    int nbFreq = GetModeActiveNb();
    if (nbFreq<=0) return;

    list_fullpicture = glGenLists(1);
    glNewList(list_fullpicture, GL_COMPILE);

    isDataExist=true;
    bool isActive=false;
    OModalMode *mode=NULL;
    long int k=0;

    k=0;
    std::map<long int, std::shared_ptr<OModalMode> > ordered( GetIteratorModeBegin(), GetIteratorModeEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    //for (OModalModePMap::const_iterator it( GetIteratorModeBegin() ), end( GetIteratorModeEnd() ); it != end; ++ it){
    std::weak_ptr<OModalMode> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    mode = (OModalMode*)spt.get();
    if (mode){
        isActive    = mode->GetisActive();
        if (isActive){
            //k=0;
            //GetModeIndexFrequency(id,k,true);
            CreateDisplayList_VerticalMode(mode,k,nbFreq);

            k++;
        }//isActive
    }//mode
    }//if exchange
    }//for
    glEndList();
}
void wxViewGL2D::CreateDisplayList_VerticalMode(OModalMode* mode, const long int kIndex, const long int nbFreq)
{
    if (!mode) return;
    if (!legendPaletteSelected) return;
    bool isActive=false;
    GLfloat lineWidthFrame=1.0f;
    OModalSet* modeset=NULL;
    std::string strName;
    long int nbSet = mode->GetModeSetActiveNb();
    long int k=0;
    if (nbSet<=0) return;
    chartTicker ticker;
    double energyPercent=0.;

    int actualboxDeflateH=0;
    if (isDataBoxDeflateH) {
        actualboxDeflateH=boxDeflateH;
    }
    int actualboxDeflateV=0;
    if (isDataBoxDeflateV){
        actualboxDeflateV=boxDeflateV;
    }

    //double minH=0, minS=0, minV=0;
    //double maxH=0, maxS=0, maxV=0;
    //double H=0, S=0, V=0;
    COLORMAT col = UtilColor::colSetRGB(0,128,128);
    //UtilColor::colRGBtoHSV(color_DataMin,minH,minS,minV);
    //UtilColor::colRGBtoHSV(color_DataMax,maxH,maxS,maxV);
    //double Hrange = (maxH-minH);
    //double Srange = (maxS-minS);
    //double Vrange = (maxV-minV);

    drect_ rec = drect_();
    double y=0., x=0.;

    k=0;
    std::map<std::string, std::shared_ptr<OModalSet> > ordered( mode->ModeSetBegin(), mode->ModeSetEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    //for (OModalSetTxtMap::const_iterator it( mode->ModeSetBegin() ), end( mode->ModeSetEnd() ); it != end; ++ it){
    std::weak_ptr<OModalSet> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    modeset = (OModalSet*)spt.get();
    if (modeset){
        isActive    = modeset->GetisActive();
        strName     = modeset->GetName();
        energyPercent=modeset->GetPercent();
        if (isActive){
            //k=0;
            //mode->GetIndexAlpha(strName,k,true);

            x = double(kIndex)+0.5;
            rec.left  = (x-0.5);
            rec.right = (x+0.5);
            x = double(kIndex)/double(nbFreq);
            y = double(k)+0.5;
            rec.top     = (y+0.5);
            rec.bottom  = (y-0.5);
            //y = (energyPercent/100.);
            //H = Hrange*y + minH;
            //S = Srange*y + minS;
            //V = Vrange*y + minV;
            //col = UtilColor::colHSVtoRGB(H,S,V);
            col = legendPaletteSelected->GetColor_WithVectorValue(energyPercent);

            if (isDataBoxDeflateH || isDataBoxDeflateV){

                rec = UtilRect::rectDeflatePercent(rec,actualboxDeflateH,actualboxDeflateV);
            }

            glDraw_Rectangle(rec,col,color_DataBoxFrame,lineWidthFrame,true,isDrawBoxFrame);


            k++;
        }//isActive

    }//mode
    }//if exchange
    }//for
}
void wxViewGL2D::ReBuildTickerArray()
{
    ReinitOptions();//this way significant digits is reinitialized
    arrayTickerHorizontal.clear();
    arrayTickerVertical.clear();
    if (!m_master) return;
    int nbFreq = GetModeActiveNb();
    if (nbFreq<=0) return;
    bool isActive=false;
    bool isPassedFirst=false;
    OModalMode *mode=NULL;
    std::string strName;
    long int k=0, nmode=0;
    double freq=0.0;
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

    k=0;
    std::map<long int, std::shared_ptr<OModalMode> > ordered( GetIteratorModeBegin(), GetIteratorModeEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    //for (OModalModePMap::const_iterator it( GetIteratorModeBegin() ), end( GetIteratorModeEnd() ); it != end; ++ it){
    std::weak_ptr<OModalMode> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    mode = (OModalMode*)spt.get();
    if (mode){
        isActive    = mode->GetisActive();
        strName     = mode->GetName();
        freq        = mode->GetFrequency();
        nmode       = mode->GetMode();
        if (isActive){
            //k=0;
            //GetModeIndexFrequency(id,k,true);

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

            if (isPassedFirst==false){
                isPassedFirst=true;
                AddTickerArrayVertical(mode);
            }

            k++;
        }//isActive

    }//mode
    }//if exchange
    }//for
}
void wxViewGL2D::ReBuildLegendTickerArray()
{
    arrayTickerLegend.clear();
    if (!m_master) return;
    int nbFreq = GetModeActiveNb();
    if (nbFreq<=0) return;
    OModalMode *mode=NULL;
    double energy=0.0;
    double maxE = 0.0;
    double minE = 100.0;

    std::map<long int, std::shared_ptr<OModalMode> > ordered( GetIteratorModeBegin(), GetIteratorModeEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    //for (OModalModePMap::const_iterator it( GetIteratorModeBegin() ), end( GetIteratorModeEnd() ); it != end; ++ it){
    std::weak_ptr<OModalMode> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    mode = (OModalMode*)spt.get();
    if (mode){
        if (mode->GetisActive()){

        switch(modePlot){
        case 1:
            energy = mode->GetEnergyStrainTotal();
            break;
        case 2:
            energy = mode->GetEnergyKineticTotal();
            break;
        default:
            energy = 0.0;
            break;
        }//switch

        maxE = std::max(energy,maxE);
        minE = std::max(energy,minE);

    }}//mode
    }//if exchange
    }//for
}
void wxViewGL2D::AddTickerArrayVertical(OModalMode* mode)
{
    if (!mode) return;
    bool isActive=false;
    OModalSet* modeset=NULL;
    std::string strName, strNameUser, strSymbol;
    long int nbSet = mode->GetModeSetActiveNb();
    long int k=0;
    if (nbSet<=0) return;
    double hCell   = 1.0/double(nbSet);
    chartTicker ticker;
    double y=0.;

    k = 0;
    std::map<std::string, std::shared_ptr<OModalSet> > ordered( mode->ModeSetBegin(), mode->ModeSetEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    //for (OModalSetTxtMap::const_iterator it( mode->ModeSetBegin() ), end( mode->ModeSetEnd() ); it != end; ++ it){
    std::weak_ptr<OModalSet> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    modeset = (OModalSet*)spt.get();
    if (modeset){
        isActive    = modeset->GetisActive();
        strName     = modeset->GetName();
        strNameUser = modeset->GetNameUser();
        //strSymbol   = modeset->GetSymbol();

        if (isActive){
            //k = 0;
            //mode->GetIndexAlpha(strName,k,true);

            y = double(k)+0.5;

            ticker = chartTicker();
            ticker.value = (double(k)/double(nbSet)) + hCell/2.0;//here ticker.value is in fact percent of the range"
            ticker.imode = k;//needs to be the order, so k is correct
            ticker.strValue = wxString(strNameUser);
            ticker.strKey = wxString(strName);
            ticker.coordWindowFromBottomLeft.y = y;
            ticker.justVert = VERT_JUSTIFY_CENTER;
            ticker.justHoriz = HORIZ_JUSTIFY_RIGHT;
            ticker.recData.top      = double(k) + 1.0;
            ticker.recData.bottom   = double(k);

            arrayTickerVertical.push_back(ticker);

            k++;
        }//isActive
    }//mode
    }//if exchange
    }//for

}
size_ wxViewGL2D::CalculateTickerDimension(wxClientDC &dc)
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
void wxViewGL2D::FindRect_hit(drect_ &rec)
{
    if (!m_master) return;

    const double w =  fabs(double(drect_chartScale.right - drect_chartScale.left));
    const double h =  fabs(double(drect_chartScale.top   - drect_chartScale.bottom));
    const double x = (double)drect_chartScale.left   + (trackingposition_percent.x)*w;
    const double y = (double)drect_chartScale.bottom + (trackingposition_percent.y)*h;

    double intpart=0.0;
    modf(x , &intpart);
    rec.left  = round(intpart);
    rec.right = rec.left + 1.0;

    intpart=0.0;
    modf(y , &intpart);
    rec.bottom  = round(intpart);
    rec.top = rec.bottom + 1.0;

    long int ix = (long int)rec.left;
    long int iy = (long int)rec.bottom; //iy is an index of the order, not a mode

    chartTicker ticker = chartTicker();
    if ( FindVerticalTicker_mode(iy, ticker) ){
        tickerHit.strValue = ticker.strValue;
        tickerHit.strKey = ticker.strKey;
    }

    //search for frequency:
    OModalMode *mode=NULL;
    OModalMode* modeHit=NULL;
    OModalSet* modesetHit=NULL;
    long int k=0;

    k = 0;
    std::map<long int, std::shared_ptr<OModalMode> > ordered( GetIteratorModeBegin(), GetIteratorModeEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    //for (OModalModePMap::const_iterator it( GetIteratorModeBegin() ), end( GetIteratorModeEnd() ); it != end; ++ it){
    std::weak_ptr<OModalMode> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    mode = (OModalMode*)spt.get();
    if (mode){
        if (mode->GetisActive()){
            //k=0;
            //GetModeIndexFrequency(id,k,true);
            if (k == ix){
                modeHit=mode;

                break;
            }
            k++;
        }//isActive
    }//mode
    }//if exchange
    }//for

    if (modeHit){
        modesetHit = modeHit->GetModeSet_key(tickerHit.strKey.ToStdString());
        if (modesetHit){
            tickerHit.value = modesetHit->GetFrequency();
            tickerHit.value2= (modesetHit->GetPercent());
            tickerHit.energy= modesetHit->GetEnergy();

        }

    }



}
bool wxViewGL2D::FindVerticalTicker_mode(long int imode, chartTicker &ticker)
{
    for (unsigned long int i=0; i<arrayTickerVertical.size(); i++){
        if (arrayTickerVertical[i].imode == imode){
            ticker = arrayTickerVertical[i];
            return true;
        }
    }
    return false;
}
void wxViewGL2D::SendMessageHit()
{
    wxCommandEvent eventMouseHit(ID_UPDATE_MOUSEHIT);
    eventMouseHit.SetClientData(&tickerHit);
    GetParent()->ProcessWindowEvent(eventMouseHit);
}
wxString wxViewGL2D::Text_GetTitle()
{
    wxString str="Title";
    if (m_master){
        str = "";
        str << m_master->m_modalResults.GetStringResultName();
    }
    return str;
}
wxString wxViewGL2D::Text_GetTitleModeType()
{
    wxString str="Title";
    switch(modePlot){
    case 1:
        str = "Strain Energy Density Content";
        if (option){
            str = "";
            str << option->GetStringTitleEnergyStrain();
        }
        break;
    case 2:
        str = "Kinetic Energy Density Content";
        if (option){
            str = "";
            str << option->GetStringTitleEnergyKinetic();
        }
        break;
    default:
        break;
    }//switch
    return str;
}
void wxViewGL2D::CreateDisplayList_Text_Title(wxClientDC &dc)
{
    if ((!isDrawTitle)&&(!isDrawTitleSub)) return;

    wxString xTitleTop = Text_GetTitleModeType();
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
void wxViewGL2D::CreateDisplayList_Text_LabelSide(wxClientDC &dc)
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

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(fontHeight_TickerSide);
    utilFont.SetFontColor(color_ChartText);



    for (unsigned int i=0; i<nb; i++){
        ticker = arrayTickerVertical.at(i);
        percent= ticker.value;//here ticker.value is in fact percent of the range"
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
void wxViewGL2D::CreateDisplayList_Text_LabelBottom(wxClientDC &dc)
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
void wxViewGL2D::BuildArrayLegendTicker(wxClientDC &dc)
{
    arrayPopItems.clear();

    //to calculate heigth
    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(fontHeight_InfoBox);
    size_ sizeText = size_();
    popItem pitem;


    wxString strLabelType;
    switch(modePlot){
    case 1:
        strLabelType = "Strain Energy Density";
        break;
    case 2:
        strLabelType = "Kinetic Energy Density";
        break;
    default:
        break;
    }//switch
    wxString strLabelComponent = tickerHit.strValue;

    wxString strLabelFreq = "";
    strLabelFreq << UtilString::GetString_double(tickerHit.value,2);
    strLabelFreq << " Hz";

    wxString strLabelPercent = "";
    strLabelPercent << UtilString::GetString_double(tickerHit.value2,2);
    strLabelPercent << " %";

    sizeText = utilFont.GetTextDimension(strLabelType);
    pitem = popItem(strLabelType);
    pitem.itemSizeX = sizeText.x;
    pitem.itemSizeY = sizeText.y;
    arrayPopItems.push_back(pitem);

    sizeText = utilFont.GetTextDimension(strLabelComponent);
    pitem = popItem(strLabelComponent);
    pitem.itemSizeX = sizeText.x;
    pitem.itemSizeY = sizeText.y;
    arrayPopItems.push_back(pitem);

    sizeText = utilFont.GetTextDimension(strLabelFreq);
    pitem = popItem(strLabelFreq);
    pitem.itemSizeX = sizeText.x;
    pitem.itemSizeY = sizeText.y;
    arrayPopItems.push_back(pitem);

    sizeText = utilFont.GetTextDimension(strLabelPercent);
    pitem = popItem(strLabelPercent);
    pitem.itemSizeX = sizeText.x;
    pitem.itemSizeY = sizeText.y;
    arrayPopItems.push_back(pitem);

}
void wxViewGL2D::CreateDisplayList_Text_TrackerInfoBox(wxClientDC &dc)
{
    if (!isMouseTrackInfoBox) return;
    BuildArrayLegendTicker(dc);
    const int interLine = 5;
    const int padX = 4; //each side
    GLfloat linewidth = 1.0f;

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(fontHeight_InfoBox);
    utilFont.SetFontColor(colorInfoBoxText);

    //determine size of rectangle
    wxString strItem;
    int sizeMaxX = 0;
    size_ rect_confinedTickerText = size_();
    for (unsigned int i=0; i<arrayPopItems.size(); i++){
        popItem infoLegend = arrayPopItems[i];

        if (i==0){
            rect_confinedTickerText.y = (infoLegend.itemSizeY + 2*interLine);//interline is for top and bottom padding
            sizeMaxX = infoLegend.itemSizeX;
        }
        else{
            rect_confinedTickerText.y += (infoLegend.itemSizeY + interLine);
            sizeMaxX = std::max(sizeMaxX,infoLegend.itemSizeX);
        }
        rect_confinedTickerText.x = sizeMaxX;
    }//for
    rect_confinedTickerText.x += 2*padX;

    const int labelBoxW = rect_confinedTickerText.x;
    const int labelBoxH = rect_confinedTickerText.y;

    //*******************


    double coordRangeX = fabs(double(coord_frameChart.right - coord_frameChart.left));
    double coordRangeY = fabs(double(coord_frameChart.bottom - coord_frameChart.top));
    double frameInitx = double(coord_frameChart.left);
    double frameInity = double(coord_frameChart.bottom);

    double percentX = tickerHit.recData.left/drect_chartScale.right;//here ticker.value is in fact percent of the range"
    double percentY = tickerHit.recData.top/drect_chartScale.top;//here ticker.value is in fact percent of the range"
    int coordX = (int)round(frameInitx + (percentX * coordRangeX));
    int coordY = (int)round(frameInity + (percentY * coordRangeY));


    rect_ rect_frameLabel;

    if (isMouseTrackInfoBox){//make it trackable
        rect_frameLabel.left = coordX - labelBoxW - 1;
        rect_frameLabel.right = rect_frameLabel.left + labelBoxW;
        rect_frameLabel.top = coordY + labelBoxH + 2;
        rect_frameLabel.bottom = rect_frameLabel.top - labelBoxH;
    }



    if (rect_frameLabel.left <= coord_frameChart.left ){
        percentX = tickerHit.recData.right/drect_chartScale.right;
        coordX = (int)round(frameInitx + (percentX * coordRangeX));
        rect_frameLabel.left = coordX + 1;
        rect_frameLabel.right = rect_frameLabel.left + labelBoxW;
    }
    if (rect_frameLabel.top >= (coord_frameChart.top) ){


        rect_frameLabel.top = coordY - 2;
        rect_frameLabel.bottom = rect_frameLabel.top - labelBoxH;
    }

    glDraw_Rectangle(rect_frameLabel,colorInfoBoxBackground,colorInfoBoxFrame,linewidth,isMouseTrackInfoBoxBackgroundSolid,isMouseTrackInfoBoxFrame);


    wxPoint insertPoint = wxPoint(rect_frameLabel.left + padX, rect_frameLabel.top);
    for (unsigned int i=0; i<arrayPopItems.size(); i++){
        popItem infoLegendTracker = arrayPopItems[i];
        insertPoint.y = rect_frameLabel.top - i*(utilFont.GetFontHeight()+interLine) ;
        utilFont.DrawText(insertPoint.x,insertPoint.y,infoLegendTracker.itemTxt,HORIZ_JUSTIFY_LEFT,VERT_JUSTIFY_TOP);
    }//for

}
void wxViewGL2D::CreateDisplayList_Text_Legend(wxClientDC &dc)
{
    //for now
    double padLegendFrameExtremity = 40;

    if (!legendPaletteSelected) return;
    const long int nbFringe = legendPaletteSelected->GetFringeNb();
    if (nbFringe<2) return;
    OFringeValue* fringevalue=NULL;
    double coordX=0;
    double coordY=0;
    double valueInter;
    wxString wxstrNumber="";
    int horiz_justify=HORIZ_JUSTIFY_LEFT;
    int vert_justify=VERT_JUSTIFY_BOTTOM;
    const double w=fabs(coord_frameLegend.left - coord_frameLegend.right);
    const double h=fabs(coord_frameLegend.top - coord_frameLegend.bottom);
    double di=0, hf=0, gap=0;

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(legendLabelFontSize);
    utilFont.SetFontColor(legendLabelFontColor);

    switch(legendLocation){
    case LOCATION_TOP:
        hf = w - padLegendFrameExtremity;
        gap = hf/nbFringe;
        horiz_justify=HORIZ_JUSTIFY_CENTER;
        coordY = coord_frameLegend.bottom + legendFringebarOffsetFromFrame + h*(legendFringeBarWidth/100.);
        coordY += gap*(legendLabelOffsetFromFringeBox/100.0);//offset
        vert_justify=VERT_JUSTIFY_BOTTOM;
        if (isLegendLabelLeftBottom){
            coordY = coord_frameLegend.top - legendFringebarOffsetFromFrame - h*(legendFringeBarWidth/100.);
            coordY -= gap*(legendLabelOffsetFromFringeBox/100.0);//offset
            vert_justify=VERT_JUSTIFY_TOP;
        }
        break;
    case LOCATION_BOTTOM:
        hf = w - padLegendFrameExtremity;
        gap = hf/nbFringe;
        horiz_justify=HORIZ_JUSTIFY_CENTER;
        coordY = coord_frameLegend.bottom + legendFringebarOffsetFromFrame + h*(legendFringeBarWidth/100.);
        coordY += gap*(legendLabelOffsetFromFringeBox/100.0);//offset
        vert_justify=VERT_JUSTIFY_BOTTOM;
        if (isLegendLabelLeftBottom){
            coordY = coord_frameLegend.top - legendFringebarOffsetFromFrame - h*(legendFringeBarWidth/100.);
            coordY -= gap*(legendLabelOffsetFromFringeBox/100.0);//offset
            vert_justify=VERT_JUSTIFY_TOP;
        }
        break;
    case LOCATION_LEFT:
        hf = h - padLegendFrameExtremity;
        gap = hf/nbFringe;
        vert_justify=VERT_JUSTIFY_CENTER;
        coordX = coord_frameLegend.left + legendFringebarOffsetFromFrame + w*(legendFringeBarWidth/100.);//this coordX is at the right of the fringes
        coordX += gap*(legendLabelOffsetFromFringeBox/100.0);//offset
        horiz_justify=HORIZ_JUSTIFY_LEFT;
        if (isLegendLabelLeftBottom){
            coordX = coord_frameLegend.right - legendFringebarOffsetFromFrame - w*(legendFringeBarWidth/100.);
            coordX -= gap*(legendLabelOffsetFromFringeBox/100.0);//offset
            horiz_justify=HORIZ_JUSTIFY_RIGHT;
        }
        break;
    case LOCATION_RIGHT:
        hf = h - padLegendFrameExtremity;
        gap = hf/nbFringe;
        vert_justify=VERT_JUSTIFY_CENTER;
        coordX = coord_frameLegend.left + legendFringebarOffsetFromFrame + w*(legendFringeBarWidth/100.);
        coordX += gap*(legendLabelOffsetFromFringeBox/100.0);//offset
        horiz_justify=HORIZ_JUSTIFY_LEFT;
        if (isLegendLabelLeftBottom){
            coordX = coord_frameLegend.right - legendFringebarOffsetFromFrame - w*(legendFringeBarWidth/100.);
            coordX -= gap*(legendLabelOffsetFromFringeBox/100.0);//offset
            horiz_justify=HORIZ_JUSTIFY_RIGHT;
        }
        break;
    default:
        break;
    }//switch

    for (int i=1; i<nbFringe; i++){
        di = (double)i;
        fringevalue = legendPaletteSelected->GetFringeValue_i(i);
        if (!fringevalue) break;
        valueInter = fringevalue->GetValue();
        wxstrNumber = "";
        wxstrNumber << OFringePalette::GetStringLabel(valueInter,legendLabelFormat,legendLabelFontSignificantDigits,isLegendLabel_hasPercent,isLegendLabelFontLeadingZero);

        switch(legendLocation){
        case LOCATION_TOP:
            coordX = coord_frameLegend.left + (padLegendFrameExtremity/2) + (di * gap);// + (gap);
            break;
        case LOCATION_BOTTOM:
            coordX = coord_frameLegend.left + (padLegendFrameExtremity/2) + (di * gap);// + (gap);
            break;
        case LOCATION_LEFT:
            coordY = coord_frameLegend.bottom + (padLegendFrameExtremity/2) + (di * gap);// + (gap);
            break;
        case LOCATION_RIGHT:
            coordY = coord_frameLegend.bottom + (padLegendFrameExtremity/2) + (di * gap);// + (gap);
            break;
        default:
            break;
        }//switch

        utilFont.DrawText(coordX,coordY,wxstrNumber,horiz_justify,vert_justify);


    }//for

}
void wxViewGL2D::CreateDisplayList_Legend()
{
    //for now
    double padLegendFrameExtremity = 40;

    ResetDisplayList_Legend();
    if (!legendPaletteSelected) return;
    const long int nbFringe = legendPaletteSelected->GetFringeNb();
    if (nbFringe<2) return;
    COLORMAT col = UtilColor::colSetRGB(0,0,0);
    drect_ rec = UtilRect::Get_drect_from_rect(coord_frameLegend);
    drect_ recFringe = rec;
    const double w=rec.getWidth();
    const double h=rec.getHeight();
    double di=0, hf=0, gap=0;
    double boxDeflateH = legendFringeBarDeflate;
    double boxDeflateV = legendFringeBarDeflate;

    switch(legendLocation){
    case LOCATION_TOP:
        boxDeflateV = 0.0;
        hf = w - padLegendFrameExtremity;
        gap = hf/nbFringe;
        rec.bottom = coord_frameLegend.bottom + legendFringebarOffsetFromFrame;
        rec.top = rec.bottom + h*(legendFringeBarWidth/100.);
        if (isLegendLabelLeftBottom){
            rec.top = coord_frameLegend.top - legendFringebarOffsetFromFrame;
            rec.bottom = rec.top - h*(legendFringeBarWidth/100.);
        }
        break;
    case LOCATION_BOTTOM:
        boxDeflateV = 0.0;
        hf = w - padLegendFrameExtremity;
        gap = hf/nbFringe;
        rec.bottom = coord_frameLegend.bottom + legendFringebarOffsetFromFrame;
        rec.top = rec.bottom + h*(legendFringeBarWidth/100.);
        if (isLegendLabelLeftBottom){
            rec.top = coord_frameLegend.top - legendFringebarOffsetFromFrame;
            rec.bottom = rec.top - h*(legendFringeBarWidth/100.);
        }
        break;
    case LOCATION_LEFT:
        boxDeflateH = 0.0;
        hf = h - padLegendFrameExtremity;
        gap = hf/nbFringe;
        rec.left = coord_frameLegend.left + legendFringebarOffsetFromFrame;
        rec.right = rec.left + w*(legendFringeBarWidth/100.);
        if (isLegendLabelLeftBottom){
            rec.right = coord_frameLegend.right - legendFringebarOffsetFromFrame;
            rec.left = rec.right - w*(legendFringeBarWidth/100.);
        }
        break;
    case LOCATION_RIGHT:
        boxDeflateH = 0.0;
        hf = h - padLegendFrameExtremity;
        gap = hf/nbFringe;
        rec.left = coord_frameLegend.left + legendFringebarOffsetFromFrame;
        rec.right = rec.left + w*(legendFringeBarWidth/100.);
        if (isLegendLabelLeftBottom){
            rec.right = coord_frameLegend.right - legendFringebarOffsetFromFrame;
            rec.left = rec.right - w*(legendFringeBarWidth/100.);
        }
        break;
    default:
        break;
    }//switch

    list_legend = glGenLists(1);
    glNewList(list_legend, GL_COMPILE);

    //coord_frameLegend
    // fill internal color
    //draw number (usually % or number between 0 and 1)
    //draw title

    OFringebar *fringebar=NULL;

    for (int i=0; i<nbFringe; i++){
        di = (double)i;
        fringebar = legendPaletteSelected->GetFringe_i(i);
        if (fringebar){
            col = fringebar->GetColorFringe();
        }

        switch(legendLocation){
        case LOCATION_TOP:
            rec.left = coord_frameLegend.left + (padLegendFrameExtremity/2) + (di * gap);
            rec.right = rec.left + gap;
            break;
        case LOCATION_BOTTOM:
            rec.left = coord_frameLegend.left + (padLegendFrameExtremity/2) + (di * gap);
            rec.right = rec.left + gap;
            break;
        case LOCATION_LEFT:
            rec.bottom = coord_frameLegend.bottom + (padLegendFrameExtremity/2) + (di * gap);
            rec.top = rec.bottom + gap;
            break;
        case LOCATION_RIGHT:
            rec.bottom = coord_frameLegend.bottom + (padLegendFrameExtremity/2) + (di * gap);
            rec.top = rec.bottom + gap;
            break;
        default:
            break;
        }//switch

        recFringe = UtilRect::rectDeflatePercent(rec,boxDeflateH,boxDeflateV);

        glDraw_Rectangle(recFringe, col, legendFringeBarFrameColor, lineThickness_LegendFringeFrame, true, isLegendFringeFrame);

    }//for

    glEndList();


}
void wxViewGL2D::ReinitOptions()
{
    legendPaletteSelected=NULL;
    if (!option) return;

    color_backgroundWindow  = option->GetColorDefaultChartBackgroundWindow();
    color_ChartBackground   = option->GetColorDefaultChartBackgroundChart();
    color_ChartFrame        = option->GetColorDefaultChartBorder();
    color_ChartText         = option->GetColorDefaultChartText();
    color_DataBoxFrame      = option->GetColorDefaultDataBoxFrame();
    color_TrackBoxFrame     = option->GetColorTrackingBoxFrame();

    isChartFrame            = option->GetisDrawChartBorder();
    isUseMouseTrack         = option->GetisUseMouseTrack();
    isMouseTrackHighlightCell=option->GetisMouseTrackHighlightCell();

    fontHeight_Title        = option->GetFontSize_Title();
    fontHeight_TitleSub     = option->GetFontSize_TitleSub();
    fontHeight_InfoBox      = option->GetFontSize_InfoBox();
    fontHeight_TickerSide   = option->m_optionTickerMap.GetFontSize_TickerSide();
    fontHeight_TickerBottom = option->m_optionTickerMap.GetFontSize_TickerBottom();
    tickerpadding_left      = option->m_optionTickerMap.GetFontPadding_TickerSide();
    tickerpadding_bottom    = option->m_optionTickerMap.GetFontPadding_TickerBottom();
    fontDigits_TickerBottom = option->m_optionTickerMap.GetFontDigits_TickerBottom();
    isDrawLabelBottomSkipEvery= option->m_optionTickerMap.GetisTickerBottomSkipEvery();
    isDrawLabelBottomSkipNbLabels= option->m_optionTickerMap.GetisTickerBottomSkipNbLabels();
    isDrawTitle             = option->GetisDrawTitle();
    isDrawTitleSub          = option->GetisDrawTitleSub();

    tickerskipevery_bottom  = option->m_optionTickerMap.GetNbTickerBottomSkipEvery();
    tickerskipnblabels_bottom=option->m_optionTickerMap.GetNbTickerBottomSkipNbLabels();
    isLabelSide             = option->m_optionTickerMap.GetisLabelSide();
    fontSize_LabelSide      = option->m_optionTickerMap.GetFontSize_LabelSide();
    isLabelBottom           = option->m_optionTickerMap.GetisLabelBottom();
    fontSize_LabelBottom    = option->m_optionTickerMap.GetFontSize_LabelBottom();
    wxLabelSide="";
    wxLabelBottom="";
    wxLabelSide             << option->m_optionTickerMap.GetStringLabelSide();
    wxLabelBottom           << option->m_optionTickerMap.GetStringLabelBottom();

    isDataBoxDeflateH       = option->GetisDataDeflateBoxesH();
    isDataBoxDeflateV       = option->GetisDataDeflateBoxesV();
    isDrawBoxFrame          = option->GetisDataDrawFrame();
    boxDeflateH             = option->GetBoxDeflateH();
    boxDeflateV             = option->GetBoxDeflateV();
    lineThickness_ChartFrame= (GLfloat)option->GetFrameThickness();
    isLegendDraw            = option->m_optionLegendFringe.GetisDraw();
    isLegendFrame           = option->m_optionLegendFringe.GetisFrame();
    legendLocation          = option->m_optionLegendFringe.GetLegendLocation();
    legendWidth             = option->m_optionLegendFringe.GetOverallWidth();
    legendFringebarOffsetFromFrame=option->m_optionLegendFringe.GetFringebarOffsetFromFrame();
    isLegendBackgroundFilled= (bool)(option->m_optionLegendFringe.GetisBackgroundFilled());

    legendLabelFontColor            = option->m_optionLegendFringe.GetColorLabelFont();
    legendFringeBarFrameColor       = option->m_optionLegendFringe.GetColorFringeBarFrame();
    isLegendLabel                   = option->m_optionLegendFringe.GetisLabel();
    isLegendLabel_hasPercent        = option->m_optionLegendFringe.GetisLabel_hasPercent();
    isLegendLabelFontLeadingZero    = option->m_optionLegendFringe.GetisLabelFontLeadingZero();
    isLegendFringeFrame             = option->m_optionLegendFringe.GetisFringeFrame();
    isLegendLabelLeftBottom         = option->m_optionLegendFringe.GetisLabelLeftBottom();
    legendLabelFormat               = option->m_optionLegendFringe.GetLabelFormat();
    legendLabelFontSize             = option->m_optionLegendFringe.GetLabelFontSize();
    legendLabelFontSignificantDigits= option->m_optionLegendFringe.GetLabelFontSignificantDigits();
    legendLabelOffsetFromFringeBox  = option->m_optionLegendFringe.GetLabelOffsetFromFringeBox();
    legendFringeBarWidth            = option->m_optionLegendFringe.GetFringeBarWidth();
    legendFringeBarDeflate          = option->m_optionLegendFringe.GetFringeBarDeflate();
    std::string strPaletteSelection = option->m_optionLegendFringe.GetStringPaletteSelection();
    legendPaletteSelected           = option->m_optionLegendFringe.GetPalette_key(strPaletteSelection);

    isMouseTrackInfoBox                 = option->GetisMouseTrackInfoBox();
    isMouseTrackInfoBoxFrame            = option->GetisMouseTrackInfoBoxFrame();
    isMouseTrackInfoBoxBackgroundSolid  = option->GetisMouseTrackInfoBoxBackgroundSolid();
    colorInfoBoxFrame       = option->GetColorInfoBoxFrame();
    colorInfoBoxBackground  = option->GetColorInfoBoxBackground();
    colorInfoBoxText        = option->GetColorInfoBoxText();
    color_LegendFrame       = option->m_optionLegendFringe.GetColorFrame();
    color_LegendBackground  = option->m_optionLegendFringe.GetColorBackground();
    lineThickness_LegendFrame= (GLfloat)(option->m_optionLegendFringe.GetFrameThickness());
    lineThickness_LegendFringeFrame= (GLfloat)(option->m_optionLegendFringe.GetFringeBarFrameThickness());


}
bool wxViewGL2D::InitLegendSize(wxClientDC &dc, wxSize parentSize, wxPoint parentPosition, wxSize &parentLegendSize, wxPoint &parentLegendPosition)
{
    bool isChanged=false;
    wxSize size_new;
    wxPoint pos_new;
    const int parentW = parentSize.GetWidth();
    const int parentH = parentSize.GetHeight();

    size_ maxSize;
    CalculateWidthLegendRect(dc, maxSize);
    int width = legendWidth;//some number


    switch(legendLocation){
    case LOCATION_TOP:
        width += maxSize.y;
        size_new.SetWidth( parentW );
        size_new.SetHeight( width );
        pos_new.x = parentPosition.x;
        pos_new.y = parentPosition.y;
        break;
    case LOCATION_BOTTOM:
        width += maxSize.y;
        size_new.SetWidth( parentW );
        size_new.SetHeight( width );
        pos_new.x = parentPosition.x;
        pos_new.y = parentPosition.y + parentH - width;
        break;
    case LOCATION_LEFT:
        width += maxSize.x;
        size_new.SetHeight( parentH );
        size_new.SetWidth( width );
        pos_new.x = parentPosition.x;
        pos_new.y = parentPosition.y;
        break;
    case LOCATION_RIGHT:
        width += maxSize.x;
        size_new.SetHeight( parentH );
        size_new.SetWidth( width );
        pos_new.x = parentPosition.x + parentW - width;
        pos_new.y = parentPosition.y;
        break;
    default:
        break;
    }//switch

    if (legendSize != size_new){
        legendSize = size_new;
        isChanged=true;
    }
    if (legendPosition != pos_new){
        legendPosition = pos_new;
        isChanged=true;
    }
    parentLegendSize = legendSize;
    parentLegendPosition = legendPosition;

    return isChanged;
}
void wxViewGL2D::mouseMoved(wxMouseEvent& event)
{
    event.Skip();
    if (!isUseMouseTrack) return;
    wxPoint point = event.GetPosition();
    isMouseInside = testIsMouseInsideChart(point,rect_frameChart);

    Invalidate();

}
void wxViewGL2D::mouseLeftClick(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewGL2D::mouseLeftClickUp(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewGL2D::mouseLeftClickDouble(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewGL2D::mouseMiddleClick(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewGL2D::mouseMiddleClickUp(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewGL2D::BuildMenuLegendPalette(wxMenu* submenu)
{
    if (!submenu) return;
    if (!option) return;
    wxString strPaletteSelected = "";
    strPaletteSelected << option->m_optionLegendFringe.GetStringPaletteSelection();
    bool isActive=false;
    OFringePalette *palette = NULL;
    wxString strName="";
    const int idMenu_base = 7777;//some id base
    int port_num=0;

    //re-order in alphjabetical
	std::map<std::string, std::shared_ptr<OFringePalette> > ordered( option->m_optionLegendFringe.PaletteMapBegin(), option->m_optionLegendFringe.PaletteMapEnd() );
	for(auto it = ordered.begin(); it != ordered.end(); ++it){

    std::weak_ptr<OFringePalette> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    palette = (OFringePalette*)spt.get();
    if (palette){
        isActive    = palette->GetisActive();
        strName     = wxString(palette->GetName());
        port_num++;
        int id = idMenu_base + port_num;
        if (isActive){
            submenu->AppendCheckItem(id, strName);
            if ( strPaletteSelected.IsSameAs(strName,true)) submenu->Check(id,true);
            Bind(wxEVT_MENU, [this,strName](wxCommandEvent&)
            {
                this->option->m_optionLegendFringe.SetStringPaletteSelection(strName.ToStdString());
                this->Invalidate(true);
            }, id);//Bind
        }//active
    }//palette
    }//if OFringePalette
    }//for

}
void wxViewGL2D::mouseRightClick(wxMouseEvent& event)
{
    event.Skip();
    wxPoint point = event.GetPosition();
    bool isInsideMainWindow = testIsMouseInsideChart(point,rect_frameWindow );
    if (isInsideMainWindow){
        bool isInsideLegend = testIsMouseInsideChart(point,rect_frameLegend );
        wxMenu menu;
        menu.AppendCheckItem(CONTEXTVIEW_LEGEND_SWITCH, _("Show Legend"));
        menu.Check(CONTEXTVIEW_LEGEND_SWITCH,isLegendDraw);
        if (isInsideLegend){
            wxMenu* menuPosition = new wxMenu;//submenu must be allocated with 'new' and left to die on their own.
            if (!menuPosition) return;
            menuPosition->Append(CONTEXTVIEW_LEGEND_POSITION_LEFT, _("Left"), wxEmptyString, wxITEM_NORMAL);
            menuPosition->Append(CONTEXTVIEW_LEGEND_POSITION_RIGHT, _("Right"), wxEmptyString, wxITEM_NORMAL);
            menuPosition->Append(CONTEXTVIEW_LEGEND_POSITION_TOP, _("Top"), wxEmptyString, wxITEM_NORMAL);
            menuPosition->Append(CONTEXTVIEW_LEGEND_POSITION_BOTTOM, _("Bottom"), wxEmptyString, wxITEM_NORMAL);
            switch(legendLocation){
        case LOCATION_TOP:
            menuPosition->Enable(CONTEXTVIEW_LEGEND_POSITION_TOP,false);
            break;
        case LOCATION_BOTTOM:
            menuPosition->Enable(CONTEXTVIEW_LEGEND_POSITION_BOTTOM,false);
            break;
        case LOCATION_LEFT:
            menuPosition->Enable(CONTEXTVIEW_LEGEND_POSITION_LEFT,false);
            break;
        case LOCATION_RIGHT:
            menuPosition->Enable(CONTEXTVIEW_LEGEND_POSITION_RIGHT,false);
            break;
        default:
            break;
        }//switch
        menu.AppendSeparator();
        menu.AppendSubMenu(menuPosition, _("Legend Position"),  wxEmptyString);
        wxMenu* menuPalette = new wxMenu;//submenu must be allocated with 'new' and left to die on their own.
        BuildMenuLegendPalette(menuPalette);
        if (menuPalette) menu.AppendSubMenu(menuPalette, _("Legend Palette"),  wxEmptyString);
        }//isInsideLegend

        menu.AppendSeparator();
        menu.AppendCheckItem(CONTEXTVIEW_TITLE_SWITCH, _("Show Title"));
        menu.Check(CONTEXTVIEW_TITLE_SWITCH,option->GetisDrawTitle());
        menu.AppendCheckItem(CONTEXTVIEW_SUBTITLE_SWITCH, _("Show Sub Title"));
        menu.Check(CONTEXTVIEW_SUBTITLE_SWITCH,option->GetisDrawTitleSub());

        menu.AppendSeparator();
        menu.Append(CONTEXTVIEW_COPYIMAGE,   _("Copy to Clipboard"),  wxEmptyString, wxITEM_NORMAL);
        PopupMenu(&menu);
    }//isInsideMainWindow


}
void wxViewGL2D::mouseRightClickUp(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewGL2D::mouseWheelMoved(wxMouseEvent& event)
{
    event.Skip();
}
void wxViewGL2D::onKeyDown(wxKeyEvent& event)
{
    event.Skip();
}
void wxViewGL2D::onKeyUp(wxKeyEvent& event)
{
    event.Skip();
}
void wxViewGL2D::OnMenu_LegendPositionLeft(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendFringe.SetLegendLocation(LOCATION_LEFT);
        Invalidate(true);
    }
}
void wxViewGL2D::OnMenu_LegendPositionRight(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendFringe.SetLegendLocation(LOCATION_RIGHT);
        Invalidate(true);
    }
}
void wxViewGL2D::OnMenu_LegendPositionTop(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendFringe.SetLegendLocation(LOCATION_TOP);
        Invalidate(true);
    }
}
void wxViewGL2D::OnMenu_LegendPositionBottom(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendFringe.SetLegendLocation(LOCATION_BOTTOM);
        Invalidate(true);
    }
}
void wxViewGL2D::OnMenu_LegendSwitch(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->m_optionLegendFringe.SetisDraw(!option->m_optionLegendFringe.GetisDraw());
        Invalidate(true);
    }
}
void wxViewGL2D::OnMenu_TitleSwitch(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisDrawTitle(!option->GetisDrawTitle());
        Invalidate(true);
    }
}
void wxViewGL2D::OnMenu_SubtitleSwitch(wxCommandEvent &event)
{
    event.Skip();
    if (option){
        option->SetisDrawTitleSub(!option->GetisDrawTitleSub());
        Invalidate(true);
    }
}
void wxViewGL2D::OnMenu_CopyImage(wxCommandEvent &event)
{
    event.Skip();
    image = GetImage();
    wxCommandEvent eventCopyImage(CONTEXTVIEW_COPYIMAGE);
    eventCopyImage.SetClientData(&image);
    GetParent()->ProcessWindowEvent(eventCopyImage);
}
