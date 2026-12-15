// RVA 0x426fe0  size 91 B  kind function
// class -
// symbol sub_1E5DD026FE0  category unclassified
// body is Hex-Rays output, unmodified: 00426fe0.c
// RVA 0x426FE0  EA 0x1E5DD026FE0  size 91
// name sub_1E5DD026FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD026FE0(__int64 a1, int a2, int a3, char a4)
{
  __int64 result; // rax
  _BYTE v7[8]; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-10h] BYREF

  v7[0] = 0;
  result = sub_1E5DD02A6B0(a1, a2, a3, (unsigned int)v7, 0, (__int64)v8);
  if ( !(_DWORD)result )
  {
    if ( a4 )
      return sub_1E5DCFE71B0(a1, 0x81u, (__int64)v7, 0);
  }
  return result;
}

