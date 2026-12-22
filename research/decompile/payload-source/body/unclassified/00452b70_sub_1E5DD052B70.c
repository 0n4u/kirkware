// RVA 0x452b70  size 311 B  kind function
// class -
// symbol sub_1E5DD052B70  category unclassified
// body is Hex-Rays output, unmodified: 00452b70.c
// RVA 0x452B70  EA 0x1E5DD052B70  size 311
// name sub_1E5DD052B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD052B70(unsigned int *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[3]; // [rsp+28h] [rbp-20h] BYREF
  __int16 v8; // [rsp+2Bh] [rbp-1Dh]
  __int16 v9; // [rsp+2Dh] [rbp-1Bh]

  v3 = a1[89];
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0((__int64)a1, (__int64)"missing IHDR");
  if ( a2 && (*(_DWORD *)(a2 + 8) & 0x200) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    sub_1E5DD044AC0((__int64)a1, (__int64)"duplicate");
  }
  else
  {
    if ( (v3 & 4) != 0 )
      a1[89] = v3 | 8;
    if ( a3 == 7 )
    {
      sub_1E5DD04DB90((__int64)a1);
      sub_1E5DD0460F0(a1, (__int64)v7, 7);
      if ( !(unsigned int)sub_1E5DD04F980(a1, 0) )
      {
        *(_WORD *)((char *)&v6 + 5) = v9;
        *(_WORD *)((char *)&v6 + 3) = v8;
        BYTE2(v6) = v7[2];
        LOWORD(v6) = v7[1] + (v7[0] << 8);
        sub_1E5DD04EC50((__int64)a1, a2, &v6);
      }
    }
    else
    {
      sub_1E5DD04F980(a1, a3);
      sub_1E5DD044AC0((__int64)a1, (__int64)"invalid");
    }
  }
}

