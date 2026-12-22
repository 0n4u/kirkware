// RVA 0x26f290  size 196 B  kind function
// class -
// symbol sub_1E5DCE6F290  category unclassified
// body is Hex-Rays output, unmodified: 0026f290.c
// RVA 0x26F290  EA 0x1E5DCE6F290  size 196
// name sub_1E5DCE6F290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6F290(_QWORD *a1, int a2, unsigned __int64 a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx

  if ( a2 == 13 )
    *((_BYTE *)a1 + 32) = 1;
  *(_QWORD *)(*a1 + 360LL) = *(_QWORD *)(*a1 + 352LL)
                           + ((*(_QWORD *)(*a1 + 360LL) - *(_QWORD *)(*a1 + 352LL) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
  v6 = a1[2];
  if ( v6 )
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(*a1 + 360LL) - v6;
  v7 = (_QWORD *)(*a1 + 344LL);
  v8 = *(_QWORD *)(*a1 + 360LL);
  if ( *v7 - v8 < a3 )
    sub_1E5DCE45040(*a1 + 344LL, a3 + v8 - *(_QWORD *)(*a1 + 352LL));
  v9 = v7[2];
  v7[2] = v9 + a3;
  a1[2] = v9;
  *(_QWORD *)(v9 + 8) = 0;
  *(_DWORD *)a1[2] = a2;
  return a1[2];
}

