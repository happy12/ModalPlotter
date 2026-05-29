#ifndef WXVIEWGL2D_H
#define WXVIEWGL2D_H

#define MOVEMODE_PAN        1
#define MOVEMODE_ZOOM       2
#define MOVEMODE_ROTATE     3
#define MOVEMODE_ROTATEFLAT 4
#define MOVEMODE_SELECT     5

#include "UtilRect.h"
#include "UtilColor.h"
#include "UtilString.h"

#include "BasicPanelGL.h"

#include "COption.h"
#include "CMaster.h"


typedef struct _chartTicker_{
    wxString strValue, strKey;
    double value;
    double value2;
    double energy;
    long int imode;
    double Txtwidth;
    double Txtheight;
    int significantDigit;
	point_ coordWindowFromBottomLeft;
	int justVert;
	int justHoriz;
	drect_ recData;
	_chartTicker_() {
	    strValue.Clear();
	    strKey.Clear();
        value = 0.0;
        value2 = 0.0;
        energy= 0.0;
        imode = 0;
        Txtwidth = 0.0;
        Txtheight = 0.0;
        significantDigit=2;
        coordWindowFromBottomLeft = point_();
        justVert = VERT_JUSTIFY_BOTTOM;
        justHoriz = HORIZ_JUSTIFY_LEFT;
        recData = drect_();
    }
} chartTicker;
typedef std::vector<chartTicker> chartTickerArray;

typedef struct _popitem_{
    wxString itemTxt;
    int itemSizeX;
    int itemSizeY;
	_popitem_(wxString str=wxString()) {
        itemTxt = str;
        itemSizeX = 0;
        itemSizeY = 0;
    }
} popItem;
typedef std::vector<popItem> arrayPopItem;


class wxViewGL2D: public BasicPanelGL
{
public:
    wxViewGL2D(wxWindow* parent,wxWindowID id, const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=0, const wxString &name=wxPanelNameStr);
    virtual ~wxViewGL2D();
    virtual bool Invalidate(bool isResetDisplayAll=false);
    wxString Text_GetTitle();
    wxString Text_GetTitleModeType();

	void SetMaster(CMaster* p) {m_master = p; isMouseInside=false;};
	void ReBuildTickerArray();
	void ReBuildLegendTickerArray();

    void SetPlotMode(int m, bool isResetDisplayAll=false);//1=Strain 2=Kinetic

protected:
    virtual bool DrawGL(wxPaintDC &paintdc);
    virtual void CalculateRectChart(wxClientDC &dc);
    virtual void CalculateScale();
    virtual void ResetDisplayList_All();
    virtual void ReinitOptions();


protected:
    CMaster* m_master;
    int modePlot;//1=Strain 2=Kinetic

    void Draw_FullPicture();
    void Draw_Legend();
    void DrawChartTextGL(wxClientDC &dc);
    bool InitLegendSize(wxClientDC &dc, wxSize parentSize, wxPoint parentPosition, wxSize &parentLegendSize, wxPoint &parentLegendPosition);

    void CreateDisplayList_FullPicture();
    void CreateDisplayList_Legend();
    void CreateDisplayList_VerticalMode(OModalMode* mode, const long int kIndex, const long int nbFreq);
    void CreateDisplayList_Text_Title(wxClientDC &dc);
    void CreateDisplayList_Text_LabelSide(wxClientDC &dc);
    void CreateDisplayList_Text_LabelBottom(wxClientDC &dc);
    void CreateDisplayList_Text_TrackerInfoBox(wxClientDC &dc);
    void CreateDisplayList_Text_Legend(wxClientDC &dc);

    void FindRect_hit(drect_ &rec);
    bool FindVerticalTicker_mode(long int imode, chartTicker &ticker);

    long int GetModeActiveNb();
    OModalMode* GetMode_first();
    OModalModePMap::const_iterator GetIteratorModeBegin();
    OModalModePMap::const_iterator GetIteratorModeEnd();
    void GetModeIndexFrequency(const long int id, long int &k, const bool isConsiderActiveOnly);

    void SendMessageHit();

    GLuint list_fullpicture;
    GLuint list_legend;

    rect_ rect_legendOffset;
    wxSize legendSize;
    wxPoint legendPosition;
    rect_ coord_frameLegend;
    rect_ rect_frameLegend;//only used for the right click mouse right now

    bool isDataExist;
    int fontHeight_Title;
    int fontHeight_TitleSub;
    int fontHeight_InfoBox;
    int fontHeight_TickerSide;
    int fontHeight_TickerBottom;
    int fontDigits_TickerBottom;
    int originalChartMargin_left;
    int originalChartMargin_bottom;
    int tickerpadding_left;
    int tickerpadding_bottom;
    int tickerskipevery_bottom;
    int tickerskipnblabels_bottom;
    int boxDeflateH;
    int boxDeflateV;
    GLfloat lineThickness_ChartFrame;
    GLfloat lineThickness_LegendFrame;
    GLfloat lineThickness_LegendFringeFrame;
    int justificationHoriz_tickerSide;
    int legendLocation;
    int legendWidth;
    int legendFringebarOffsetFromFrame;


