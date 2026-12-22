// RVA 0x526530  size 251 B  kind function
// class -
// symbol sub_1E5DD126530  category unclassified
// body is Hex-Rays output, unmodified: 00526530.c
// RVA 0x526530  EA 0x1E5DD126530  size 251
// name sub_1E5DD126530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD126530(unsigned int *a1, char *a2, size_t a3)
{
  size_t v3; // rdi
  char *v4; // rbp
  unsigned int v6; // r15d
  size_t v7; // rbx
  unsigned int v8; // eax
  __int64 result; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rbx

  v3 = a3;
  v4 = a2;
  if ( a3 )
  {
    v6 = a1[16] & 0x3F;
    v7 = 64 - v6;
    v8 = a3 + a1[16];
    a1[16] = v8;
    if ( v8 < (unsigned int)a3 )
      ++a1[17];
    if ( v6 && a3 >= v7 )
    {
      memmove((char *)a1 + v6, a2, 64 - v6);
      result = sub_1E5DD125420(a1, a1);
      if ( (_DWORD)result )
        return result;
      v4 += v7;
      v3 -= v7;
      v6 = 0;
    }
    if ( v3 >= 0x40 )
    {
      v10 = v3;
      while ( 2 )
      {
        v11 = 0;
        do
        {
          if ( (unsigned int)sub_1E5DD125420(a1, (unsigned int *)&v4[v11]) )
            return 0xFFFFFFFFLL;
          v10 -= 64LL;
          v11 += 64LL;
        }
        while ( v10 >= 0x40 );
        if ( v11 < 0x40 )
          return 0xFFFFFFFFLL;
        v3 -= v11;
        v4 += v11;
        v10 = v3;
        if ( v3 >= 0x40 )
          continue;
        break;
      }
    }
    if ( v3 )
      memmove((char *)a1 + v6, v4, v3);
  }
  return 0;
}

