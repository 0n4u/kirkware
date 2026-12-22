// RVA 0x1ce220  size 267 B  kind function
// class -
// symbol sub_1E5DCDCE220  category unknown
// body is Hex-Rays output, unmodified: 001ce220.c
// RVA 0x1CE220  EA 0x1E5DCDCE220  size 267
// name sub_1E5DCDCE220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDCE220(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  float v3; // xmm2_4
  float v4; // xmm0_4
  char result; // al
  bool v6; // zf
  int v7; // xmm2_4
  int v8; // xmm0_4

  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19216);
  v3 = *(float *)(*(_QWORD *)v2 + 8LL);
  v4 = *(float *)(*(_QWORD *)v2 + 4LL);
  result = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_WORD *)(a1 + 221) = 3855;
  *(_BYTE *)(a1 + 220) = 15;
  *(float *)(a1 + 36) = v3 + 60.0;
  *(float *)(a1 + 32) = v4 + 60.0;
  if ( a2 )
  {
    *(_WORD *)(a1 + 220) = 2827;
    *(_BYTE *)(a1 + 222) = 11;
    result = sub_1E5DCDCE020(a1, a2);
  }
  v6 = (*(_BYTE *)(a1 + 20) & 0x40) == 0;
  v7 = *(_DWORD *)(a1 + 32);
  v8 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 288) = v7;
  *(_DWORD *)(a1 + 292) = v8;
  *(_DWORD *)(a1 + 280) = v7;
  *(_DWORD *)(a1 + 284) = v8;
  *(_DWORD *)(a1 + 272) = v7;
  *(_DWORD *)(a1 + 276) = v8;
  if ( v6 )
  {
    if ( *(float *)(a1 + 40) <= 0.0 )
      *(_BYTE *)(a1 + 208) = 2;
    if ( *(float *)(a1 + 44) <= 0.0 )
      *(_BYTE *)(a1 + 209) = 2;
    if ( *(char *)(a1 + 208) > 0 || *(char *)(a1 + 209) > 0 )
    {
      *(_BYTE *)(a1 + 210) = 1;
      return 1;
    }
    else
    {
      *(_BYTE *)(a1 + 210) = 0;
      return 0;
    }
  }
  else
  {
    *(_WORD *)(a1 + 208) = 514;
    *(_BYTE *)(a1 + 210) = 0;
  }
  return result;
}

