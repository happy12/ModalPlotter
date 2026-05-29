#ifndef WXVIEWDYNAMICGL_H
#define WXVIEWDYNAMICGL_H

#include "UtilRect.h"
#include "UtilColor.h"
#include "UtilString.h"

#include "BasicPanelGL.h"

#include "COption.h"
#include "CMaster.h"

#include "wxViewGL2D.h" // because of chartTickerArray
#include "wxViewMassGL.h" //because of strokeLegendArray


class wxViewDynamicGL : public BasicPanelGL
{
public:
    wxViewDynamicGL(wxWindow* parent,wxWindowID id, const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=0, const wxString &name=wxPanelNameStr);
    virtual ~wxViewDynamicGL();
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

    long int GetDataNb();
    void Draw_FullPicture();
    void Draw_Legend();
    void DrawChartTextGL(wxClientDC &dc);

    void CreateDisplayList_FullPicture();
    void CreateDisplayList_Legend();
    void CreateDisplayList_Text_Title(wxClientDC &dc);
    void CreateDisplayList_Text_LabelSide(wxClientDC &dc);
    void CreateDisplayList_Text_LabelBottom(wxClientDC &dc);
    //void CreateDisplayList_Text_TrackerInfoBox(wxClientDC &dc);
    void CreateDisplayList_Text_Legend(wxClientDC &dc);

    GLuint list_fullpicture;
    GLuint list_legend;

    bool isDataExist;

    COLORMAT color_ChartBackground;
    COLORMAT color_ChartFrame;
    COLORMAT color_ChartText;
    COLORMAT color_ChartGridH;
    COLORMAT color_ChartGridV;
    COLORMAT colorInfoBoxFrame;
    COLORMAT colorInfoBoxBackground;
    COLORMAT colorInfoBoxText;
    COLORMAT color_LegendFrame;
    COLORMAT color_LegendBackground;
    COLORMAT color_legendLabelFont;

    GLfloat lineThickness_ChartFrame;
    GLfloat linewidthGrid;
    GLfloat lineThickness_LegendFrame;
    GLfloat linewidthDynamicDataLine;

    bool isChartFrame;
    bool isDrawTitle;
    bool isDrawTitleSub;
    bool isChartGrigH;
    bool isChartGrigV;
    bool isLegendDraw;
    bool isLegendFrame;
    bool isLegendLabel;
    bool isLegendBackgroundFilled;
    int legendLocation;
    int legendWidth;
    int legendInsidePaddingWidth;//between frame and the first stroke
    int legendInsidePaddingLength;//between frame and the first stroke
    int legendLabelFontSize;
    int legendLabelOffsetFromStroke;
    int legendStrokeLength;//pixels
    int legendPadFrameX;
    int legendPadFrameY;

    bool isPlotDynamicDataDisp;
    bool isPlotDynamicDataDispX;
    bool isPlotDynamicDataDispY;
    bool isPlotDynamicDataDispZ;
    bool isPlotDynamicDataVelo;
    bool isPlotDynamicDataVeloX;
    bool isPlotDynamicDataVeloY;
    bool isPlotDynamicDataVeloZ;
    bool isPlotDynamicDataAccel;
    bool isPlotDynamicDataAccelX;
    bool isPlotDynamicDataAccelY;
    bool isPlotDynamicDataAccelZ;
    bool isTickerSideLog;
    int  unitTickerSideLog;//0=original, 1=db

    int fontHeight_Title;
    int fontHeight_TitleSub;
    int fontHeight_TickerSide;
    int fontHeight_TickerBottom;
    int fontDigits_TickerBottom;
    int justificationHoriz_tickerSide;
    int tickerpadding_left;
    int tickerpadding_bottom;
    int tickerskipevery_bottom;
    int tickerskipnblabels_bottom;
    int originalChartMargin_left;
    int originalChartMargin_bottom;

    bool isLabelSide;
    int fontSize_LabelSide;
    bool isLabelBottom;
    int fontSize_LabelBottom;
    wxString wxLabelSide;
    wxString wxLabelBottom;

    int linestyleGridH;
    int linestyleGridV;

    bool isDrawLabelBottom;
    bool isDrawLabelBottomSkipEvery;
    bool isDrawLabelBottomSkipNbLabels;

    chartTickerArray arrayTickerHorizontal;
    chartTickerArray arrayTickerVertical;
    strokeLegendArray arrayStrokeLegend;

    rect_ rect_legendOffset;
    wxSize legendSize;
    wxPoint legendPosition;
    rect_ coord_frameLegend;
    rect_ rect_frameLegend;//only used for the right click mouse right now

    minmax_ minmaxValue;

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

    void OnMenu_LegendSwitch(wxCommandEvent &event);
    void OnMenu_TitleSwitch(wxCommandEvent &event);
    void OnMenu_SubtitleSwitch(wxCommandEvent &event);
    void OnMenu_CopyImage(wxCommandEvent &event);
    void OnMenu_ExportExcel(wxCommandEvent &event);

    void OnMenu_ViewDisp(wxCommandEvent &event);
    void OnMenu_ViewDispX(wxCommandEvent &event);
    void OnMenu_ViewDispY(wxCommandEvent &event);
    void OnMenu_ViewDispZ(wxCommandEvent &event);
    void OnMenu_ViewVelo(wxCommandEvent &event);
    void OnMenu_ViewVeloX(wxCommandEvent &event);
    void OnMenu_ViewVeloY(wxCommandEvent &event);
    void OnMenu_ViewVeloZ(wxCommandEvent &event);
    void OnMenu_ViewAccel(wxCommandEvent &event);
    void OnMenu_ViewAccelX(wxCommandEvent &event);
    void OnMenu_ViewAccelY(wxCommandEvent &event);
    void OnMenu_ViewAccelZ(wxCommandEvent &event);
    void OnMenu_ScaleLog(wxCommandEvent &event);

    DECLARE_EVENT_TABLE()
};

#endif // WXVIEWDYNAMICGL_H
