#include "wx_pch.h"
#include "ModalPlotterApp.h"
#include "SettingsPanelLegendPaletteGL.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelLegendPaletteGL)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelLegendPaletteGL)
//*)

//(*IdInit(SettingsPanelLegendPaletteGL)
//*)

BEGIN_EVENT_TABLE(SettingsPanelLegendPaletteGL,BasicPanelGL)
	EVT_MOTION(SettingsPanelLegendPaletteGL::mouseMoved)
	EVT_LEFT_DOWN(SettingsPanelLegendPaletteGL::mouseLeftClick)
    EVT_LEFT_DCLICK(SettingsPanelLegendPaletteGL::mouseLeftClickDouble)
    EVT_RIGHT_DOWN(SettingsPanelLegendPaletteGL::mouseRightClick)
    EVT_SIZE(SettingsPanelLegendPaletteGL::OnSize)
END_EVENT_TABLE()

SettingsPanelLegendPaletteGL::SettingsPanelLegendPaletteGL(wxWindow* parent,wxWindowID id, const wxPoint& pos,const wxSize& size, long style, const wxString &name):
    BasicPanelGL(parent,id,pos,size,style,name),
    palette(NULL)
{

    list_palette=0;

    padLeft=0;
    padRight=0;
    padBottom=0;
    padTop=0;

    SetColorBackground(UtilColor::colSetRGB(255,255,255));//255,255,255 is white

    option_fringeIsFringeFrame = false;
    option_fringeFrameThickness = 0;
    option_labelFormat = 0;
    option_labelFontHasPercent = true;
    option_labelFontLeadingZero = false;
    option_labelFontDigits = 1;
    option_labelFontSize = 6;
    option_labelFontColor = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    option_labelFringeFrame = UtilColor::colSetRGB(0,0,0);//0,0,0 is black
    option_background = UtilColor::colSetRGB(255,255,255);//255,255,255 is white
    colHitColor = UtilColor::colSetRGB(255,128,0);//255,128,0 is orange
    colHitValue = UtilColor::colSetRGB(255,128,0);//255,128,0 is orange



    isMouseInside=false;

    scaleTop = 100.0;

    boxHitColor = boxColor();
    boxHitValue = boxValue();
    arrayBoxColor.clear();
    arrayBoxValue.clear();

    (void)&id;
	(void)&pos;
	(void)&size;
	(void)&style;
	(void)&name;
}
SettingsPanelLegendPaletteGL::~SettingsPanelLegendPaletteGL()
{
    palette = NULL;
    arrayBoxColor.clear();
    arrayBoxValue.clear();
}
void SettingsPanelLegendPaletteGL::OnSize(wxSizeEvent &event)
{
    event.Skip();
    //BasicPanelGL::OnSize(event);
    //wxBell();
}
void SettingsPanelLegendPaletteGL::InitLabelOption()
{
    if (option){
        option_background           = option->m_optionLegendFringe.GetColorBackground();
        option_fringeIsFringeFrame  = option->m_optionLegendFringe.GetisFringeFrame();
        option_labelFringeFrame     = option->m_optionLegendFringe.GetColorFringeBarFrame();
        option_fringeFrameThickness = option->m_optionLegendFringe.GetFringeBarFrameThickness();
        option_labelFormat          = option->m_optionLegendFringe.GetLabelFormat();
        option_labelFontHasPercent  = option->m_optionLegendFringe.GetisLabel_hasPercent();
        option_labelFontDigits      = option->m_optionLegendFringe.GetLabelFontSignificantDigits();
        option_labelFontSize        = 8;//option->m_optionLegendFringe.GetLabelFontSize();
        option_labelFontLeadingZero = option->m_optionLegendFringe.GetisLabelFontLeadingZero();
        option_labelFontColor       = UtilColor::colSetRGB(0,0,0);//0,0,0 is black option->m_optionLegendFringe.GetColorLabelFont();
    }

    SetColorBackground(option_background);
}
void SettingsPanelLegendPaletteGL::OnSelectedFringe_MoveAbove(const long int iFringe)
{
    Pop_FringeMoveAbove(this,palette,iFringe);
}
void SettingsPanelLegendPaletteGL::OnSelectedFringe_MoveBelow(const long int iFringe)
{
    Pop_FringeMoveBelow(this,palette,iFringe);
}
void SettingsPanelLegendPaletteGL::ResetHit()
{
    boxHitColor = boxColor();
    boxHitValue = boxValue();
}
void SettingsPanelLegendPaletteGL::ResetDisplayList_All()
{
    BasicPanelGL::ResetDisplayList_All();
    ResetDisplayList_Palette();
    //do things
    ResetDisplayListPost();


}
void SettingsPanelLegendPaletteGL::SetPalette(OFringePalette *pal)
{
    palette = NULL;
    if (pal) {
        palette = pal;
    }
}
void SettingsPanelLegendPaletteGL::SetNbFringeRequest(const long int n)
{
    if (palette) {
        palette->ChangeNbPalette(n);
    }
}
void SettingsPanelLegendPaletteGL::ReBuildBoxColorArray()
{
    arrayBoxColor.clear();
    boxColor boxItem;
    OFringebar *fringebar=NULL;
    COLORMAT col = UtilColor::colSetRGB(0,128,128);
    drect_ rec = UtilRect::Get_drect_from_rect(coord_frameChart);
    long int nb = 1;
    double di=0.0;
    if (palette){
        rec = UtilRect::Get_drect_from_rect(palette->GetRectPalette());
        nb = palette->GetFringeNb();
    }

    const double h = scaleTop - (padBottom + padTop);//fabs(rec.top - rec.bottom);
    const double gap = h/nb;
    rec.right = padLeft + gap;//percentage

    for (long int i=0; i<nb; i++){
        di = (double)i;
        rec.bottom = padBottom + (di * gap);
        rec.top = rec.bottom + gap;

        fringebar = palette->GetFringe_i(i);
        if (fringebar){
            col = fringebar->GetColorFringe();
        }//if fringebar
        else{
            col = UtilColor::colSetRGB(255,255,255);
        }
        boxItem =  boxColor();
        boxItem.recColor = rec;
        boxItem.coordWindowFromBottomLeft.x = rec.left;
        boxItem.coordWindowFromBottomLeft.y = rec.bottom;
        boxItem.color = col;
        boxItem.iFringe = i;
        arrayBoxColor.push_back(boxItem);
    }//for

}
void SettingsPanelLegendPaletteGL::ReBuildBoxValueArray(size_ textSize)
{
    arrayBoxValue.clear();
    if (!palette) return;
    OFringeValue* fringevalue=NULL;
    boxValue itemValue;
    boxColor itemColor;
    boxColor previousColor;
    unsigned int nbPalette=0;
    double coordX = 0;
    double coordY = 0;
    double interNumber=0;
    std::string strNumber;
    wxString wxstrNumber;
    drect_ rec = drect_();

    std::size_t nb = arrayBoxColor.size();
    if (palette){
        nbPalette = palette->GetFringeNb();
    }

    if ((nb>1)&&(nbPalette == nb)){
        const double h = scaleTop - (padBottom + padTop);//fabs(rec.top - rec.bottom);
        const double gap = h/nb;
        coordX = padLeft + gap + 3;//percentage

        for (unsigned int i=1; i<nb; i++){
            itemColor = arrayBoxColor[i];
            previousColor = arrayBoxColor[i-1];
            fringevalue = palette->GetFringeValue_i(i);
            if (fringevalue){
                interNumber = fringevalue->GetValue();
                strNumber = OFringePalette::GetStringLabel(interNumber,option_labelFormat,option_labelFontDigits,option_labelFontHasPercent,option_labelFontLeadingZero);
                wxstrNumber = wxString(strNumber);
                coordY = (itemColor.recColor.bottom + previousColor.recColor.top) / 2.0;
                rec.left = coordX;
                rec.right = rec.left + textSize.x;
                rec.bottom = coordY - (textSize.y/2.0);
                rec.top = rec.bottom + textSize.y;
                itemValue =  boxValue();
                itemValue.strValue = wxstrNumber;
                itemValue.value = interNumber;
                itemValue.Txtwidth = textSize.x;
                itemValue.Txtheight = textSize.y;
                itemValue.coordWindowFromCenterLeft.x = coordX;
                itemValue.coordWindowFromCenterLeft.y = coordY;
                itemValue.recValue = rec;
                itemValue.isForced =fringevalue->GetisForced();
                itemValue.iFringe = i-1;
                arrayBoxValue.push_back(itemValue);
            }//fringevalue

        }//for
    }//if

}
void SettingsPanelLegendPaletteGL::CalculateScale()
{
    drect_chartScale.left   = 0.0;
    drect_chartScale.right  = 100;//(coord_frameChart.right - coord_frameChart.left);
    drect_chartScale.bottom = 0.0;
    drect_chartScale.top    = scaleTop;//(coord_frameChart.top - coord_frameChart.bottom);
}
bool SettingsPanelLegendPaletteGL::CalculateRect(const int w, const int h)
{
    bool isChanged=false;
    rect_ oldFrame = rect_frameWindow;
    rect_frameWindow.left   = 0;
	rect_frameWindow.top    = 0;
	rect_frameWindow.right  = w;
	rect_frameWindow.bottom = h;
    rect_frameChart = rect_frameWindow;
	if (!((oldFrame.left   == rect_frameWindow.left)&&
        (oldFrame.right == rect_frameWindow.right)&&
        (oldFrame.top   == rect_frameWindow.top)&&
        (oldFrame.bottom == rect_frameWindow.bottom)))
        isChanged=true;

    coord_frameChart.left   = rect_frameChart.left;
    coord_frameChart.right  = rect_frameChart.right;
    coord_frameChart.bottom = rect_frameWindow.bottom - rect_frameChart.bottom;//ChartExtraBot;
    coord_frameChart.top    = rect_frameWindow.bottom - rect_frameChart.top;//ChartExtraBot + ChartH;

    return isChanged;
}
void SettingsPanelLegendPaletteGL::CalculateRectChart(wxClientDC &dc)
{
    CalculateRect(winW,winH);

    if (palette) {
        palette->CalculateRect(coord_frameChart,padLeft,padRight,padBottom,padTop);
	}

    //rect_ oldFrame = rect_frameWindow;
    rect_frameChart = rect_frameWindow;

    BasicPanelGL::CalculateRectChart(dc);

    coord_frameChart.left   = rect_frameChart.left;
    coord_frameChart.right  = rect_frameChart.right;
    coord_frameChart.bottom = rect_frameWindow.bottom - rect_frameChart.bottom;//ChartExtraBot;
    coord_frameChart.top    = rect_frameWindow.bottom - rect_frameChart.top;//ChartExtraBot + ChartH;

}
size_ SettingsPanelLegendPaletteGL::CalculateTextDimension(wxClientDC &dc)
{
    size_ strSize = size_();
    size_ maxSize = size_();// x is the max length from side ticker, y is max heigth from bottom ticker
    OFringeValue* fringevalue=NULL;
    int nb = 0;
    double interNumber=0;

    std::string strNumber;
    wxString wxstrNumber;
    if (!palette) return maxSize;
    if (palette){
        nb = palette->GetFringeNb();
    }
    if (nb < 2) return maxSize;

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(option_labelFontSize);


    for (int i=0; i<nb; i++){
        fringevalue = palette->GetFringeValue_i(i);
        if (fringevalue){
            interNumber = fringevalue->GetValue();
            strNumber = OFringePalette::GetStringLabel(interNumber,option_labelFormat,option_labelFontDigits,option_labelFontHasPercent,option_labelFontLeadingZero);
            wxstrNumber = wxString(strNumber);
            strSize = utilFont.GetTextDimension(wxstrNumber);
            if (maxSize.x < strSize.x)
                maxSize.x = strSize.x;
            if (maxSize.y < strSize.y)
                maxSize.y = strSize.y;
        }//fringevalue


    }//for
    return maxSize;
}
void SettingsPanelLegendPaletteGL::DrawChartTextGL(wxClientDC &dc)
{
    CreateDisplayList_Text_Label(dc);

}
void SettingsPanelLegendPaletteGL::CreateDisplayList_Text_Label(wxClientDC &dc)
{
    double coordX = 0;
    double coordY = 0;
    wxString wxstrNumber;

    wxUtilFont utilFont;
    utilFont.InitFontDefault();
    utilFont.SetPaintDC(&dc);
    utilFont.SetFontHeight(8);//option_labelFontSize
    utilFont.SetFontColor(option_labelFontColor);


    boxValue itemValue;
    std::size_t nb = arrayBoxValue.size();
    if (nb>0){
        for (unsigned int i=0; i<nb; i++){
            itemValue = arrayBoxValue[i];

            wxstrNumber = itemValue.strValue;
            coordX = itemValue.coordWindowFromCenterLeft.x;
            coordY = itemValue.coordWindowFromCenterLeft.y;
            utilFont.DrawText(coordX,coordY,wxstrNumber,HORIZ_JUSTIFY_LEFT,VERT_JUSTIFY_CENTER);
        }//for arrayBoxColor
    }//if
}
bool SettingsPanelLegendPaletteGL::DrawGL(wxPaintDC &paintdc)
{
    if ( !BasicPanelGL::DrawGL(paintdc) )
        return false;
    if (!palette) return false;
    InitLabelOption();


    wxClientDC dcTxt(this);
    size_ maxSize = CalculateTextDimension(dcTxt);
    ReBuildBoxColorArray();
    ReBuildBoxValueArray(maxSize);

    Reshape(winW,winH);


    glPushMatrix();
    ReshapeViewPort_forData();
    Draw_Full();
    if ((isMouseInside)&&(palette)){
            GLfloat frameTh = (GLfloat)2.0f;
            if (FindRect_hitColor(boxHitColor)){
                glDraw_Rectangle(boxHitColor.recColor, colHitColor, colHitColor, frameTh, false, true, false);
                ResetHit();
            }
            if (FindRect_hitValue(boxHitValue)){
                //glDraw_Rectangle(boxHitValue.recValue, colHitValue, colHitValue, frameTh, false, true, false);
                ResetHit();
            }

    }
    glPopMatrix();

    wxClientDC dc(this);//used this DC instead, but there was no difference, still need to draw without display list
	DrawChartTextGL(dc);

    return true;
}
bool SettingsPanelLegendPaletteGL::Invalidate(bool isResetDisplayAll)
{
    if ( !BasicPanelGL::Invalidate(isResetDisplayAll) )
        return false;

    //do things
    //ReinitOptions();


    InvalidatePost();
    return true;

}
void SettingsPanelLegendPaletteGL::CreateDisplayList_Palette()
{
    ResetDisplayList_Palette();
    if (!palette) return;
    list_palette = glGenLists(1);
    glNewList(list_palette, GL_COMPILE);

    boxColor itemColor;
    drect_ rec = UtilRect::Get_drect_from_rect(coord_frameChart);
    COLORMAT col = UtilColor::colSetRGB(0,128,128);
    std::size_t nb = arrayBoxColor.size();
    if (nb>0){
        for (unsigned int i=0; i<nb; i++){
            itemColor = arrayBoxColor[i];
            rec = itemColor.recColor;
            col = itemColor.color;
            glDraw_Rectangle(rec, col, option_labelFringeFrame, (GLfloat)option_fringeFrameThickness, true, option_fringeIsFringeFrame, false);
        }//for arrayBoxColor
    }//if

    glEndList();

}
void SettingsPanelLegendPaletteGL::Draw_Full()
{
    if (list_palette == 0)
        CreateDisplayList_Palette();
    glCallList(list_palette);
}
bool SettingsPanelLegendPaletteGL::FindRect_hitColor(boxColor &itemColor)
{
    itemColor = boxColor();
    const double w =  fabs(double(drect_chartScale.right - drect_chartScale.left));
    const double h =  fabs(double(drect_chartScale.top   - drect_chartScale.bottom));
    point_ pt;
    pt.x = (double)drect_chartScale.left   + (trackingposition_percent.x)*w;
    pt.y = (double)drect_chartScale.bottom + (trackingposition_percent.y)*h;

    std::size_t nb = arrayBoxColor.size();
    if (nb>0){
        for (unsigned int i=0; i<nb; i++){
            itemColor = arrayBoxColor[i];
            if ( UtilRect::Get_is_point_inside_drect(pt, itemColor.recColor) ){
                return true;
            }
        }//for arrayBoxColor
    }//if
    return false;
}
bool SettingsPanelLegendPaletteGL::FindRect_hitValue(boxValue &itemValue)
{
    itemValue = boxValue();
    const double w =  fabs(double(drect_chartScale.right - drect_chartScale.left));
    const double h =  fabs(double(drect_chartScale.top   - drect_chartScale.bottom));
    point_ pt;
    pt.x = (double)drect_chartScale.left   + (trackingposition_percent.x)*w;
    pt.y = (double)drect_chartScale.bottom + (trackingposition_percent.y)*h;

    std::size_t nb = arrayBoxValue.size();
    if (nb>0){
        for (unsigned int i=0; i<nb; i++){
            itemValue = arrayBoxValue[i];
            if ( UtilRect::Get_is_point_inside_drect(pt, itemValue.recValue) ){
                return true;
            }
        }//for arrayBoxColor
    }//if
    return false;
}
void SettingsPanelLegendPaletteGL::mouseMoved(wxMouseEvent& event)
{
    event.Skip();
    wxPoint point = event.GetPosition();
    isMouseInside = testIsMouseInsideChart(point,rect_frameChart);
    Invalidate();
}
void SettingsPanelLegendPaletteGL::Pop_FringeChangeColor(SettingsPanelLegendPaletteGL* win, OFringebar* fringebar, const wxString &paletteName)
{
    if (!win) return;
    if (!fringebar) return;
    //wxString title = "Choose Fringe color [" + paletteName + "]";
    const void * address = static_cast<const void*>(fringebar);
    std::stringstream ss; ss << address;
    wxString title; title << ss.str();
    wxColour xcolor = wxGetColourFromUser(win, convertCOLORMATtoWxColor( fringebar->GetColorFringe() ), title );
    if (xcolor.IsOk()){
        fringebar->SetColorFringe(convertWxColorToCOLORMAT(xcolor));
        win->SendMessageRedrawDialog();
    }

}
void SettingsPanelLegendPaletteGL::Pop_FringeMoveAbove(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i)
{
    if (!win) return;
    if (!pal) return;
    if (pal->GetFringeNb() >= 2 ){
        pal->MoveFringeUp_i(i);
        win->SendMessageRedrawDialog();
     }
}
void SettingsPanelLegendPaletteGL::Pop_FringeMoveBelow(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i)
{
    if (!win) return;
    if (!pal) return;
    if (pal->GetFringeNb() >= 2 ){
        pal->MoveFringeDown_i(i);
        win->SendMessageRedrawDialog();
     }
}
void SettingsPanelLegendPaletteGL::Pop_FringeInsertAbove(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i)
{
    if (!win) return;
    if (!pal) return;
    if (i >= 0 ){
        OFringebar* fringebar = pal->GetFringe_i(i);
        if (!fringebar) return;
        wxColour xcolor = wxGetColourFromUser(win, convertCOLORMATtoWxColor( fringebar->GetColorFringe() ), _("Choose Fringe color to insert") );
        if (xcolor.IsOk()){
            OFringebar fringebar(convertWxColorToCOLORMAT(xcolor));
            pal->AddFringe_after(fringebar,i);
            pal->RebuildVector();
            win->SendMessageRedrawDialog();
        }
     }
}
void SettingsPanelLegendPaletteGL::Pop_FringeInsertBelow(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i)
{
    if (!win) return;
    if (!pal) return;
    if (i >= 0 ){
        OFringebar* fringebar = pal->GetFringe_i(i);
        if (!fringebar) return;
        wxColour xcolor = wxGetColourFromUser(win, convertCOLORMATtoWxColor( fringebar->GetColorFringe() ), _("Choose Fringe color to insert") );
        if (xcolor.IsOk()){
            OFringebar fringebar(convertWxColorToCOLORMAT(xcolor));
            pal->AddFringe_before(fringebar,i);
            pal->RebuildVector();
            win->SendMessageRedrawDialog();
        }
     }
}
void SettingsPanelLegendPaletteGL::Pop_FringeRemove(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i)
{
    if (!win) return;
    if (!pal) return;
    if (pal->GetFringeNb() > 2 ){
        pal->RemoveFringe_i(i);
        pal->RebuildVector();
        win->SendMessageRedrawDialog();
     }
}
void SettingsPanelLegendPaletteGL::Pop_ValueForced(SettingsPanelLegendPaletteGL* win, OFringePalette *pal, const long int i)
{
    if (!win) return;
    if (!pal) return;
    if (pal->GetFringeNb() > 2 ){
        pal->SetisAutoValue( false );
        //pal->RebuildVector();
        //win->SendMessageRedrawDialog();
     }
}
void SettingsPanelLegendPaletteGL::Pop_ValueAuto(SettingsPanelLegendPaletteGL* win, OFringePalette *pal)
{
    if (!win) return;
    if (!pal) return;
    if (pal->GetFringeNb() > 2 ){
        pal->SetisAutoValue( !(pal->GetisAutoValue()) );
        pal->RebuildVector();
        win->SendMessageRedrawDialog();
     }
}
void SettingsPanelLegendPaletteGL::mouseLeftClick(wxMouseEvent& event)
{
    event.Skip();

}
void SettingsPanelLegendPaletteGL::mouseLeftClickDouble(wxMouseEvent& event)
{
    event.Skip();
    if (FindRect_hitColor(boxHitColor)){
        OFringebar* fringebar = palette->GetFringe_i(boxHitColor.iFringe);
        wxString paletteName = palette->GetName();
        if (!fringebar) return;
        Pop_FringeChangeColor(this,fringebar,paletteName);
        ResetHit();
        return;
    }
    if (FindRect_hitValue(boxHitValue)){
        Pop_ValueForced(this,palette,boxHitValue.iFringe);
        ResetHit();
    }

}
void SettingsPanelLegendPaletteGL::mouseRightClick(wxMouseEvent& event)
{
    event.Skip();
    if ((isMouseInside)&&(palette)){
        if (FindRect_hitColor(boxHitColor)){
            OFringebar* fringebar = palette->GetFringe_i(boxHitColor.iFringe);
            if (!fringebar) return;
            wxString paletteName = palette->GetName();
            wxMenu menu;
            menu.Append(CONTEXTFRINGE_COLOR,   _("Change Fringe Color"),  wxEmptyString, wxITEM_NORMAL);
            Bind(wxEVT_MENU, [this,fringebar,paletteName](wxCommandEvent&){ Pop_FringeChangeColor(this,fringebar,paletteName); }, CONTEXTFRINGE_COLOR);//Bind
            wxMenu* menuMove = new wxMenu;//submenu must be allocated with 'new' and left to die on their own.
            if (menuMove){
                menuMove->Append(CONTEXTFRINGE_MOVEABOVE, _("Above"),  wxEmptyString, wxITEM_NORMAL);
                Bind(wxEVT_MENU, [this](wxCommandEvent&){ Pop_FringeMoveAbove(this,this->palette,this->boxHitColor.iFringe); }, CONTEXTFRINGE_MOVEABOVE);//Bind
                menuMove->Append(CONTEXTFRINGE_MOVEBELOW, _("Below"),  wxEmptyString, wxITEM_NORMAL);
                Bind(wxEVT_MENU, [this](wxCommandEvent&){ Pop_FringeMoveBelow(this,this->palette,this->boxHitColor.iFringe); }, CONTEXTFRINGE_MOVEBELOW);//Bind
                menu.AppendSubMenu(menuMove, _("Move Fringe"),  wxEmptyString);
            }
            wxMenu* menuInsert = new wxMenu;//submenu must be allocated with 'new' and left to die on their own.
            if (menuInsert){
                menuInsert->Append(CONTEXTFRINGE_INSERTABOVE, _("Above"),  wxEmptyString, wxITEM_NORMAL);
                Bind(wxEVT_MENU, [this](wxCommandEvent&){ Pop_FringeInsertAbove(this,this->palette,this->boxHitColor.iFringe); }, CONTEXTFRINGE_INSERTABOVE);//Bind
                menuInsert->Append(CONTEXTFRINGE_INSERTBELOW, _("Below"),  wxEmptyString, wxITEM_NORMAL);
                Bind(wxEVT_MENU, [this](wxCommandEvent&){ Pop_FringeInsertBelow(this,this->palette,this->boxHitColor.iFringe); }, CONTEXTFRINGE_INSERTBELOW);//Bind
                menu.AppendSubMenu(menuInsert, _("Insert Fringe"),  wxEmptyString);
            }
            menu.AppendSeparator();
            menu.Append(CONTEXTFRINGE_REMOVE,   _("Remove Fringe"),  wxEmptyString, wxITEM_NORMAL);
            Bind(wxEVT_MENU, [this](wxCommandEvent&){
                 Pop_FringeRemove(this,this->palette,this->boxHitColor.iFringe);
            }, CONTEXTFRINGE_REMOVE);//Bind
            PopupMenu(&menu);
            ResetHit();
            return;

        }
        if (FindRect_hitValue(boxHitValue)){
            wxMenu menu;

            menu.Append(CONTEXTFRINGE_VALUEFORCED,   wxString::Format(_("Change Value [%s]"), boxHitValue.strValue),  wxEmptyString, wxITEM_NORMAL);
            Bind(wxEVT_MENU, [this](wxCommandEvent&){ Pop_ValueForced(this,this->palette,this->boxHitValue.iFringe); }, CONTEXTFRINGE_VALUEAUTO);//Bind
            menu.AppendCheckItem(CONTEXTFRINGE_VALUEAUTO, _("Auto Value"));
            menu.Check(CONTEXTFRINGE_VALUEAUTO,palette->GetisAutoValue());
            Bind(wxEVT_MENU, [this](wxCommandEvent&){ Pop_ValueAuto(this,this->palette); }, CONTEXTFRINGE_VALUEAUTO);//Bind
            PopupMenu(&menu);
            ResetHit();
            return;

        }

    }

}
void SettingsPanelLegendPaletteGL::SendMessageRedrawDialog()
{
    boxHitColor = boxColor();
    boxHitValue = boxValue();
    if (palette){
        wxCommandEvent eventChange(ID_OPTIONPALETTEGL_NBCHANGE);
        eventChange.SetString(palette->GetName());
        ProcessWindowEvent(eventChange);
    }
}
