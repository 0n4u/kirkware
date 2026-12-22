// RVA 0x6530  size 5 B  kind function
// class -
// symbol std::string::~string  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00006530.c
// RVA 0x6530  EA 0x1E5DCC06530  size 5
// name std::string::_string
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
__int64 __fastcall std::string::_string()
{
  return std::string::_Tidy_deallocate();
}

