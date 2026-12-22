// RVA 0x2134b0  size 94 B  kind function
// class -
// symbol sub_1E5DCE134B0  category unknown
// body is Hex-Rays output, unmodified: 002134b0.c
// RVA 0x2134B0  EA 0x1E5DCE134B0  size 94
// name sub_1E5DCE134B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE134B0(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 result; // rax
  _BYTE v7[12]; // [rsp+20h] [rbp-38h] BYREF
  float v8; // [rsp+2Ch] [rbp-2Ch]

  if ( *(_BYTE *)(a2 + 23) )
  {
    sub_1E5DCE12C70((__int64)v7, a1, 0);
    a4 = v8;
  }
  result = sub_1E5DCE13360(a1, a3, a4);
  *(_DWORD *)a2 = result;
  *(_DWORD *)(a2 + 4) = result;
  *(_DWORD *)(a2 + 8) = result;
  *(_BYTE *)(a2 + 22) = 0;
  return result;
}

