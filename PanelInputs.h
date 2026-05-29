#ifndef PANELINPUTS_H
#define PANELINPUTS_H

#include <wx/scrolwin.h>

#ifndef WX_PRECOMP
	//(*HeadersPCH(PanelInputs)
	#include <wx/panel.h>
	#include <wx/sizer.h>
	//*)
#endif
//(*Headers(PanelInputs)
//*)
#include <wx/textdlg.h>

#include "COption.h"
#include "CMaster.h"

#include "PanelInputsFile.h"
#include "PanelInputsLists.h"
#include "PanelInputsHighlight.h"

#include "wxListCtrlCheckBox.h"
#include "wxViewGL2D.h"



class PanelInputs: public wxScrolledWindow //wxPanel
{
	public:

		PanelInputs(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~PanelInputs();
		void Resized(wxSizeEvent& event);

		//(*Declarations(PanelInputs)
		PanelInputsFile* PanelFile;
		PanelInputsHighlight* PanelHighlight;
		PanelInputsLists* PanelLists;
		wxBoxSizer* BoxSizerMain;
		//*)

		void SetOption(COption* p);
		void SetMaster(CMaster* p);

		void UpdateForm(const int i=1);
		void UpdateHighlight();
        void SetTickerHit(chartTicker *ptr);

	protected:


	    int GetModePlot();
	    OModalMode* GetMode_first();




        void OnShowNotification(wxShowEvent & event);

        void SendMessageRefresh(wxCommandEvent& event);

		//(*Identifiers(PanelInputs)
		static const long ID_PANEL1;
		static const long ID_PANEL2;
		static const long ID_PANEL3;
		//*)

	private:
        COption* m_options;
        CMaster* m_master;

        bool isInit;



		//(*Handlers(PanelInputs)
		void OnButtonBrowseResultFileClick(wxCommandEvent& event);
		void OnButtonRefreshClick(wxCommandEvent& event);
		void OnNotebook1PageChanged(wxNotebookEvent& event);
		void OnListCtrlSetsItemRClick(wxListEvent& event);
		void OnCheckBoxSetFileClick(wxCommandEvent& event);
		void OnButtonBrowseSetFileClick(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
