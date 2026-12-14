// dllmain.h : Declaration of module class.

class CCalculatorCOMModule : public ATL::CAtlDllModuleT< CCalculatorCOMModule >
{
public :
	DECLARE_LIBID(LIBID_CalculatorCOMLib)
	DECLARE_REGISTRY_APPID_RESOURCEID(IDR_CALCULATORCOM, "{35b68ebb-89af-46b3-aa36-1c710c46ded8}")
};

extern class CCalculatorCOMModule _AtlModule;
