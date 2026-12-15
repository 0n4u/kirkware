// RVA 0x455300  size 469 B  kind function
// class -
// symbol sub_1E5DD055300  category unclassified
// body is Hex-Rays output, unmodified: 00455300.c
// RVA 0x455300  EA 0x1E5DD055300  size 469
// name sub_1E5DD055300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD055300(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4, int a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  unsigned int i; // esi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rcx
  int v15; // eax
  char v16; // al
  int v17; // eax
  void *v18; // rcx
  size_t v19; // r8

  v5 = 0;
  v7 = 0;
  v8 = 0;
  i = 0;
  sub_1E5DD055270(a5);
  v12 = a4 / 3;
  v13 = 4 * (a4 / 3);
  v14 = a4 % 3;
  if ( a4 % 3 )
  {
    if ( (a5 & 2) != 0 )
    {
      v14 >>= 1;
      v13 += v14 + 2;
    }
    else
    {
      v13 += 4LL;
    }
  }
  if ( a2 <= v13 )
    sub_1E5DD055D90(v14);
  if ( a4 )
  {
    if ( (a5 & 4) != 0 )
    {
      do
      {
        v15 = *(unsigned __int8 *)(v8 + a3);
        v5 += 8LL;
        ++v8;
        for ( i = v15 + (i << 8); v5 >= 6; ++v7 )
        {
          v5 -= 6LL;
          *(_BYTE *)(a1 + v7) = sub_1E5DD054EE0((i >> v5) & 0x3F);
        }
      }
      while ( v8 < a4 );
      if ( v5 )
      {
        v16 = sub_1E5DD054EE0((i << (6 - v5)) & 0x3F);
LABEL_19:
        *(_BYTE *)(v7 + a1) = v16;
        ++v7;
      }
    }
    else
    {
      do
      {
        v17 = *(unsigned __int8 *)(v8 + a3);
        v5 += 8LL;
        ++v8;
        for ( i = v17 + (i << 8); v5 >= 6; ++v7 )
        {
          v5 -= 6LL;
          *(_BYTE *)(a1 + v7) = sub_1E5DD054E70((i >> v5) & 0x3F);
        }
      }
      while ( v8 < a4 );
      if ( v5 )
      {
        v16 = sub_1E5DD054E70((i << (6 - v5)) & 0x3F);
        goto LABEL_19;
      }
    }
  }
  if ( v7 < v13 )
  {
    v18 = (void *)(a1 + v7);
    v19 = v13 - v7;
    LOBYTE(v12) = 61;
    v7 = v13;
    memset(v18, v12, v19);
  }
  do
    *(_BYTE *)(a1 + v7++) = 0;
  while ( v7 < a2 );
  return a1;
}

