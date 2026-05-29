#include "CMaster.h"


void CMaster::PopulateDefault()
{
    CMasterBase::PopulateDefault();
    SetRecentFilesMax(9);
    SetStringAppName("Modal Plotter");
    SetStringAppVersion("1.4.1");
    SetStringIniFilename("modalplotter.ini");
    SetStringLicenseFilename("license.dat");
    SetStringLicenseSharewareFilename("shareware.dat");
    SetStringHelpFilename("Modal Plotter");

    SetStringProjectName("unnamed");

}
// set the const timeDate to the time for whcih the original shareware file needs to match, if it matches, then shareware date will be reset for "today"
CMaster::CMaster(): p_resultfilenamelastextension(NULL), p_setsfilenamelastextension(NULL), p_modelfilenamelastextension(NULL)
{
    Reset();
    PopulateDefault();
}
void CMaster::Reset()
{
    CMasterBase::Reset();
    m_modalResults.Reset();
    //some other reset below
    isSetFile=false;
    radioSetFile = 0;
    isNastranDisregardRBE=true;
    isNastranDisregardCONM2=true;

    DeAllocateResultFilenameLastExtension();
    DeAllocateSetsFilenameLastExtension();
    DeAllocateModelFilenameLastExtension();

}
CMaster::~CMaster()
{
    Reset();
    DeAllocateAll();
}
void CMaster::DeAllocateAll()
{
    DeAllocateAllBase();
    DeAllocateResultFilenameLastExtension();
    DeAllocateSetsFilenameLastExtension();
    DeAllocateModelFilenameLastExtension();
}
void CMaster::DeAllocateResultFilenameLastExtension()
{
	if (p_resultfilenamelastextension) delete[] p_resultfilenamelastextension;
	p_resultfilenamelastextension = NULL;
}
void CMaster::DeAllocateSetsFilenameLastExtension()
{
	if (p_setsfilenamelastextension) delete[] p_setsfilenamelastextension;
	p_setsfilenamelastextension = NULL;
}
void CMaster::DeAllocateModelFilenameLastExtension()
{
	if (p_modelfilenamelastextension) delete[] p_modelfilenamelastextension;
	p_modelfilenamelastextension = NULL;
}
void CMaster::SetStringResultFilenameLastExtension(const std::string &c)
{
	DeAllocateResultFilenameLastExtension();
	const size_t len = c.size();
	if (len==0) return;
	const size_t len1 = len+1;

	try {
		p_resultfilenamelastextension = new char[len1];
		memset(p_resultfilenamelastextension, 0, len1*sizeof(char));
	    memcpy(p_resultfilenamelastextension, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateResultFilenameLastExtension();
		return;
	}
}
void CMaster::SetStringSetsFilenameLastExtension(const std::string &c)
{
	DeAllocateSetsFilenameLastExtension();
	const size_t len = c.size();
	if (len==0) return;
	const size_t len1 = len+1;

	try {
		p_setsfilenamelastextension = new char[len1];
		memset(p_setsfilenamelastextension, 0, len1*sizeof(char));
	    memcpy(p_setsfilenamelastextension, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateSetsFilenameLastExtension();
		return;
	}
}
void CMaster::SetStringModelFilenameLastExtension(const std::string &c)
{
	DeAllocateModelFilenameLastExtension();
	const size_t len = c.size();
	if (len==0) return;
	const size_t len1 = len+1;

	try {
		p_modelfilenamelastextension = new char[len1];
		memset(p_modelfilenamelastextension, 0, len1*sizeof(char));
	    memcpy(p_modelfilenamelastextension, c.c_str(), len*sizeof(char));
	}
	catch(...){
		DeAllocateModelFilenameLastExtension();
		return;
	}
}
std::string CMaster::GetStringResultFilenameLastExtension() const
{
    if (p_resultfilenamelastextension) return std::string(p_resultfilenamelastextension);
	else return std::string("");
}
std::string CMaster::GetStringSetsFilenameLastExtension() const
{
    if (p_setsfilenamelastextension) return std::string(p_setsfilenamelastextension);
	else return std::string("");
}
std::string CMaster::GetStringModelFilenameLastExtension() const
{
    if (p_modelfilenamelastextension) return std::string(p_modelfilenamelastextension);
	else return std::string("");
}
void CMaster::SaveBasicExtra(xmlxerces& xmlObj, XMLElement* root)
{
    if (!root) return;
    DOMElement* eextra = xmlObj.NewElement("extra");
    if (eextra){
        xmlxerces::AddVariable(eextra,"resultlastextension",GetStringResultFilenameLastExtension().c_str());
        xmlxerces::AddElement(root,eextra);
        xmlxerces::AddVariable(eextra,"setslastextension",GetStringSetsFilenameLastExtension().c_str());
        xmlxerces::AddElement(root,eextra);
        xmlxerces::AddVariable(eextra,"modellastextension",GetStringModelFilenameLastExtension().c_str());
        xmlxerces::AddElement(root,eextra);
    }
}
void CMaster::RestoreBasicExtra(const XMLElement* root)
{
    if (!root) return;
    std::string str;
    DOMElement* eextra = xmlxerces::GetChildren(root,"extra");
    if (eextra){
        if (xmlxerces::Find_String(eextra,"resultlastextension",str))
            SetStringResultFilenameLastExtension(str);
        if (xmlxerces::Find_String(eextra,"setslastextension",str))
            SetStringSetsFilenameLastExtension(str);
        if (xmlxerces::Find_String(eextra,"modellastextension",str))
            SetStringModelFilenameLastExtension(str);
    }
}
bool CMaster::SaveProjectToFile(std::string &strError)
{
    std::string filename = GetStringProjectFilename();
    strError = "";
	bool ret=true;
	char *file = (char*)filename.c_str();

    xmlxerces xml;
    DOMElement* root = xml.WriteInit_andGetRoot();
    if (root){
        DOMElement* eproject = xml.NewElement("project");
        if (eproject){
            xmlxerces::AddVariable(eproject,"isSetFile",isSetFile);
            xmlxerces::AddVariable(eproject,"radioSetFile",radioSetFile);
            xmlxerces::AddVariable(eproject,"isNastranDisregardRBE",isNastranDisregardRBE);
            xmlxerces::AddVariable(eproject,"isNastranDisregardCONM2",isNastranDisregardCONM2);

            m_modalResults.xmlWrite(xml,eproject);
            xmlxerces::AddElement(root,eproject);
        }

        xml.Save(file);
    }
	return ret;
}
bool CMaster::LoadProjectFromFile(std::string &strError)
{
    std::string filename = GetStringProjectFilename();
    strError = "";
    char *file = (char*)filename.c_str();
    bool b=false;
    int ivar=0;

    xmlxerces xml;
    DOMElement* root = xml.ReadInit_andGetRoot(file);
    if (root){
        DOMElement* eproject = xmlxerces::GetChildren(root,"project");
        if (eproject){
            if (xmlxerces::Find_bool(eproject,"isSetFile",b))
                SetisSetFile(b);
            if (xmlxerces::Find_Int(eproject,"radioSetFile",ivar))
                SetRadioSetFile(ivar);
            if (xmlxerces::Find_bool(eproject,"isNastranDisregardRBE",b))
                SetisNastranDisregardRBE(b);
            if (xmlxerces::Find_bool(eproject,"isNastranDisregardCONM2",b))
                SetisNastranDisregardCONM2(b);

            m_modalResults.xmlRead(eproject);

            AddRecentFiles(filename);

        }
    }
    return true;

}


