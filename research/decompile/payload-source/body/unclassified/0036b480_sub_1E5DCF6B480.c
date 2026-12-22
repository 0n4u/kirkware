// RVA 0x36b480  size 317 B  kind function
// class -
// symbol sub_1E5DCF6B480  category unclassified
// body is Hex-Rays output, unmodified: 0036b480.c
// RVA 0x36B480  EA 0x1E5DCF6B480  size 317
// name sub_1E5DCF6B480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6B480(__int64 *a1, __int64 a2, unsigned __int8 a3, _BYTE *a4)
{
  __int64 v5; // rdi
  __int64 v7; // rcx
  int *v9; // rsi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  char v12; // cl
  __int64 v13; // r15
  __int64 v14; // r12
  char *v15; // rbp
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v5 = a2;
  if ( (a4[8] & 0xFD) != 0 )
  {
    v7 = *sub_1E5DCF6A890(&v17, a2, a3, (__int64)a4, 0);
    *a1 = v7;
    return a1;
  }
  else
  {
    v9 = &dword_1E5DD243C38;
    if ( a3 )
      v9 = &dword_1E5DD243C40;
    v10 = -1;
    do
      ++v10;
    while ( *((_BYTE *)v9 + v10) );
    v11 = *(unsigned int *)a4 - v10;
    if ( *(unsigned int *)a4 <= v10 )
      v11 = 0;
    v12 = byte_1E5DD192594[a4[9] & 0xF];
    v13 = v11 >> v12;
    v14 = v11 - (v11 >> v12);
    if ( v10 + *(_QWORD *)(v5 + 8) + v11 * (unsigned __int8)a4[15] > *(_QWORD *)(v5 + 16) )
      (*(void (__fastcall **)(__int64, unsigned __int64))(v5 + 24))(
        v5,
        v10 + *(_QWORD *)(v5 + 8) + v11 * (unsigned __int8)a4[15]);
    v15 = a4 + 11;
    if ( v13 )
      v5 = *sub_1E5DCF65AC0(&v18, v5, v13, v15);
    sub_1E5DCF63E60(v5, (__int64)v9, (__int64)v9 + v10);
    if ( v14 )
      v5 = *sub_1E5DCF65AC0(&v16, v5, v14, v15);
    *a1 = v5;
    return a1;
  }
}

