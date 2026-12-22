// RVA 0x3763d0  size 70 B  kind function
// class -
// symbol sub_1E5DCF763D0  category unclassified
// body is Hex-Rays output, unmodified: 003763d0.c
// RVA 0x3763D0  EA 0x1E5DCF763D0  size 70
// name sub_1E5DCF763D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF763D0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r9
  __int64 v3; // r11
  __int64 v4; // r10

  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  result = sub_1E5DCF75DF0(a1);
  v4 = *(_QWORD *)(v2 + 88);
  if ( v4 )
  {
    result = v4 + 32LL * *(unsigned int *)(v2 + 80);
    *(_QWORD *)(v2 + 160) = result;
  }
  else
  {
    *(_QWORD *)(v2 + 160) = v3;
  }
  return result;
}

