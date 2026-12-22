// RVA 0x44ecc0  size 321 B  kind function
// class -
// symbol sub_1E5DD04ECC0  category unclassified
// body is Hex-Rays output, unmodified: 0044ecc0.c
// RVA 0x44ECC0  EA 0x1E5DD04ECC0  size 321
// name sub_1E5DD04ECC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04ECC0(__int64 a1, __int64 a2, const void *a3, int a4, __int64 a5)
{
  size_t v5; // rsi
  void *v9; // rax
  unsigned __int8 v10; // cl
  char v11; // al
  int v12; // edx
  __int16 v13; // ax

  if ( a1 )
  {
    v5 = a4;
    if ( a2 )
    {
      if ( a3 )
      {
        sub_1E5DD047630(a1, a2, 0x2000u, 0);
        if ( (unsigned int)(v5 - 1) <= 0xFF )
        {
          v9 = (void *)sub_1E5DD04DE70(a1, 256);
          *(_QWORD *)(a2 + 192) = v9;
          memmove(v9, a3, v5);
          *(_DWORD *)(a2 + 308) |= 0x2000u;
          *(_DWORD *)(a2 + 8) |= 0x10u;
        }
        *(_QWORD *)(a1 + 776) = *(_QWORD *)(a2 + 192);
      }
      if ( !a5 )
        goto LABEL_19;
      v10 = *(_BYTE *)(a2 + 36);
      if ( v10 < 0x10u )
      {
        v11 = *(_BYTE *)(a2 + 37);
        v12 = (1 << v10) - 1;
        if ( !v11 )
        {
          if ( *(unsigned __int16 *)(a5 + 8) <= v12 )
            goto LABEL_17;
LABEL_16:
          sub_1E5DD045270(a1, "tRNS chunk has out-of-range samples for bit_depth");
          goto LABEL_17;
        }
        if ( v11 == 2
          && (*(unsigned __int16 *)(a5 + 2) > v12
           || *(unsigned __int16 *)(a5 + 4) > v12
           || *(unsigned __int16 *)(a5 + 6) > v12) )
        {
          goto LABEL_16;
        }
      }
LABEL_17:
      v13 = *(_WORD *)(a5 + 8);
      *(_QWORD *)(a2 + 200) = *(_QWORD *)a5;
      *(_WORD *)(a2 + 208) = v13;
      if ( !(_DWORD)v5 )
      {
        *(_WORD *)(a2 + 34) = 1;
LABEL_20:
        *(_DWORD *)(a2 + 308) |= 0x2000u;
        *(_DWORD *)(a2 + 8) |= 0x10u;
        return;
      }
LABEL_19:
      *(_WORD *)(a2 + 34) = v5;
      if ( !(_DWORD)v5 )
        return;
      goto LABEL_20;
    }
  }
}

