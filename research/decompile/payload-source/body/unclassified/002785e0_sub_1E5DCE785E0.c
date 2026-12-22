// RVA 0x2785e0  size 254 B  kind function
// class -
// symbol sub_1E5DCE785E0  category unclassified
// body is Hex-Rays output, unmodified: 002785e0.c
// RVA 0x2785E0  EA 0x1E5DCE785E0  size 254
// name sub_1E5DCE785E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE785E0(_QWORD *a1, __int64 a2, int a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // rdx
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rbx

  *(_QWORD *)(*a1 + 360LL) = *(_QWORD *)(*a1 + 352LL)
                           + ((*(_QWORD *)(*a1 + 360LL) - *(_QWORD *)(*a1 + 352LL) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
  v8 = a1[2];
  if ( v8 )
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(*a1 + 360LL) - v8;
  v9 = *(_QWORD *)(*a1 + 352LL);
  v10 = (_QWORD *)(*a1 + 344LL);
  v11 = *(_QWORD *)(*a1 + 360LL);
  v12 = a4 + a1[2] - v9;
  if ( *v10 - v11 < a4 )
    sub_1E5DCE45040(*a1 + 344LL, a4 + v11 - v9);
  v13 = v10[1];
  v14 = v13 + a2;
  memmove((void *)(v13 + a2 + a4), (const void *)(v13 + a2), v10[2] - v13 - a2);
  v10[2] += a4;
  *(_QWORD *)(v14 + 8) = a4;
  *(_DWORD *)v14 = a3;
  a1[2] = v12 + *(_QWORD *)(*a1 + 352LL);
  return v14;
}

