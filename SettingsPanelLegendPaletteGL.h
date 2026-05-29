#ifndef SETTINGSPANELLEGENDPALETTEGL_H
#define SETTINGSPANELLEGENDPALETTEGL_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelLegendPaletteGL)
	#include <wx/panel.h>
	//*)
#endif
//(*Headers(SettingsPanelLegendPaletteGL)
//*)

#define wxUSE_GLCANVAS 1

#include <wx/wx.h>
#include <wx/glcanvas.h>
#include <wx/mousestate.h>
#include <wx/font.h>
#include <wx/colordlg.h>

#include "inline-mat-wx.h"
#include "utilColor.h"
#include "utilGL.h"

#include "OFringePalette.h"
#include "BasicPanelGL.h"

typedef struct _boxColor_{
    long int iFringe;
	point_ coordWindowFromBottomLeft;
	drect_ recColor;
	COLORMAT color;
	_boxColor_() {
        iFringe = -1;
	    coordWindowFromBottomLeft = point_();
        recColor = drect_();
        color = UtilColor::colSetRGB(0,0,0);

    }
} boxColor;
typedef std::vector<boxColor> boxColorArray;

typedef struct _boxValue_{
    long int iFringe;
    wxString strValue;
    double value;
    double Txtwidth;
    double Txtheight;
	point_ coordWindowFromCenterLeft;
	drect_ recValue;
	bool isForced;
	_boxValue_() {
	    iFringe = -1;
	    strValue = wxString();
        value = 0.0;
        Txtwidth = 0.0;
        Txtheight = 0.0;
        coordWindowFromCenterLeft = point_();
        recValue = drect_();
        isForced=false;
    }
} boxValue;
typedef std::vector<boxValue> boxValueArray;

class SettingsPanelLegendPaletteGL: public BasicPanelGL
{
public:

    SettingsPanelLegendPaletteGL(wxWindow* parent,wxWindowID id, const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=0, const wxString &name=wxPanelNameStr);
    virtual ~SettingsPanelLegendPaletteGL();

    virtual bool Invalidate(bool isResetDisplayAll=false);
    void ResetHit();

    void SetPalette(OFringePalette *pal);
    void SetPadLeft(const int i) {padLeft = i;};
    void SetPadRight(const int i) {padRight = i;};
    void SetPadBottom(const int i) {padBottom = i;};
    void SetPadTop(const int i) {padTop = i;};
    void SetNbFringeRequest(const long int n);

    void OnSelectedFringe_MoveAbove(const long int iFringe);
    void OnSelectedFringe_MoveBelow(const long int iFringe);



protected:
    OFringePalette *palette;
    int padLeft;
    int padRight;
    int padBottom;
    int padTop;

    double scaleTop;

    GLuint list_palette;

    bool isMouseInside;
    rect_ rect_frameWindow;
    rect_ rect_frameChart;
    rect_ coord_frameChart;//location of 4 corners with reference frame rect_frameWindow, bottom left as 0,0

    bool option_fringeIsFringeFrame;
    int option_fringeFrameThickness;
    int option_labelFormat;//0=[0-1], 1=[0-100]
    bool option_labelFontHasPercent;
    bool option_labelFontLeadingZero;
    int option_labelFontDigits;
    int option_labelFontSize;
    COLORMAT option_labelFontColor;
    COLORMAT option_labelFringeFrame;
    COLORMAT option_background;
    COLORMAT colHitColor;
    COLORMAT colHitValue;

    boxColorArray arrayBoxColor;
    boxValueArray arrayBoxValue;
    boxColor boxHitColor;
    boxValue boxHitValue;



    void CreateDisplayList_Palette();
    virtual bool DrawGL(wxPaintDC &paintdc);
    virtual bool CalculateRect(const int w, const int h);
    virtual void CalculateRectChart(wxClientDC &dc);
    virtual void CalculateScale();
    size_ CalculateTextDimension(wxClientDC &dc);
    void InitLabelOption();
    void ReBuildBoxColorArray();
    void ReBuildBoxValueArray(size_ textSize);
    bool FindRect_hitColor(boxColor &itemColor);
    bool FindRect_hitValue(boxValue &itemColor);

    void Draw_Full();
    void DrawChartTextGL(wxClientDC &dc);
    void CreateDisplayList_Text_Label(wxClientDC &dc);

    //not overrideable
    //void Reshape(const int w, const int h);
    virtual void ResetDisplayList_All();

    void SendMessageRedrawDialog();

private:

    void ResetDisplayList_Palette() {BasicPanelGL::ResetDisplayListGeneric(list_palette);};

    void mouseMoved(wxMouseEvent& event);
    void mouseLeftClick(wxMouseEvent& event);
    void mouseLeftClickDouble(wxMouseEvent& event);
    void mouseRightClick(wxMouseEvent& event);
    void OnSize(wxSizeEvent& event);

    void Pop_FringeChangeColor(SettingsPanelLegendPaletteGL* win, OFringebar* fringebar, const wxString &paletteName);
    void Pop_FringeMoveAbove(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i);
    void Pop_FringeMoveBelow(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i);
    void Pop_FringeInsertAbove(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i);
    void Pop_FringeInsertBelow(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i);
    void Pop_FringeRemove(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i);

    void Pop_ValueForced(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i);
    void Pop_ValueAuto(SettingsPanelLegendPaletteGL* win, OFringePalette *pal);



    DECLARE_EVENT_TABLE()
};

#endif