    COLORMAT color_ChartBackground;
    COLORMAT color_ChartFrame;
    COLORMAT color_ChartText;
    COLORMAT color_DataBoxFrame;
    COLORMAT color_TrackBoxFrame;
    COLORMAT colorInfoBoxFrame;
    COLORMAT colorInfoBoxBackground;
    COLORMAT colorInfoBoxText;
    COLORMAT color_LegendFrame;
    COLORMAT color_LegendBackground;

    bool isChartFrame;
    bool isDrawTitle;
    bool isDrawTitleSub;
    bool isDrawLabelBottom;
    bool isDrawLabelBottomSkipEvery;
    bool isDrawLabelBottomSkipNbLabels;
    bool isDataBoxDeflateH;
    bool isDataBoxDeflateV;
    bool isDrawBoxFrame;
    bool isMouseTrackHighlightCell;
    bool isLegendDraw;
    bool isLegendFrame;
    bool isLegendBackgroundFilled;

    COLORMAT legendLabelFontColor;
    COLORMAT legendFringeBarFrameColor;
    bool isLegendLabel;
    bool isLegendLabel_hasPercent;
    bool isLegendLabelFontLeadingZero;
    bool isLegendFringeFrame;
    bool isLegendLabelLeftBottom;//0=left or bottom, 1=right or top
    int legendLabelFormat; //0=[0.0,1.0], 1=[0,100]
    int legendLabelFontSize;
    int legendLabelFontSignificantDigits;
    int legendLabelOffsetFromFringeBox;
    int legendFringeBarWidth;//percentage of legend width
    int legendFringeBarDeflate;
    OFringePalette* legendPaletteSelected;
    //txtsmartMap<OFringePalette> paletteMap;
    int legendFringeBarFrameThickness;

    bool isLabelSide;
    int fontSize_LabelSide;
    bool isLabelBottom;
    int fontSize_LabelBottom;
    wxString wxLabelSide;
    wxString wxLabelBottom;


    bool isMouseTrackInfoBox;
    bool isMouseTrackInfoBoxFrame;
    bool isMouseTrackInfoBoxBackgroundSolid;

    drect_ recHit;
    chartTicker tickerHit;

    chartTickerArray arrayTickerHorizontal;
    chartTickerArray arrayTickerVertical;
    chartTickerArray arrayTickerLegend;
    arrayPopItem arrayPopItems;

    void AddTickerArrayVertical(OModalMode* mode);
    size_ CalculateTickerDimension(wxClientDC &dc);
    void ResizeChartRectWithTickerDimension(size_ &maxSize);
    void ResizeChartLegendRect();
    void BuildArrayLegendTicker(wxClientDC &dc);
    void CalculateWidthLegendRect(wxClientDC &dc, size_ &maxSize);

    void BuildMenuLegendPalette(wxMenu* submenu);

    void ResetDisplayList_FullPicture() {BasicPanelGL::ResetDisplayListGeneric(list_fullpicture);};
    void ResetDisplayList_Legend() {BasicPanelGL::ResetDisplayListGeneric(list_legend);};


    void mouseMoved(wxMouseEvent& event);
    void mouseLeftClick(wxMouseEvent& event);
    void mouseLeftClickUp(wxMouseEvent& event);
    void mouseLeftClickDouble(wxMouseEvent& event);
    void mouseMiddleClick(wxMouseEvent& event);
    void mouseMiddleClickUp(wxMouseEvent& event);
    void mouseRightClick(wxMouseEvent& event);
    void mouseRightClickUp(wxMouseEvent& event);
    void mouseWheelMoved(wxMouseEvent& event);
    void onKeyDown(wxKeyEvent& event);
    void onKeyUp(wxKeyEvent& event);
    void OnSize(wxSizeEvent& event);

    void OnMenu_LegendPositionLeft(wxCommandEvent &event);
    void OnMenu_LegendPositionRight(wxCommandEvent &event);
    void OnMenu_LegendPositionTop(wxCommandEvent &event);
    void OnMenu_LegendPositionBottom(wxCommandEvent &event);
    void OnMenu_LegendSwitch(wxCommandEvent &event);
    void OnMenu_TitleSwitch(wxCommandEvent &event);
    void OnMenu_SubtitleSwitch(wxCommandEvent &event);
    void OnMenu_CopyImage(wxCommandEvent &event);

    DECLARE_EVENT_TABLE()
};

#endif // WXVIEWGL2D_H
