#include "wx_pch.h"
#include "DialogLicense.h"

#include <wx/msgdlg.h>
#include <wx/filedlg.h>

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(DialogLicense)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(DialogLicense)
//*)

//(*IdInit(DialogLicense)
const long DialogLicense::ID_STATICTEXT5 = wxNewId();
const long DialogLicense::ID_BUTTON2 = wxNewId();
const long DialogLicense::ID_STATICTEXT1 = wxNewId();
const long DialogLicense::ID_TEXTCTRL1 = wxNewId();
const long DialogLicense::ID_BUTTON1 = wxNewId();
const long DialogLicense::ID_STATICTEXT2 = wxNewId();
const long DialogLicense::ID_TEXTCTRL2 = wxNewId();
const long DialogLicense::ID_STATICTEXT3 = wxNewId();
const long DialogLicense::ID_TEXTCTRL3 = wxNewId();
const long DialogLicense::ID_STATICTEXT4 = wxNewId();
const long DialogLicense::ID_TEXTCTRL4 = wxNewId();
//*)

BEGIN_EVENT_TABLE(DialogLicense,wxDialog)
	//(*EventTable(DialogLicense)
	//*)
	EVT_SHOW    (DialogLicense::OnShowDialogNotification)
END_EVENT_TABLE()

DialogLicense::DialogLicense(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size): master(NULL)
{
	//(*Initialize(DialogLicense)
	wxBoxSizer* BoxSizer1;
	wxBoxSizer* BoxSizer2;
	wxBoxSizer* BoxSizer3;
	wxBoxSizer* BoxSizer4;
	wxBoxSizer* BoxSizer5;
	wxBoxSizer* BoxSizer6;
	wxBoxSizer* BoxSizer7;
	wxStaticBoxSizer* StaticBoxSizer1;
	wxStaticBoxSizer* StaticBoxSizer2;
	wxStaticBoxSizer* StaticBoxSizer3;
	wxStdDialogButtonSizer* StdDialogButtonSizer1;

	Create(parent, id, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxDEFAULT_DIALOG_STYLE, _T("id"));
	SetClientSize(wxDefaultSize);
	Move(wxDefaultPosition);
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer3 = new wxStaticBoxSizer(wxHORIZONTAL, this, _("License File"));
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	StaticText5 = new wxStaticText(this, ID_STATICTEXT5, _("Load new License File:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT5"));
	BoxSizer7->Add(StaticText5, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	ButtonLicenseReplace = new wxButton(this, ID_BUTTON2, _("Replace"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON2"));
	BoxSizer7->Add(ButtonLicenseReplace, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer7, 1, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer3, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("User Key:"));
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("Key:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer2->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	TextCtrlKey = new wxTextCtrl(this, ID_TEXTCTRL1, _("Text"), wxDefaultPosition, wxSize(168,-1), 0, wxDefaultValidator, _T("ID_TEXTCTRL1"));
	BoxSizer2->Add(TextCtrlKey, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ButtonCheck = new wxButton(this, ID_BUTTON1, _("Check"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON1"));
	BoxSizer2->Add(ButtonCheck, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer1->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("License Status:"));
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("Status:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer3->Add(StaticText2, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	TextCtrlStatus = new wxTextCtrl(this, ID_TEXTCTRL2, _("Text"), wxDefaultPosition, wxSize(240,-1), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL2"));
	BoxSizer3->Add(TextCtrlStatus, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Generated:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	BoxSizer4->Add(StaticText3, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	TextCtrlStatus2 = new wxTextCtrl(this, ID_TEXTCTRL3, _("Text"), wxDefaultPosition, wxSize(240,-1), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL3"));
	BoxSizer4->Add(TextCtrlStatus2, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	StaticText4 = new wxStaticText(this, ID_STATICTEXT4, _("Company:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT4"));
	BoxSizer5->Add(StaticText4, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	TextCtrlCompany = new wxTextCtrl(this, ID_TEXTCTRL4, _("Text"), wxDefaultPosition, wxSize(240,-1), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL4"));
	BoxSizer5->Add(TextCtrlCompany, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer6->Add(-1,-1,1, wxALL|wxEXPAND, 0);
	StdDialogButtonSizer1 = new wxStdDialogButtonSizer();
	StdDialogButtonSizer1->AddButton(new wxButton(this, wxID_OK, _("Close")));
	StdDialogButtonSizer1->Realize();
	BoxSizer6->Add(StdDialogButtonSizer1, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	BoxSizer6->Add(-1,-1,1, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(BoxSizer6, 1, wxALL|wxEXPAND, 5);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_BUTTON2,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLicense::OnButtonLicenseReplaceClick);
	Connect(ID_BUTTON1,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLicense::OnButtonCheckClick);
	//*)

	limitLicenseDays = 0;

	TextCtrlKey->SetValue("");
	TextCtrlStatus->SetValue("");
	TextCtrlStatus2->SetValue("");
	TextCtrlCompany->SetValue("");
	Update();

	(void)&pos;
	(void)&size;
}

DialogLicense::~DialogLicense()
{
    master=NULL;
	//(*Destroy(DialogLicense)
	//*)
}
void DialogLicense::OnShowDialogNotification(wxShowEvent & event)
{
    if (event.IsShown()){
        UpdateForm();
    }
    event.Skip();
}
void DialogLicense::UpdateForm()
{
    wxString title = "About License";
    TextCtrlStatus->SetValue("");
    TextCtrlStatus2->SetValue("");
    TextCtrlCompany->SetValue("");
    Update();
    if (!master) return;
    title += wxString(" - ");
    title +=wxString( master->GetStringAppName() );
    SetTitle(title);
    Update();

    //settitle

    std::string strKey = master->GetStringLicKey();

    QuickCheck(strKey);

    TextCtrlKey->SetValue(strKey);
    Update();
}
void DialogLicense::OnButtonCheckClick(wxCommandEvent& event)
{
    event.Skip();
    wxString str = TextCtrlKey->GetValue();
    std::string strKey = str.ToStdString();
    std::string error;
    if (master){
        if (master->VerifyLicense(strKey,error)){
            master->SetStringLicKey(strKey);
        }
        master->SetStringLicKey(strKey);
    }
    UpdateForm();
}
bool DialogLicense::QuickCheck(std::string &strKey)
{
    if (master){
        std::string error;
        if (master->VerifyLicense(strKey,error)){
            OTimebin dateLicenseStart = master->GetLicenseDateGeneration();
            int nLicDaysLeft = master->GetDaysLeft(dateLicenseStart,limitLicenseDays);
            wxString str="";
            if (nLicDaysLeft>0){
                str = "Valid License.";//get company name too maybe
                str << " (";
                str << nLicDaysLeft;
                str << " days remaining)";
                TextCtrlStatus->SetValue(str);
            }
            else{
                wxString msg = "License has passed the ";
                msg << limitLicenseDays;
                msg << " days limit.\nApplication will terminate.";
                wxMessageBox(msg, _("Expired License!"),wxOK|wxICON_ERROR);
                exit(0);
            }
            OTimebin timebin = master->GetLicenseDateGeneration();
            timeDate timedate= timebin.GetTimeDate();
            timeHour timehour= timebin.GetTimeHour();
            std::string strDate = OTimebin::GetString_FromDateTime(timedate,timehour,"-",":"," ",1,2);
            TextCtrlStatus2->SetValue(strDate);

            TextCtrlCompany->SetValue(master->GetLicenseCompany());

            Update();
            return true;
        }
        else{
            TextCtrlStatus->SetValue(wxString(error.c_str()));
            Update();
            return false;
        }
    }
    return false;
}

void DialogLicense::OnButtonLicenseReplaceClick(wxCommandEvent& event)
{
    event.Skip();
    if (master){
        std::string fulllicensefilename =  master->GetStringLicenseFilename();
        std::string licensefilename = UtilString::stringGetFilenameFromPath(fulllicensefilename);
        wxString strPrompt("Retrieve License file");
        wxString strDefaultDir("");
        wxString strDefaultFile (licensefilename.c_str());
        wxString strWildcard = "License File (" +strDefaultFile +")|" +strDefaultFile; //All files (*.*)|*.*

        wxFileDialog openFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_OPEN|wxFD_FILE_MUST_EXIST);
        if (openFileDialog.ShowModal() == wxID_OK){
            wxString fnewpath = openFileDialog.GetPath();
            std::string newfile = fnewpath.ToStdString();
            std::string strError = "";
            if (!UtilFile::copyFileOverwrite(newfile,fulllicensefilename,strError)){
                wxString msg(strError.c_str());
                wxMessageBox(msg, _("License File Error!"),wxOK|wxICON_ERROR);
            }
        }
    }
}
