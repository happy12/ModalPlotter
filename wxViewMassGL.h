#ifndef WXVIEWMASSGL_H
#define WXVIEWMASSGL_H

#include "UtilRect.h"
#include "UtilColor.h"
#include "UtilString.h"

#include "BasicPanelGL.h"

#include "COption.h"
#include "CMaster.h"

#include "wxViewGL2D.h"

typedef struct _strokeLegend_{
    wxString strValue;
	int justVert;
	int justHoriz;
	double Txtwidth;
    double Txtheight;
    double Maxheight;
	COLORMAT colorLine;
	COLORMAT colorMarker;
	COLORMAT colorMarkerFiller;
	GLfloat lineWidth;
	int styleMarker;
	bool isPlotLine;
	bool isPlotMarker;
	double markerRadius;
	_strokeLegend_() {
	    strValue.Clear();
	    justVert = VERT_JUSTIFY_BOTTOM;
        justHoriz = HORIZ_JUSTIFY_LEFT;
        Txtwidth = 0.0;
        Txtheight = 0.0;
        Maxheight = 0.0;
        colorLine = UtilColor::colSetRGB(0,0,0);
        colorMarker = UtilColor::colSetRGB(0,0,0);
        colorMarkerFiller = UtilColor::colSetRGB(0,0,0);
        lineWidth = 1.0f;
        styleMarker = 0;
        isPlotLine = false;
        isPlotMarker = false;
        markerRadius = 5.0;
    }
} strokeLegend;
typedef std::vector<strokeLegend> strokeLegendArray;


class wxViewMassGL : public BasicPanelGL
{
public:
    wxViewMassGL(wxWindow* parent,wxWindowID id, const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=0, const wxString &name=wxPanelNameStr);
    virtual ~wxViewMassGL();
    virtual bool Invalidate(bool isResetDisplayAll=false);
    wxString Text_GetTitle();

    void SetMaster(CMaster* p) {m_master = p; isMouseInside=false;};
    void ReBuildTickerArray();

protected:
    virtual bool DrawGL(wxPaintDC &paintdc);
    virtual void CalculateRectChart(wxClientDC &dc);
    virtual void CalculateScale();
    virtual void ResetDisplayList_All();
    virtual void ReinitOptions();


protected:
    CMaster* m_master;

    long int GetModeNb();
    void Draw_FullPicture();
    void Draw_Legend();
    void DrawChartTextGL(wxClientDC &dc);
    bool InitLegendSize(wxSize parentSize, wxPoint parentPosition, wxSize &parentLegendSize, wxPoint &parentLegendPosition);

    void CreateDisplayList_FullPicture();
    void CreateDisplayList_Legend();
    void CreateDisplayList_Text_Title(wxClientDC &dc);
    void CreateDisplayList_Text_LabelSide(wxClientDC &dc);
    void CreateDisplayList_Text_LabelBottom(wxClientDC &dc);
    //void CreateDisplayList_Text_TrackerInfoBox(wxClientDC &dc);
    void CreateDisplayList_Text_Legend(wxClientDC &dc);


    GLuint list_fullpicture;
    GLuint list_legend;

    //rect_ rect_legendOffset;
    wxSize legendSize;
    wxPoint legendPosition;
    rect_ coord_frameLegend;
    rect_ rect_frameLegend;//only used for the right click mouse right now

    COLORMAT color_ChartBackground;
    COLORMAT color_ChartFrame;
    COLORMAT color_ChartGridH;
    COLORMAT color_ChartGridV;
    COLORMAT color_ChartText;
    COLORMAT colorInfoBoxFrame;
    COLORMAT colorInfoBoxBackground;
    COLORMAT colorInfoBoxText;
    COLORMAT color_LegendFrame;
    COLORMAT color_LegendBackground;
    COLORMAT color_legendLabelFont;
    COLORMAT colorMassDataLineX;
    COLORMAT colorMassDataLineY;
    COLORMAT colorMassDataLineZ;
    COLORMAT colorMassDataMarkerX;
    COLORMAT colorMassDataMarkerY;
    COLORMAT colorMassDataMarkerZ;
    COLORMAT colorMassDataMarkerFillerX;
    COLORMAT colorMassDataMarkerFillerY;
    COLORMAT colorMassDataMarkerFillerZ;

