// RVA 0x43F170  EA 0x1E5DD03F170  size 221
// name sub_1E5DD03F170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03F170(__int64 a1, unsigned __int64 a2, char **a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // rsi
  __int64 v9; // rbx
  char *v10; // rdi
  char **v11; // r14
  char *v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rcx

  result = 0;
  LODWORD(v8) = 0;
  if ( "LOGIN" )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = (&off_1E5DD1BE3D0)[result + 1];
      v11 = &(&off_1E5DD1BE3D0)[result];
      if ( a2 >= (unsigned __int64)v10
        && !(unsigned int)sub_1E5DD16BBF0(a1, (&off_1E5DD1BE3D0)[result], (&off_1E5DD1BE3D0)[result + 1], a4) )
      {
        if ( a3 )
          *a3 = v10;
        v12 = v11[1];
        if ( (char *)a2 == v12 )
          return LOWORD((&off_1E5DD1BE3D0)[3 * v9 + 2]);
        v13 = (unsigned __int8)v12[a1];
        LOBYTE(v13) = v13 - 45;
        if ( (unsigned __int8)v13 > 0x32u )
          return LOWORD((&off_1E5DD1BE3D0)[3 * (unsigned int)v8 + 2]);
        v14 = 0x43FFFFFF01FF9LL;
        if ( !_bittest64(&v14, v13) )
          return LOWORD((&off_1E5DD1BE3D0)[3 * (unsigned int)v8 + 2]);
      }
      v8 = (unsigned int)(v8 + 1);
      v9 = (unsigned int)v8;
      result = 3 * v8;
      if ( !(&off_1E5DD1BE3D0)[3 * v8] )
        return 0;
    }
  }
  return result * 8;
}

