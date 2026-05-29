#include "wx_pch.h"
#include "DialogPreferences.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(DialogPreferences)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(DialogPreferences)
//*)

//(*IdInit(DialogPreferences)
//*)

BEGIN_EVENT_TABLE(DialogPreferences,BasicDialogPreferences)
	//(*EventTable(DialogPreferences)
	//*)
END_EVENT_TABLE()

DialogPreferences::DialogPreferences(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size): BasicDialogPreferences(parent),
    generalSettings(NULL),
    chartSettings(NULL),
    tickerSettings(NULL),
    trackerSettings(NULL),
    legendSettings(NULL),
    massSettings(NULL),
    dynamicSettings(NULL)
{
	//(*Initialize(DialogPreferences)
	Create(parent, id, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxSTAY_ON_TOP|wxDEFAULT_DIALOG_STYLE, _T("id"));
	SetClientSize(wxDefaultSize);
	Move(wxDefaultPosition);
	//*)

	wxBookCtrlBase* notebook = GetBookCtrl();

    generalSettings     = new SettingsPanelGeneral(notebook, wxID_ANY);
    chartSettings       = new SettingsPanelChart(notebook, wxID_ANY);
    massSettings        = new SettingsPanelMass(notebook, wxID_ANY);
    //dynamicSettings     = new SettingsPanelDynamic(notebook, wxID_ANY);

    long int nbstyle = notebook->GetWindowStyle();
    notebook->SetWindowStyle(nbstyle | wxNB_MULTILINE);//works under windows only, in case there are too many tabs

    notebook->AddPage(generalSettings,  _("General"));
    notebook->AddPage(massSettings,     _("Mass Chart"));
    notebook->AddPage(chartSettings,    _("Modal Maps"));
    //notebook->AddPage(dynamicSettings,  _("Dynamic Chart"));



    LayoutDialog();

    notebook->SetClientSize( chartSettings->GetBestSize() );

    SetOption(option);

    (void)&pos;
    (void)&size;
}

DialogPreferences::~DialogPreferences()
{
	//(*Destroy(DialogPreferences)
	//*)
}

void DialogPreferences::SetOption(COption *p)
{
    BasicDialogPreferences::SetOption(p);

    if (generalSettings) generalSettings->SetOption(option);
    if (chartSettings) chartSettings->SetOption(option);
    if (massSettings) massSettings->SetOption(option);
    //if (dynamicSettings) dynamicSettings->SetOption(option);
}
void DialogPreferences::PerformApply()
{
    if (isNeedUpdate){
        // perform the update here.
        if (generalSettings) generalSettings->GetOption(option);
        if (chartSettings) chartSettings->GetOption(option);
        if (massSettings) massSettings->GetOption(option);
        //if (dynamicSettings) dynamicSettings->GetOption(option);

        BasicDialogPreferences::PerformApply();
    }
}
