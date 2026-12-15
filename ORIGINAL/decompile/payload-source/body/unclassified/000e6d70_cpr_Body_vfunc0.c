// RVA 0xe6d70  size 56 B  kind function
// class -
// symbol cpr::Body::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000e6d70.c
// RVA 0xE6D70  EA 0x1E5DCCE6D70  size 56
// name cpr::Body::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall cpr::Body::vfunc0(LPVOID lpMem, char a2)
{
  std::string::_Tidy_deallocate((__int64)lpMem + 8);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

