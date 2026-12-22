// RVA 0x36e380  size 477 B  kind function
// class -
// symbol sub_1E5DCF6E380  category unclassified
// body is Hex-Rays output, unmodified: 0036e380.c
// RVA 0x36E380  EA 0x1E5DCF6E380  size 477
// name sub_1E5DCF6E380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6E380(__int64 *a1, __int64 a2, unsigned __int64 a3, _BYTE *a4)
{
  unsigned int v7; // edi
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // r12
  char *v15; // r14
  __int64 v16; // rax
  _QWORD *v17; // r14
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h]
  __int64 v21; // [rsp+88h] [rbp+20h] BYREF

  v7 = 0;
  v8 = a2;
  v9 = a3;
  do
  {
    ++v7;
    v9 >>= 4;
  }
  while ( v9 );
  v10 = v7 + 2LL;
  if ( a4 )
  {
    v11 = *(unsigned int *)a4 - v10;
    if ( *(unsigned int *)a4 <= v10 )
      v11 = 0;
    v12 = v10 + *(_QWORD *)(a2 + 8) + v11 * (unsigned __int8)a4[15];
    v13 = byte_1E5DD19259C[a4[9] & 0xF];
    v14 = v11 >> v13;
    v20 = v11 - (v11 >> v13);
    if ( v12 > *(_QWORD *)(v8 + 16) )
      (*(void (__fastcall **)(__int64))(v8 + 24))(v8);
    v15 = a4 + 11;
    if ( v14 )
      v8 = *sub_1E5DCF65AC0(&v21, v8, v14, a4 + 11);
    if ( (unsigned __int64)(*(_QWORD *)(v8 + 8) + 1LL) > *(_QWORD *)(v8 + 16) )
      (*(void (__fastcall **)(__int64))(v8 + 24))(v8);
    *(_BYTE *)(*(_QWORD *)(v8 + 8) + *(_QWORD *)v8) = 48;
    if ( (unsigned __int64)(++*(_QWORD *)(v8 + 8) + 1LL) > *(_QWORD *)(v8 + 16) )
    {
      (*(void (__fastcall **)(__int64))(v8 + 24))(v8);
      v15 = a4 + 11;
    }
    *(_BYTE *)(*(_QWORD *)(v8 + 8) + *(_QWORD *)v8) = 120;
    ++*(_QWORD *)(v8 + 8);
    sub_1E5DCF67010(&v19, v8, a3, v7, 0);
    v16 = v19;
    if ( v20 )
      v16 = *sub_1E5DCF65AC0(&v19, v19, v20, v15);
  }
  else
  {
    if ( v10 + *(_QWORD *)(a2 + 8) > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    v17 = (_QWORD *)(v8 + 8);
    if ( (unsigned __int64)(*(_QWORD *)(v8 + 8) + 1LL) > *(_QWORD *)(v8 + 16) )
    {
      (*(void (__fastcall **)(__int64))(v8 + 24))(v8);
      v17 = (_QWORD *)(v8 + 8);
    }
    *(_BYTE *)(*(_QWORD *)v8 + (*(_QWORD *)(v8 + 8))++) = 48;
    if ( (unsigned __int64)(*(_QWORD *)(v8 + 8) + 1LL) > *(_QWORD *)(v8 + 16) )
      (*(void (__fastcall **)(__int64))(v8 + 24))(v8);
    *(_BYTE *)(*(_QWORD *)v8 + (*v17)++) = 120;
    sub_1E5DCF67010(&v19, v8, a3, v7, 0);
    v16 = v19;
  }
  *a1 = v16;
  return a1;
}

