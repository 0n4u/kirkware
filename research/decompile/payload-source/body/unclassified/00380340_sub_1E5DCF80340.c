// RVA 0x380340  size 294 B  kind function
// class -
// symbol sub_1E5DCF80340  category unclassified
// body is Hex-Rays output, unmodified: 00380340.c
// RVA 0x380340  EA 0x1E5DCF80340  size 294
// name sub_1E5DCF80340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF80340(__int64 a1, int a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r9
  char v6; // di
  _QWORD *v7; // rbx
  unsigned __int64 v8; // r10
  _QWORD *v9; // r8
  __int64 i; // rax
  int v11; // edx
  __int16 v12; // dx
  int v13; // r9d
  __int64 j; // rax
  __int16 v15; // dx

  v3 = 2200LL * a2;
  v4 = *(_QWORD *)(v3 + a1 + 80);
  if ( v4 )
    v5 = v4 + 72LL * *(unsigned int *)(v3 + a1 + 72);
  else
    v5 = 0;
  if ( a2 )
  {
    if ( a2 != 1 || (*(_BYTE *)(a1 + 4460) & 2) == 0 )
      goto LABEL_6;
  }
  else if ( (*(_BYTE *)(a1 + 4460) & 1) == 0 )
  {
LABEL_6:
    v6 = 0;
    goto LABEL_7;
  }
  v6 = 1;
LABEL_7:
  if ( v4 < v5 )
  {
    v7 = (_QWORD *)(v4 + 56);
    v8 = (v5 - v4 - 1) / 0x48 + 1;
    do
    {
      v9 = (_QWORD *)*v7;
      if ( v6 )
      {
        do
        {
          for ( i = v9[7]; ; i = *(_QWORD *)(i + 32) )
          {
            v11 = *((_DWORD *)v7 - 12);
            if ( a2 )
            {
              *(_DWORD *)(i + 20) = v11;
              v12 = 8;
            }
            else
            {
              *(_DWORD *)(i + 16) = v11;
              v12 = 4;
            }
            *(_WORD *)i |= v12;
            if ( i == v9[8] )
              break;
          }
          v9 = (_QWORD *)v9[3];
        }
        while ( v9 != (_QWORD *)*v7 );
      }
      else
      {
        v13 = *((_DWORD *)v7 - 12) - *((_DWORD *)v7 - 13);
        do
        {
          for ( j = v9[7]; ; j = *(_QWORD *)(j + 32) )
          {
            if ( a2 )
            {
              *(_DWORD *)(j + 20) += v13;
              v15 = 8;
            }
            else
            {
              *(_DWORD *)(j + 16) += v13;
              v15 = 4;
            }
            *(_WORD *)j |= v15;
            if ( j == v9[8] )
              break;
          }
          v9 = (_QWORD *)v9[3];
        }
        while ( v9 != (_QWORD *)*v7 );
      }
      v7 += 9;
      --v8;
    }
    while ( v8 );
  }
}

