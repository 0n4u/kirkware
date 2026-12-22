// RVA 0x1010c0  size 272 B  kind function
// class -
// symbol sub_1E5DCD010C0  category unclassified
// body is Hex-Rays output, unmodified: 001010c0.c
// RVA 0x1010C0  EA 0x1E5DCD010C0  size 272
// name sub_1E5DCD010C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD010C0(_QWORD *a1, unsigned __int8 *a2)
{
  unsigned __int64 *v4; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 *v6; // rcx
  unsigned __int64 *v7; // rdx
  unsigned __int64 *v8; // rax
  unsigned __int64 v9; // rcx

  v4 = (unsigned __int64 *)a1[1];
  v5 = a2[7]
     ^ (0x100000001B3LL
      * (a2[6]
       ^ (0x100000001B3LL
        * (a2[5]
         ^ (0x100000001B3LL
          * (a2[4]
           ^ (0x100000001B3LL
            * (a2[3]
             ^ (0x100000001B3LL
              * (a2[2] ^ (0x100000001B3LL * (a2[1] ^ (0x100000001B3LL * (*a2 ^ 0xCBF29CE484222325uLL))))))))))))));
  v6 = (unsigned __int64 *)(a1[3] + 16 * (a1[6] & (0x100000001B3LL * v5)));
  v7 = (unsigned __int64 *)v6[1];
  if ( v7 != v4 )
  {
    v5 = *v6;
    if ( *(_QWORD *)a2 == v7[2] )
      goto LABEL_7;
    while ( v7 != (unsigned __int64 *)v5 )
    {
      v7 = (unsigned __int64 *)v7[1];
      if ( *(_QWORD *)a2 == v7[2] )
        goto LABEL_7;
    }
  }
  v7 = nullptr;
LABEL_7:
  if ( !v7 )
    return 0;
  v8 = (unsigned __int64 *)*v6;
  if ( (unsigned __int64 *)v6[1] == v7 )
  {
    if ( v8 == v7 )
      *v6 = (unsigned __int64)v4;
    else
      v4 = (unsigned __int64 *)v7[1];
    v6[1] = (unsigned __int64)v4;
  }
  else if ( v8 == v7 )
  {
    *v6 = *v7;
  }
  v9 = *v7;
  --a1[2];
  *(_QWORD *)v7[1] = v9;
  *(_QWORD *)(v9 + 8) = v7[1];
  sub_1E5DCD0EAB0(v9, v7, v5);
  return 1;
}

