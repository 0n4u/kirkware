// RVA 0x527e80  size 403 B  kind function
// class -
// symbol sub_1E5DD127E80  category unclassified
// body is Hex-Rays output, unmodified: 00527e80.c
// RVA 0x527E80  EA 0x1E5DD127E80  size 403
// name sub_1E5DD127E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD127E80(__int64 a1, __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v6; // r9d
  int v7; // r8d
  unsigned __int64 v8; // rax
  unsigned int v9; // edx
  unsigned __int64 v10; // rbp
  __int64 v11; // rdx
  _QWORD *v12; // rdx

  v3 = a3;
  if ( a3 >= 8 )
  {
    v6 = *(_DWORD *)(a1 + 200);
    v7 = 8 - (v6 & 7);
    if ( v7 > 0 )
    {
      v3 -= (unsigned int)v7;
      do
      {
        --v7;
        v8 = (unsigned __int64)*(unsigned __int8 *)a2 << (8 * (v6 & 7));
        a2 = (__int64 *)((char *)a2 + 1);
        *(_QWORD *)(a1 + 8 * ((unsigned __int64)v6 >> 3)) ^= v8;
        v6 = *(_DWORD *)(a1 + 200) + 1;
        *(_DWORD *)(a1 + 200) = v6;
      }
      while ( v7 > 0 );
    }
    v9 = v6 % *(unsigned __int16 *)(a1 + 206);
    *(_DWORD *)(a1 + 200) = v9;
    if ( !v9 )
      sub_1E5DD1274B0((__int64 *)a1);
    if ( v3 >= 8 )
    {
      v10 = v3 >> 3;
      v3 += -8LL * (v3 >> 3);
      do
      {
        v11 = *a2++;
        *(_QWORD *)(a1 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 200) >> 3)) ^= v11 << (8
                                                                                            * (*(_DWORD *)(a1 + 200) & 7u));
        LODWORD(v11) = (*(_DWORD *)(a1 + 200) + 8) % (unsigned int)*(unsigned __int16 *)(a1 + 206);
        *(_DWORD *)(a1 + 200) = v11;
        if ( !(_DWORD)v11 )
          sub_1E5DD1274B0((__int64 *)a1);
        --v10;
      }
      while ( v10 );
    }
  }
  while ( v3 )
  {
    a2 = (__int64 *)((char *)a2 + 1);
    --v3;
    v12 = (_QWORD *)(a1 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 200) >> 3));
    *v12 ^= (unsigned __int64)*((unsigned __int8 *)a2 - 1) << (8 * (*(_DWORD *)(a1 + 200) & 7u));
    LODWORD(v12) = (*(_DWORD *)(a1 + 200) + 1) % (unsigned int)*(unsigned __int16 *)(a1 + 206);
    *(_DWORD *)(a1 + 200) = (_DWORD)v12;
    if ( !(_DWORD)v12 )
      sub_1E5DD1274B0((__int64 *)a1);
  }
  return 0;
}

