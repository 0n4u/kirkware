// RVA 0x35e770  size 52 B  kind function
// class -
// symbol cpr::EncodedAuthentication::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0035e770.c
// RVA 0x35E770  EA 0x1E5DCF5E770  size 52
// name cpr::EncodedAuthentication::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall cpr::EncodedAuthentication::vfunc0(LPVOID lpMem, char a2)
{
  sub_1E5DCF603F0(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

