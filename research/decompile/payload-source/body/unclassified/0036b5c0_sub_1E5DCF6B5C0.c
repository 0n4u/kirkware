// RVA 0x36b5c0  size 229 B  kind function
// class -
// symbol sub_1E5DCF6B5C0  category unclassified
// body is Hex-Rays output, unmodified: 0036b5c0.c
// RVA 0x36B5C0  EA 0x1E5DCF6B5C0  size 229
// name sub_1E5DCF6B5C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6B5C0(__int64 *a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  unsigned __int64 v4; // r10
  __int64 v5; // rbx
  unsigned __int64 v9; // r8
  char v10; // cl
  __int64 v11; // r14
  __int64 v12; // r15
  char *v13; // rbp
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = a3[1];
  v5 = a2;
  v9 = *a4 - v4;
  if ( *a4 <= v4 )
    v9 = 0;
  v10 = byte_1E5DD19259C[*((_BYTE *)a4 + 9) & 0xF];
  v11 = v9 >> v10;
  v12 = v9 - (v9 >> v10);
  if ( v4 + *(_QWORD *)(a2 + 8) + v9 * *((unsigned __int8 *)a4 + 15) > *(_QWORD *)(a2 + 16) )
    (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
  v13 = (char *)a4 + 11;
  if ( v11 )
    v5 = *sub_1E5DCF65AC0(&v15, v5, v11, v13);
  sub_1E5DCF63E60(v5, *a3, *a3 + a3[1]);
  if ( v12 )
    *a1 = *sub_1E5DCF65AC0(&v15, v5, v12, v13);
  else
    *a1 = v5;
  return a1;
}

