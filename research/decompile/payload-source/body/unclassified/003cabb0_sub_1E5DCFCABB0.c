// RVA 0x3cabb0  size 71 B  kind function
// class -
// symbol sub_1E5DCFCABB0  category unclassified
// body is Hex-Rays output, unmodified: 003cabb0.c
// RVA 0x3CABB0  EA 0x1E5DCFCABB0  size 71
// name sub_1E5DCFCABB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCABB0(__int64 a1, unsigned int a2, _BYTE *a3, unsigned int a4)
{
  __int64 result; // rax
  _BYTE *v7; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1E5DCFC9EA0(a1, a2, &v7);
  if ( !(_DWORD)result )
  {
    sub_1E5DCF7CEF0(a3, v7, a4);
    return 0;
  }
  return result;
}

