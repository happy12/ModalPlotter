#ifndef PANELLEGENDGL_H
#define PANELLEGENDGL_H

#include "BasicPanelGL.h"
#include "utilColor.h"

class PanelLegendGL: public BasicPanelGL
{
public:
    PanelLegendGL(wxWindow* parent,wxWindowID id, const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=0, const wxString &name=wxPanelNameStr);
    virtual ~PanelLegendGL();

    virtual bool DrawGL(wxPaintDC &paintdc);
    virtual bool Invalidate(bool isResetDisplayAll=false);
    virtual void ResetDisplayList_All();

    bool CalculateSize(wxSize parentSize, wxPoint parentPosition, wxSize &parentLegendSize, wxPoint &parentLegendPosition);

    void SetColorBackground(const COLORMAT col);
    void SetColorFrame(const COLORMAT col);
    void SetColorText(const COLORMAT col);
    void SetColorDataMax(const COLORMAT col);
    void SetColorDataMin(const COLORMAT col);
    void SetisDrawFrame(const BOOL b);

    void SetLegendLocation(int loc);

protected:

    void Draw_Legend();
    void DrawChartTextGL(wxClientDC &dc);
    void CreateDisplayList_Legend();


    GLuint list_legend;

    int legendLocation;
    COLORMAT color_Background;
    COLORMAT color_Frame;
    COLORMAT color_Text;
    COLORMAT color_DataMax;
    COLORMAT color_DataMin;

    BOOL isDrawFrame;
    wxSize size_main;
    wxPoint pos_main;

    void ResetDisplayList_Legend() {BasicPanelGL::ResetDisplayListGeneric(list_legend);};

protected:

    DECLARE_EVENT_TABLE()
};

#endif // PANELLEGENDGL_H
