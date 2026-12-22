// RVA 0x4ac780  size 167 B  kind function
// class -
// symbol sub_1E5DD0AC780  category unclassified
// body is Hex-Rays output, unmodified: 004ac780.c
// RVA 0x4AC780  EA 0x1E5DD0AC780  size 167
// name sub_1E5DD0AC780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AC780(__int64 a1, __int64 *a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rbx

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = *a2;
  if ( (unsigned __int64)*a2 < 0x1000 )
  {
    if ( v5 )
      v9 = (_QWORD *)sub_1E5DD09BEE4(v5);
    else
      v9 = nullptr;
  }
  else
  {
    if ( v5 + 39 < v5 )
      sub_1E5DCC05B10(v5, a2);
    v6 = sub_1E5DD09BEE4(v5 + 39);
    if ( !v6 )
      sub_1E5DD0C1FF4(v8, v7);
    v9 = (_QWORD *)((v6 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v9 - 1) = v6;
  }
  memmove(v9, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return sub_1E5DCC50E30(a1, (__int64)v9, v4, *a2);
}

