// RVA 0x5273a0  size 264 B  kind function
// class -
// symbol sub_1E5DD1273A0  category unclassified
// body is Hex-Rays output, unmodified: 005273a0.c
// RVA 0x5273A0  EA 0x1E5DD1273A0  size 264
// name sub_1E5DD1273A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1273A0(size_t *a1, char *a2, size_t a3)
{
  size_t v3; // rdi
  char *v4; // rbp
  int v6; // r15d
  unsigned int v7; // r15d
  size_t v8; // rbx
  __int64 result; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rbx

  v3 = a3;
  v4 = a2;
  if ( a3 )
  {
    v6 = *(_DWORD *)a1;
    *a1 += a3;
    v7 = v6 & 0x7F;
    v8 = 128 - v7;
    if ( *a1 < a3 )
      ++a1[1];
    if ( v7 && a3 >= v8 )
    {
      memmove((char *)a1 + v7 + 80, a2, 128 - v7);
      result = sub_1E5DD126630(a1, a1 + 10);
      if ( (_DWORD)result )
        return result;
      v4 += v8;
      v3 -= v8;
      v7 = 0;
    }
    if ( v3 >= 0x80 )
    {
      v10 = v3;
      while ( 2 )
      {
        v11 = 0;
        do
        {
          if ( (unsigned int)sub_1E5DD126630(a1, (unsigned __int64 *)&v4[v11]) )
            return 0xFFFFFFFFLL;
          v10 -= 128LL;
          v11 += 128LL;
        }
        while ( v10 >= 0x80 );
        if ( v11 < 0x80 )
          return 0xFFFFFFFFLL;
        v3 -= v11;
        v4 += v11;
        v10 = v3;
        if ( v3 >= 0x80 )
          continue;
        break;
      }
    }
    if ( v3 )
      memmove((char *)a1 + v7 + 80, v4, v3);
  }
  return 0;
}

