// RVA 0x3affd0  size 533 B  kind function
// class -
// symbol sub_1E5DCFAFFD0  category unclassified
// body is Hex-Rays output, unmodified: 003affd0.c
// RVA 0x3AFFD0  EA 0x1E5DCFAFFD0  size 533
// name sub_1E5DCFAFFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAFFD0(__int64 a1, __int64 a2, void *a3, _QWORD *a4)
{
  __int16 *v8; // rbx
  __int64 result; // rax
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // r9d
  __int64 v14; // rcx
  __int16 v15; // ax
  __int64 v16; // rcx
  __int16 v17; // ax
  __int64 v18; // rcx
  __int16 v19; // ax
  int v20; // edx
  int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned int v24; // [rsp+20h] [rbp-28h] BYREF
  char v25[36]; // [rsp+24h] [rbp-24h] BYREF

  v24 = 0;
  v8 = (__int16 *)sub_1E5DCF7CC10(a2, 96, (int *)&v24);
  result = v24;
  if ( v24 )
  {
LABEL_24:
    if ( !v8 )
      return result;
    goto LABEL_25;
  }
  v8[6] = 0x7FFF;
  v10 = &unk_1E5DD19BC40;
  if ( a3 )
    v10 = a3;
  *((_QWORD *)v8 + 6) = v10;
  *((_DWORD *)v8 + 22) = *(_DWORD *)(a1 + 8);
  *((_QWORD *)v8 + 10) = a2;
  *((_QWORD *)v8 + 7) = 0;
  *((_QWORD *)v8 + 8) = 0;
  *((_QWORD *)v8 + 9) = a2;
  v24 = sub_1E5DCFB1960(a1, sub_1E5DCFB1060, v8, v25);
  if ( v24 )
  {
LABEL_23:
    sub_1E5DCFAF780(*((_QWORD *)v8 + 5));
    sub_1E5DCF7CD10(a2, *((_QWORD *)v8 + 5));
    *((_QWORD *)v8 + 5) = 0;
    result = v24;
    goto LABEL_24;
  }
  v11 = *((_QWORD *)v8 + 5);
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 32) != 8 )
      *(_WORD *)(v11 + 36) = *(_WORD *)(v11 + 8);
    if ( **((_DWORD **)v8 + 6) )
    {
      v12 = *((_QWORD *)v8 + 5);
      if ( *(_DWORD *)(v12 + 56) || *(_DWORD *)(v12 + 76) )
      {
        v13 = v8[6];
        if ( v8[8] - v13 != *(unsigned __int16 *)(v12 + 8) )
          *(_WORD *)(v12 + 8) = v8[8] - v13;
        v14 = *((_QWORD *)v8 + 5);
        v15 = v8[6];
        if ( *(_WORD *)(v14 + 12) != v15 )
          *(_WORD *)(v14 + 12) = v15;
        v16 = *((_QWORD *)v8 + 5);
        v17 = v8[9];
        if ( *(_WORD *)(v16 + 16) != v17 )
          *(_WORD *)(v16 + 16) = v17;
        v18 = *((_QWORD *)v8 + 5);
        v19 = v8[10];
        if ( *(_WORD *)(v18 + 18) != v19 )
        {
          *(_WORD *)(v18 + 18) = v19;
          *(_WORD *)(*((_QWORD *)v8 + 5) + 14LL) = -v8[10];
        }
        v20 = v8[9];
        v21 = v8[10];
        v22 = *((_QWORD *)v8 + 5);
        if ( v20 + v21 != *(unsigned __int16 *)(v22 + 10) )
          *(_WORD *)(v22 + 10) = v21 + v20;
      }
    }
  }
  if ( (*(_DWORD *)v8 & 1) != 0 )
  {
    v24 = ((*(_DWORD *)v8 & 0x20) != 0) + 185;
    goto LABEL_23;
  }
  if ( !*((_QWORD *)v8 + 5) && !v24 )
    v24 = 3;
  *a4 = *((_QWORD *)v8 + 5);
LABEL_25:
  v23 = *((_QWORD *)v8 + 9);
  if ( v23 )
  {
    sub_1E5DCF7CD10(v23, *((_QWORD *)v8 + 7));
    *(_OWORD *)(v8 + 28) = 0;
    *((_QWORD *)v8 + 9) = 0;
  }
  sub_1E5DCF7CD10(a2, *((_QWORD *)v8 + 3));
  *((_QWORD *)v8 + 3) = 0;
  sub_1E5DCF7CD10(a2, (__int64)v8);
  return v24;
}

