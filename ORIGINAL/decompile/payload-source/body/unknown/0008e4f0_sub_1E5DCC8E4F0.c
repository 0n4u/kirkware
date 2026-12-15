// RVA 0x8e4f0  size 502 B  kind function
// class -
// symbol sub_1E5DCC8E4F0  category unknown
// body is Hex-Rays output, unmodified: 0008e4f0.c
// RVA 0x8E4F0  EA 0x1E5DCC8E4F0  size 502
// name sub_1E5DCC8E4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8E4F0(__m128i *a1, __int64 a2)
{
  __m128i *v3; // r15
  char *v4; // rdi
  int *v5; // r12
  __m128i *v6; // rbx
  char *v7; // rsi
  int *v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r8
  int *v12; // r13
  unsigned int v13; // ebx
  __int64 result; // rax
  int *i; // rcx
  char *v16; // r8
  unsigned int j; // edx
  int v18; // r10d
  bool v19; // r9
  int v20; // r11d
  BOOL v21; // edx

  v3 = a1;
  if ( a1[1].m128i_i64[1] > 7uLL )
    v3 = (__m128i *)a1->m128i_i64[0];
  v4 = &v3->m128i_i8[2 * a1[1].m128i_i64[0]];
  v5 = sub_1E5DCC7A4E0(v3->m128i_i32, v4);
  v6 = *(__m128i **)a2;
  v7 = (char *)(*(_QWORD *)a2 + 2LL * *(_QWORD *)(a2 + 8));
  v8 = sub_1E5DCC7A4E0(v6->m128i_i32, v7);
  v9 = ((char *)v8 - (char *)v6) >> 1;
  v10 = ((char *)v5 - (char *)v3) >> 1;
  v11 = v10;
  v12 = v8;
  if ( v9 < v10 )
    v11 = ((char *)v8 - (char *)v6) >> 1;
  v13 = sub_1E5DCC79F90(v3, v6, v11);
  if ( v13 )
    return v13;
  if ( v10 < v9 )
    return 0xFFFFFFFFLL;
  if ( v10 > v9 )
    return 1;
  for ( i = v5; i != (int *)v4; i = (int *)((char *)i + 2) )
  {
    if ( *(_WORD *)i != 92 && *(_WORD *)i != 47 )
      break;
  }
  v16 = (char *)v12;
  if ( v12 != (int *)v7 )
  {
    do
    {
      if ( *(_WORD *)v16 != 92 && *(_WORD *)v16 != 47 )
        break;
      v16 += 2;
    }
    while ( v16 != v7 );
  }
  result = (v5 != i) - (unsigned int)(v12 != (int *)v16);
  if ( !(_DWORD)result )
  {
    for ( j = (v16 == v7) - (i == (int *)v4); i != (int *)v4; j = (v16 == v7) - (i == (int *)v4) )
    {
      if ( j )
        break;
      v18 = *(unsigned __int16 *)i;
      v19 = v18 == 92 || v18 == 47;
      v20 = *(unsigned __int16 *)v16;
      v21 = v20 == 92 || v20 == 47;
      j = v21 - v19;
      if ( j )
        break;
      if ( v19 )
      {
        for ( i = (int *)((char *)i + 2); i != (int *)v4; i = (int *)((char *)i + 2) )
        {
          if ( *(_WORD *)i != 92 && *(_WORD *)i != 47 )
            break;
        }
        for ( v16 += 2; v16 != v7; v16 += 2 )
        {
          if ( *(_WORD *)v16 != 92 && *(_WORD *)v16 != 47 )
            break;
        }
      }
      else
      {
        j = v18 - v20;
        if ( v18 != v20 )
          return j;
        i = (int *)((char *)i + 2);
        v16 += 2;
      }
    }
    return j;
  }
  return result;
}

