// RVA 0x36c640  size 568 B  kind function
// class -
// symbol sub_1E5DCF6C640  category unclassified
// body is Hex-Rays output, unmodified: 0036c640.c
// RVA 0x36C640  EA 0x1E5DCF6C640  size 568
// name sub_1E5DCF6C640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF6C640(_QWORD *a1, __int64 a2, int a3, unsigned int a4, char *a5, __int64 a6)
{
  char *v6; // r14
  unsigned int v7; // r11d
  __int64 v9; // rbx
  signed int v11; // r10d
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // r9
  unsigned int j; // edi
  char v15; // r12
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r8
  char v19; // cl
  __int64 v20; // rbp
  unsigned __int64 v21; // rax
  __int64 v22; // r12
  unsigned int i; // edi
  unsigned int *v24; // rax
  __int64 v26[4]; // [rsp+38h] [rbp-20h] BYREF

  v6 = a5;
  v7 = HIBYTE(a4);
  v9 = a2;
  v11 = *((_DWORD *)a5 + 1);
  v12 = *(unsigned int *)a5;
  v13 = HIBYTE(a4) + a3;
  if ( (unsigned int)v12 | (v11 + 1) )
  {
    v15 = a5[9];
    if ( (v15 & 0xF) == 4 )
    {
      v16 = *(unsigned int *)a5;
      v17 = v12 - v13;
      if ( v12 <= v13 )
      {
        v17 = 0;
        v16 = v7 + a3;
      }
    }
    else
    {
      v17 = 0;
      v16 = v7 + a3;
      if ( v11 > a3 )
      {
        v16 = v11 + v7;
        v17 = (unsigned int)(v11 - a3);
      }
    }
    v26[0] = a6;
    v18 = v12 - v16;
    if ( v12 <= v16 )
      v18 = 0;
    v19 = byte_1E5DD19259C[v15 & 0xF];
    v20 = v18 >> v19;
    v21 = v16 + *(_QWORD *)(v9 + 8) + v18 * (unsigned __int8)a5[15];
    v22 = v18 - (v18 >> v19);
    if ( v21 > *(_QWORD *)(v9 + 16) )
      (*(void (__fastcall **)(__int64, unsigned __int64))(v9 + 24))(v9, v21);
    if ( v20 )
      v9 = *sub_1E5DCF65AC0((__int64 *)&a5, v9, v20, v6 + 11);
    for ( i = a4 & 0xFFFFFF; i; i >>= 8 )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v9 + 8) + 1LL) > *(_QWORD *)(v9 + 16) )
        (*(void (__fastcall **)(__int64))(v9 + 24))(v9);
      *(_BYTE *)(*(_QWORD *)v9 + (*(_QWORD *)(v9 + 8))++) = i;
    }
    for ( ; v17; --v17 )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v9 + 8) + 1LL) > *(_QWORD *)(v9 + 16) )
        (*(void (__fastcall **)(__int64))(v9 + 24))(v9);
      *(_BYTE *)(*(_QWORD *)v9 + (*(_QWORD *)(v9 + 8))++) = 48;
    }
    sub_1E5DCF702E0(v26, &a5, v9);
    v24 = (unsigned int *)a5;
    if ( v22 )
      v24 = (unsigned int *)*sub_1E5DCF65AC0((__int64 *)&a5, (__int64)a5, v22, v6 + 11);
    *a1 = v24;
  }
  else
  {
    if ( v13 + *(_QWORD *)(a2 + 8) > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    if ( a4 )
    {
      for ( j = a4 & 0xFFFFFF; j; j >>= 8 )
      {
        if ( (unsigned __int64)(*(_QWORD *)(v9 + 8) + 1LL) > *(_QWORD *)(v9 + 16) )
          (*(void (__fastcall **)(__int64))(v9 + 24))(v9);
        *(_BYTE *)(*(_QWORD *)v9 + (*(_QWORD *)(v9 + 8))++) = j;
      }
    }
    *a1 = *(_QWORD *)sub_1E5DCF702E0(&a6, &a5, v9);
  }
  return a1;
}

