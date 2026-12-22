// RVA 0x52e190  size 114 B  kind function
// class -
// symbol sub_1E5DD12E190  category unclassified
// body is Hex-Rays output, unmodified: 0052e190.c
// RVA 0x52E190  EA 0x1E5DD12E190  size 114
// name sub_1E5DD12E190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12E190(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+28h] [rbp-20h]
  __int16 v4; // [rsp+2Ch] [rbp-1Ch]
  char v5; // [rsp+2Eh] [rbp-1Ah]

  if ( (*(_DWORD *)(a1 + 216) & 0xF) == 0 )
    return 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  return sub_1E5DD132870(a1 + 136, &v2);
}

