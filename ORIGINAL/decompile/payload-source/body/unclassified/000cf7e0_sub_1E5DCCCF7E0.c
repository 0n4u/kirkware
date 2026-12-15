// RVA 0xcf7e0  size 273 B  kind function
// class -
// symbol sub_1E5DCCCF7E0  category unclassified
// body is Hex-Rays output, unmodified: 000cf7e0.c
// RVA 0xCF7E0  EA 0x1E5DCCCF7E0  size 273
// name sub_1E5DCCCF7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCF7E0(unsigned __int8 *a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned __int8 *v4; // rdi
  unsigned __int8 *v5; // r14
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int8 *v8; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int8 *i; // rcx
  __int64 v15; // rax
  _BYTE v16[280]; // [rsp+20h] [rbp-118h] BYREF

  v4 = a2;
  v5 = a1;
  v6 = -1;
  do
    ++v6;
  while ( a2[v6] );
  v7 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v5 = *(unsigned __int8 **)a1;
  if ( !v6 || a3 >= v7 )
    return -1;
  v8 = &v5[a3];
  v9 = (unsigned __int64)&v5[v7];
  v10 = v7 - a3;
  if ( v10 + v6 < 0x10 )
  {
    memset(v16, 0, 0x100u);
    for ( i = &v4[v6]; v4 != i; v16[v15] = 1 )
      v15 = *v4++;
    if ( (unsigned __int64)v8 >= v9 )
    {
      return -1;
    }
    else
    {
      while ( !v16[*v8] )
      {
        if ( (unsigned __int64)++v8 >= v9 )
          return -1;
      }
      return v8 - v5;
    }
  }
  else
  {
    v11 = sub_1E5DD09F5D0(v8, v10, v4, v6);
    v12 = v11 + a3;
    if ( v11 == -1 )
      return -1;
    return v12;
  }
}

