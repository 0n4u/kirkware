// RVA 0x37ef90  size 272 B  kind function
// class -
// symbol sub_1E5DCF7EF90  category unclassified
// body is Hex-Rays output, unmodified: 0037ef90.c
// RVA 0x37EF90  EA 0x1E5DCF7EF90  size 272
// name sub_1E5DCF7EF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF7EF90(__int64 *a1)
{
  __int64 v2; // rbp
  int v3; // r8d
  __int64 v4; // rcx
  unsigned int v5; // esi
  int v6; // edi
  int v7; // eax
  int v8; // eax

  if ( !a1 )
    return;
  v2 = *a1;
  v3 = *((_DWORD *)a1 + 24);
  v4 = *(_QWORD *)(a1[1] + 128);
  if ( v3 != 1869968492 && v3 != 1651078259 )
    return;
  v5 = 2730 * *(unsigned __int16 *)(v4 + 24) / 1024;
  v6 = 2730 * *(unsigned __int16 *)(v4 + 26) / 1024;
  if ( v3 == 1869968492 )
  {
    sub_1E5DCF78080((unsigned __int16 *)a1 + 76, v5, v6);
LABEL_10:
    v7 = *((_DWORD *)a1 + 22);
    if ( v7 )
      *((_DWORD *)a1 + 22) = v5 + v7;
    v8 = *((_DWORD *)a1 + 23);
    if ( v8 )
      *((_DWORD *)a1 + 23) = v6 + v8;
    *((_DWORD *)a1 + 12) += v5;
    *((_DWORD *)a1 + 13) += v6;
    *((_DWORD *)a1 + 16) += v5;
    *((_DWORD *)a1 + 19) += v6;
    *((_DWORD *)a1 + 15) += v6;
    if ( *((_DWORD *)a1 + 24) == 1651078259 )
      *((_DWORD *)a1 + 37) += v6 >> 6;
    return;
  }
  v5 &= 0xFFFFFFC0;
  if ( !v5 )
    v5 = 64;
  v6 &= 0xFFFFFFC0;
  if ( !(unsigned int)sub_1E5DCFDCE60(a1) && !(unsigned int)sub_1E5DCFDC9B0(v2, a1 + 13, v5, (unsigned int)v6) )
    goto LABEL_10;
}

