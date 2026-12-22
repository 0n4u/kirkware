// RVA 0x4de0a0  size 385 B  kind function
// class -
// symbol sub_1E5DD0DE0A0  category crt-stl
// body is Hex-Rays output, unmodified: 004de0a0.c
// RVA 0x4DE0A0  EA 0x1E5DD0DE0A0  size 385
// name sub_1E5DD0DE0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0DE0A0(__m128i *a1, unsigned __int64 a2)
{
  unsigned __int64 v6; // r10
  __int64 v7; // r8
  _BYTE *v8; // rax
  bool v9; // zf
  __int8 *v10; // r8
  _BYTE *v11; // rdx
  __int8 *v12; // rdx
  __int8 *v13; // r10
  _BYTE *result; // rax
  _BYTE *v16; // r10
  __int64 v17; // rcx
  __m128i *v18; // r8
  __m128i *i; // rax
  __m128i *v20; // r10
  __m128i *v21; // rcx

  if ( dword_1E5DD2F8BD8 >= 5 )
  {
    v6 = 0;
    v7 = (unsigned __int8)a1 & 0x1F;
    v8 = (_BYTE *)(32 - v7);
    v9 = v7 == 0;
    v10 = (__int8 *)a1;
    if ( !v9 )
      v6 = (unsigned __int64)v8;
    if ( a2 < v6 )
      v6 = a2;
    if ( a1 != (__m128i *)&a1->m128i_i8[v6] )
    {
      do
      {
        if ( !*v10 )
          break;
        ++v10;
      }
      while ( v10 != &a1->m128i_i8[v6] );
    }
    v11 = (_BYTE *)(v10 - (__int8 *)a1);
    if ( v10 - (__int8 *)a1 == v6 )
    {
      v12 = v10;
      v13 = &v10[a2 - v6 - (((_BYTE)a2 - (_BYTE)v6) & 0x1F)];
      if ( v10 != v13 )
      {
        do
        {
          __asm
          {
            vpxor   xmm1, xmm1, xmm1
            vpcmpeqb ymm1, ymm1, ymmword ptr [rdx]
            vpmovmskb eax, ymm1
          }
          __asm { vzeroupper }
          if ( _EAX )
            break;
          v12 += 32;
        }
        while ( v12 != v13 );
      }
      for ( ; v12 != &a1->m128i_i8[a2]; ++v12 )
      {
        if ( !*v12 )
          break;
      }
      return (_BYTE *)(v12 - (__int8 *)a1);
    }
    return v11;
  }
  if ( dword_1E5DD2F8BD8 < 1 )
  {
    v21 = (__m128i *)((char *)a1 + a2);
    for ( i = a1; i != v21; i = (__m128i *)((char *)i + 1) )
    {
      if ( !i->m128i_i8[0] )
        break;
    }
    return (_BYTE *)((char *)i - (char *)a1);
  }
  v16 = nullptr;
  v17 = (unsigned __int8)a1 & 0xF;
  v18 = a1;
  if ( v17 )
    v16 = (_BYTE *)(16 - v17);
  if ( a2 < (unsigned __int64)v16 )
    v16 = (_BYTE *)a2;
  if ( a1 != (__m128i *)((char *)a1 + (_QWORD)v16) )
  {
    do
    {
      if ( !v18->m128i_i8[0] )
        break;
      v18 = (__m128i *)((char *)v18 + 1);
    }
    while ( v18 != (__m128i *)((char *)a1 + (_QWORD)v16) );
  }
  result = (_BYTE *)((char *)v18 - (char *)a1);
  if ( (_BYTE *)((char *)v18 - (char *)a1) == v16 )
  {
    i = v18;
    v20 = (__m128i *)((char *)v18 + a2 - (_QWORD)v16 - (((_BYTE)a2 - (_BYTE)v16) & 0xF));
    if ( v18 != v20 )
    {
      do
      {
        if ( _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *i)) )
          break;
        ++i;
      }
      while ( i != v20 );
    }
    if ( i != (__m128i *)&a1->m128i_i8[a2] )
    {
      while ( i->m128i_i8[0] )
      {
        i = (__m128i *)((char *)i + 1);
        if ( i == (__m128i *)&a1->m128i_i8[a2] )
          return (_BYTE *)((char *)i - (char *)a1);
      }
    }
    return (_BYTE *)((char *)i - (char *)a1);
  }
  return result;
}