    bool isChartFrame;
    bool isDrawTitle;
    bool isDrawTitleSub;
    bool isDrawLabelBottom;
    bool isDrawLabelBottomSkipEvery;
    bool isDrawLabelBottomSkipNbLabels;
    bool isLegendDraw;
    bool isLegendFrame;
    bool isLegendBackgroundFilled;
    bool isChartGrigH;
    bool isChartGrigV;

    bool isDataExist;
    int fontHeight_Title;
    int fontHeight_TitleSub;
    int fontHeight_TickerSide;
    int fontHeight_TickerBottom;
    int fontDigits_TickerBottom;
    int originalChartMargin_left;
    int originalChartMargin_bottom;
    int tickerpadding_left;
    int tickerpadding_bottom;
    int tickerskipevery_bottom;
    int tickerskipnblabels_bottom;
    GLfloat lineThickness_ChartFrame;
    GLfloat lineThickness_LegendFrame;
    GLfloat lineThickness_LegendFringeFrame;
    GLfloat linewidthGrid;
    GLfloat linewidthMassDataLineX;
    GLfloat linewidthMassDataLineY;
    GLfloat linewidthMassDataLineZ;
    int justificationHoriz_tickerSide;
    int linestyleGridH;
    int linestyleGridV;
    int styleMassMarkerX;
    int styleMassMarkerY;
    int styleMassMarkerZ;
    bool isPlotMassDataX;
    bool isPlotMassDataY;
    bool isPlotMassDataZ;
    bool isPlotMassDataMarkerX;
    bool isPlotMassDataMarkerY;
    bool isPlotMassDataMarkerZ;
    bool isPlotMassDataLineX;
    bool isPlotMassDataLineY;
    bool isPlotMassDataLineZ;

    bool isLegendLabel;
    int legendLocation;
    int legendWidth;
    int legendLabelFontSize;
    int legendLabelOffsetFromStroke;
    int legendStrokeLength;//pixels
    int legendInsidePaddingWidth;//between frame and the first stroke
    int legendInsidePaddingLength;//between frame and the first stroke
    int legendPadFrameX;
    int legendPadFrameY;

    bool isLabelSide;
    int fontSize_LabelSide;
    bool isLabelBottom;
    int fontSize_LabelBottom;
    wxString wxLabelSide;
    wxString wxLabelBottom;

    chartTickerArray arrayTickerHorizontal;
    chartTickerArray arrayTickerVertical;
    strokeLegendArray arrayStrokeLegend;

    size_ maxStrokeSize;
    size_ CalculateTickerDimension(wxClientDC &dc);
    size_ CalculateLegendDimension(wxClientDC &dc);
    void ResizeChartRectWithTickerDimension(size_ &maxSize);
    void ResizeChartLegendRect();
    void ReBuildArrayLegendStroke();

private:

    void ResetDisplayList_FullPicture() {BasicPanelGL::ResetDisplayListGeneric(list_fullpicture);};
    void ResetDisplayList_Legend() {BasicPanelGL::ResetDisplayListGeneric(list_legend);};

    void glDraw_GridH(COLORMAT &colLine, const GLfloat &linewidth, const int linestyle);
    void glDraw_GridV(COLORMAT &colLine, const GLfloat &linewidth, const int linestyle);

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

    void OnMenu_LegendPositionTopLeft(wxCommandEvent &event);
    void OnMenu_LegendPositionBottomLeft(wxCommandEvent &event);
    void OnMenu_LegendPositionBottomRight(wxCommandEvent &event);
    void OnMenu_LegendPositionTopRight(wxCommandEvent &event);
    void OnMenu_LegendSwitch(wxCommandEvent &event);
    void OnMenu_TitleSwitch(wxCommandEvent &event);
    void OnMenu_SubtitleSwitch(wxCommandEvent &event);
    void OnMenu_CopyImage(wxCommandEvent &event);
    void OnMenu_ExportExcel(wxCommandEvent &event);

    DECLARE_EVENT_TABLE()
};

#endif // WXVIEWMASSGL_H
