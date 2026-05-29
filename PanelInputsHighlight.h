#ifndef PANELINPUTSHIGHLIGHT_H
#define PANELINPUTSHIGHLIGHT_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(PanelInputsHighlight)
	#include <wx/panel.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	#include <wx/textctrl.h>
	//*)
#endif
//(*Headers(PanelInputsHighlight)
//*)
#include <wx/textdlg.h>

#include "COption.h"
#include "CMaster.h"

#include "wxListCtrlCheckBox.h"
#include "wxViewGL2D.h"

class PanelInputsHighlight: public wxPanel
{
	public:

		PanelInputsHighlight(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=0, const wxString &name=wxPanelNameStr);
		virtual ~PanelInputsHighlight();

		//(*Declarations(PanelInputsHighlight)
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxStaticText* StaticText3;
		wxStaticText* StaticText4;
		wxTextCtrl* TextCtrlHLcomponent;
		wxTextCtrl* TextCtrlHLfreq;
		wxTextCtrl* TextCtrlHLpercent;
		wxTextCtrl* TextCtrlHLtype;
		//*)

		void SetOption(COption* p);
		void SetMaster(CMaster* p);
		void SetTickerHit(chartTicker *ptr);

		void UpdateForm(const int modePlot);


	protected:

	    void UpdateHighlight(const int modePlot);

		//(*Identifiers(PanelInputsHighlight)
		static const long ID_STATICTEXT1;
		static const long ID_TEXTCTRL1;
		static const long ID_STATICTEXT2;
		static const long ID_TEXTCTRL2;
		static const long ID_STATICTEXT3;
		static const long ID_TEXTCTRL3;
		static const long ID_STATICTEXT4;
		static const long ID_TEXTCTRL4;
		//*)

	private:
	    COption* m_options;
        CMaster* m_master;
	    chartTicker *tickerHit;

	    int modePlot;//1=Strain 2=Kinetic

		//(*Handlers(PanelInputsHighlight)
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
