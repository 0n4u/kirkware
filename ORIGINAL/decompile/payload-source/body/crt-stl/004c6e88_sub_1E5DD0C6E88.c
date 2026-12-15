// RVA 0x4c6e88  size 155 B  kind function
// class -
// symbol sub_1E5DD0C6E88  category crt-stl
// body is Hex-Rays output, unmodified: 004c6e88.c
// RVA 0x4C6E88  EA 0x1E5DD0C6E88  size 155
// name sub_1E5DD0C6E88
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0C6E88(_BYTE *a1, __int128 *a2)
{
  _OWORD *v3; // rsi
  __int128 v4; // xmm0
  __int64 v5; // rax
  int v6; // eax

  a1[24] = 0;
  v3 = a1 + 8;
  if ( a2 )
  {
    v4 = *a2;
LABEL_5:
    *v3 = v4;
    return a1;
  }
  if ( !dword_1E5DD3E5C90 )
  {
    v4 = *(_OWORD *)&off_1E5DD2F93F8;
    goto LABEL_5;
  }
  v5 = sub_1E5DD0DE8B8();
  *(_QWORD *)a1 = v5;
  *(_QWORD *)v3 = *(_QWORD *)(v5 + 144);
  *((_QWORD *)a1 + 2) = *(_QWORD *)(v5 + 136);
  sub_1E5DD0E07A0(v5, v3);
  sub_1E5DD0E080C(*(_QWORD *)a1, a1 + 16);
  v6 = *(_DWORD *)(*(_QWORD *)a1 + 936LL);
  if ( (v6 & 2) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)a1 + 936LL) = v6 | 2;
    a1[24] = 1;
  }
  return a1;
}

