// RVA 0x7ba10  size 238 B  kind function
// class -
// symbol sub_1E5DCC7BA10  category unknown
// body is Hex-Rays output, unmodified: 0007ba10.c
// RVA 0x7BA10  EA 0x1E5DCC7BA10  size 238
// name sub_1E5DCC7BA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7BA10(int *a1, __int64 a2)
{
  int *v4; // r14
  char *v5; // rbx
  int *v6; // rax
  __int64 *v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF
  __int128 v12; // [rsp+38h] [rbp-20h]

  v4 = a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v4 = *(int **)a1;
  v5 = (char *)v4 + 2 * *((_QWORD *)a1 + 2);
  v6 = sub_1E5DCC7A4E0(v4, v5);
  if ( v4 == v6 && v6 != (int *)v5 )
  {
    do
    {
      if ( *(_WORD *)v6 != 92 && *(_WORD *)v6 != 47 )
        break;
      v6 = (int *)((char *)v6 + 2);
    }
    while ( v6 != (int *)v5 );
    if ( v4 == v6 && v6 != (int *)v5 )
    {
      do
      {
        if ( *(_WORD *)v6 == 92 )
          break;
        if ( *(_WORD *)v6 == 47 )
          break;
        v6 = (int *)((char *)v6 + 2);
      }
      while ( v6 != (int *)v5 );
    }
  }
  v12 = 0u;
  v11 = 0;
  sub_1E5DCC86CD0(&v11, v4, ((char *)v6 - (char *)v4) >> 1);
  v7 = (__int64 *)a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v7 = *(__int64 **)a1;
  v8 = v11;
  v9 = v12;
  *(_QWORD *)a2 = v7;
  *(_OWORD *)(a2 + 8) = v8;
  *(_OWORD *)(a2 + 24) = v9;
  *(_QWORD *)(a2 + 40) = a1;
  return a2;
}

