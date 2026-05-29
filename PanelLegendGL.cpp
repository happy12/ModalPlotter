#include "PanelLegendGL.h"

BEGIN_EVENT_TABLE(PanelLegendGL, BasicPanelGL)

END_EVENT_TABLE()

PanelLegendGL::PanelLegendGL(wxWindow* parent,wxWindowID id, const wxPoint& pos,const wxSize& size, long style, const wxString &name):
    BasicPanelGL(parent,id,pos,size,style,name)
{

    color_Background = UtilColor::colSetRGB(255,255,255);
    color_Frame = UtilColor::colSetRGB(0,0,0);
    color_Text = UtilColor::colSetRGB(0,0,0);
    color_DataMax = UtilColor::colSetRGB(255,0,0);
    color_DataMin = UtilColor::colSetRGB(0,0,255);
    isDrawFrame=FALSE;
    legendLocation=0;
    size_main = GetSize();

    SetChartOffsetPercent(0,0,0,0);//this should be set by option instead, or automatic with label size detection
    SetChartOffsetInteger(100,0,2,16);//this should be set by option instead, or automatic with label size detection
}

PanelLegendGL::~PanelLegendGL()
{
    //dtor
}
void PanelLegendGL::SetColorBackground(const COLORMAT col)
{
    if (col != color_Background){
        color_Background = col;
        Invalidate(true);
    }
}
void PanelLegendGL::SetColorFrame(const COLORMAT col)
{
    if (col != color_Frame){
        color_Frame = col;
        Invalidate(true);
    }
}
void PanelLegendGL::SetColorText(const COLORMAT col)
{
    if (col != color_Text){
        color_Text = col;
        Invalidate(true);
    }
}
void PanelLegendGL::SetColorDataMax(const COLORMAT col)
{
    if (col != color_DataMax){
        color_DataMax = col;
        Invalidate(true);
    }
}
void PanelLegendGL::SetColorDataMin(const COLORMAT col)
{
    if (col != color_DataMin){
        color_DataMin = col;
        Invalidate(true);
    }
}
void PanelLegendGL::SetisDrawFrame(const BOOL b)
{
    if (b != isDrawFrame){
        isDrawFrame = b;
        Invalidate(true);
    }
}
void PanelLegendGL::SetLegendLocation(int loc)
{
    if (loc != legendLocation){
        legendLocation = loc;
        Invalidate(true);
    }
}
void PanelLegendGL::ResetDisplayList_All()
{
    BasicPanelGL::ResetDisplayList_All();
    ResetDisplayList_Legend();
    //do things
    ResetDisplayListPost();
}
bool PanelLegendGL::Invalidate(bool isResetDisplayAll)
{
    if ( !BasicPanelGL::Invalidate(isResetDisplayAll) )
        return false;

    InvalidatePost();
    return true;
}
bool PanelLegendGL::CalculateSize(wxSize parentSize, wxPoint parentPosition, wxSize &parentLegendSize, wxPoint &parentLegendPosition)
{
    bool isChanged=false;
    wxSize size_new;
    wxPoint pos_new;
    const int parentW = parentSize.GetWidth();
    const int parentH = parentSize.GetHeight();
    const int width = 80;

    switch(legendLocation){
    case LOCATION_TOP:
        size_new.SetWidth( parentW );
        size_new.SetHeight( width );
        pos_new.x = parentPosition.x;
        pos_new.y = parentPosition.y;
        break;
    case LOCATION_BOTTOM:
        size_new.SetWidth( parentW );
        size_new.SetHeight( width );
        pos_new.x = parentPosition.x;
        pos_new.y = parentPosition.y + parentH - width;
        break;
    case LOCATION_LEFT:
        size_new.SetHeight( parentH );
        size_new.SetWidth( width );
        pos_new.x = parentPosition.x;
        pos_new.y = parentPosition.y;
        break;
    case LOCATION_RIGHT:
        size_new.SetHeight( parentH );
        size_new.SetWidth( width );
        pos_new.x = parentPosition.x + parentW - width;
        pos_new.y = parentPosition.y;
        break;
    default:
        break;
    }//switch

    if (size_main != size_new){
        size_main = size_new;
        SetSize(size_main);
        isChanged=true;
    }
    if (pos_main != pos_new){
        pos_main = pos_new;
        SetPosition(pos_main);
        isChanged=true;
    }
    if (isChanged){
        Invalidate(true);
    }

    parentLegendSize = size_main;
    parentLegendPosition = pos_main;


    return isChanged;
}
bool PanelLegendGL::DrawGL(wxPaintDC &paintdc)
{
    if ( !BasicPanelGL::DrawGL(paintdc) )
        return false;

    {
        glPushMatrix();

        Draw_Legend();

        glPopMatrix();
    }

    Reshape(winW,winH);

    wxClientDC dc(this);//used this DC instead, but there was no difference, still need to draw without display list
	DrawChartTextGL(dc);

	return true;

}
void PanelLegendGL::Draw_Legend()
{
    if (list_legend == 0)
        CreateDisplayList_Legend();
    glCallList(list_legend);
}
void PanelLegendGL::CreateDisplayList_Legend()
{

}
void PanelLegendGL::DrawChartTextGL(wxClientDC &dc)
{

}
