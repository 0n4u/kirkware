// RVA 0x43f170  size 221 B  kind function
// class -
// symbol sub_1E5DD03F170  category unclassified
// body is Hex-Rays output, unmodified: 0043f170.c
// RVA 0x43F170  EA 0x1E5DD03F170  size 221
// name sub_1E5DD03F170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03F170(unsigned __int8 *a1, unsigned __int64 a2, char **a3)
{
  __int64 result; // rax
  __int64 v7; // rsi
  __int64 v8; // rbx
  char *v9; // rdi
  char **v10; // r14
  char *v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx

  result = 0;
  LODWORD(v7) = 0;
  if ( "LOGIN" )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = (&off_1E5DD1BE3D0)[result + 1];
      v10 = &(&off_1E5DD1BE3D0)[result];
      if ( a2 >= (unsigned __int64)v9 && !memcmp(a1, (&off_1E5DD1BE3D0)[result], (size_t)(&off_1E5DD1BE3D0)[result + 1]) )
      {
        if ( a3 )
          *a3 = v9;
        v11 = v10[1];
        if ( (char *)a2 == v11 )
          return LOWORD((&off_1E5DD1BE3D0)[3 * v8 + 2]);
        v12 = a1[(_QWORD)v11];
        LOBYTE(v12) = v12 - 45;
        if ( (unsigned __int8)v12 > 0x32u )
          return LOWORD((&off_1E5DD1BE3D0)[3 * (unsigned int)v7 + 2]);
        v13 = 0x43FFFFFF01FF9LL;
        if ( !_bittest64(&v13, v12) )
          return LOWORD((&off_1E5DD1BE3D0)[3 * (unsigned int)v7 + 2]);
      }
      v7 = (unsigned int)(v7 + 1);
      v8 = (unsigned int)v7;
      result = 3 * v7;
      if ( !(&off_1E5DD1BE3D0)[3 * v7] )
        return 0;
    }
  }
  return result * 8;
}

