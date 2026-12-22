// RVA 0x36c880  size 612 B  kind function
// class -
// symbol sub_1E5DCF6C880  category unclassified
// body is Hex-Rays output, unmodified: 0036c880.c
// RVA 0x36C880  EA 0x1E5DCF6C880  size 612
// name sub_1E5DCF6C880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6C880(__int64 *a1, __int64 a2, int a3, unsigned int a4, unsigned int *a5, __int128 *a6)
{
  unsigned int v6; // r11d
  __int64 v8; // rbx
  signed int v10; // r10d
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r9
  unsigned int j; // edi
  char v14; // r12
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r8
  __int64 v18; // xmm1_8
  __int64 v19; // rax
  char v20; // cl
  __int64 v21; // rbp
  unsigned __int64 v22; // rax
  __int64 v23; // r12
  unsigned int i; // edi
  __int64 v25; // rax
  __int64 v27; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+28h] [rbp-50h]
  unsigned __int64 v29; // [rsp+30h] [rbp-48h]
  unsigned __int64 v30; // [rsp+38h] [rbp-40h]
  __int128 v31; // [rsp+40h] [rbp-38h] BYREF
  __int64 v32; // [rsp+50h] [rbp-28h]

  v6 = HIBYTE(a4);
  v8 = a2;
  v10 = a5[1];
  v11 = *a5;
  v12 = HIBYTE(a4) + a3;
  if ( (unsigned int)v11 | (v10 + 1) )
  {
    v14 = *((_BYTE *)a5 + 9);
    if ( (v14 & 0xF) == 4 )
    {
      v15 = *a5;
      v16 = v11 - v12;
      if ( v11 <= v12 )
      {
        v16 = 0;
        v15 = v6 + a3;
      }
    }
    else
    {
      v16 = 0;
      v15 = v6 + a3;
      if ( v10 > a3 )
      {
        v15 = v10 + v6;
        v16 = (unsigned int)(v10 - a3);
      }
    }
    v17 = v11 - v15;
    v28 = a4;
    v29 = v15;
    v30 = v16;
    if ( v11 <= v15 )
      v17 = 0;
    v18 = *((_QWORD *)a6 + 2);
    v19 = v17 * *((unsigned __int8 *)a5 + 15);
    v31 = *a6;
    v32 = v18;
    v20 = byte_1E5DD19259C[v14 & 0xF];
    v21 = v17 >> v20;
    v22 = v15 + *(_QWORD *)(v8 + 8) + v19;
    v23 = v17 - (v17 >> v20);
    if ( v22 > *(_QWORD *)(v8 + 16) )
      (*(void (__fastcall **)(__int64, unsigned __int64))(v8 + 24))(v8, v22);
    if ( v21 )
      v8 = *sub_1E5DCF65AC0(&v27, v8, v21, (char *)a5 + 11);
    for ( i = a4 & 0xFFFFFF; i; i >>= 8 )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v8 + 8) + 1LL) > *(_QWORD *)(v8 + 16) )
        (*(void (__fastcall **)(__int64))(v8 + 24))(v8);
      *(_BYTE *)(*(_QWORD *)(v8 + 8) + *(_QWORD *)v8) = i;
      ++*(_QWORD *)(v8 + 8);
    }
    for ( ; v16; --v16 )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v8 + 8) + 1LL) > *(_QWORD *)(v8 + 16) )
        (*(void (__fastcall **)(__int64))(v8 + 24))(v8);
      *(_BYTE *)(*(_QWORD *)(v8 + 8) + *(_QWORD *)v8) = 48;
      ++*(_QWORD *)(v8 + 8);
    }
    sub_1E5DCF705E0(&v31, &v27, v8);
    v25 = v27;
    if ( v23 )
      v25 = *sub_1E5DCF65AC0(&v27, v27, v23, (char *)a5 + 11);
    *a1 = v25;
  }
  else
  {
    if ( v12 + *(_QWORD *)(a2 + 8) > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    if ( a4 )
    {
      for ( j = a4 & 0xFFFFFF; j; j >>= 8 )
      {
        if ( (unsigned __int64)(*(_QWORD *)(v8 + 8) + 1LL) > *(_QWORD *)(v8 + 16) )
          (*(void (__fastcall **)(__int64))(v8 + 24))(v8);
        *(_BYTE *)(*(_QWORD *)(v8 + 8) + *(_QWORD *)v8) = j;
        ++*(_QWORD *)(v8 + 8);
      }
    }
    *a1 = *(_QWORD *)sub_1E5DCF705E0(a6, &v27, v8);
  }
  return a1;
}

