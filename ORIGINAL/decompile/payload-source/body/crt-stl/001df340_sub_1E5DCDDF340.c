// RVA 0x1df340  size 193 B  kind function
// class -
// symbol sub_1E5DCDDF340  category crt-stl
// body is Hex-Rays output, unmodified: 001df340.c
// RVA 0x1DF340  EA 0x1E5DCDDF340  size 193
// name sub_1E5DCDDF340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDF340(int *a1, __int64 a2, _OWORD *a3)
{
  int v3; // r9d
  __int64 v6; // rbx
  int v7; // ecx
  __int64 v8; // rbx
  _QWORD *v9; // rsi
  int v10; // ecx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rbx

  v3 = a1[1];
  v6 = a2 - *((_QWORD *)a1 + 1);
  v7 = *a1;
  v8 = v6 >> 4;
  v9 = a1 + 2;
  if ( v7 == v3 )
  {
    v10 = v7 + 1;
    if ( v3 )
      v11 = v3 + v3 / 2;
    else
      v11 = 8;
    if ( v11 > v10 )
      v10 = v11;
    sub_1E5DCDDFCA0(a1, (unsigned int)v10);
    v9 = a1 + 2;
  }
  v12 = *a1;
  if ( v8 >= v12 )
    v9 = a1 + 2;
  else
    memmove(
      (void *)(*((_QWORD *)a1 + 1) + 16 * v8 + 16),
      (const void *)(*((_QWORD *)a1 + 1) + 16 * v8),
      16 * (v12 - v8));
  v13 = 16 * v8;
  *(_OWORD *)(*v9 + v13) = *a3;
  ++*a1;
  return v13 + *v9;
}

