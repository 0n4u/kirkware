// RVA 0x4e820c  size 570 B  kind function
// class -
// symbol sub_1E5DD0E820C  category unclassified
// body is Hex-Rays output, unmodified: 004e820c.c
// RVA 0x4E820C  EA 0x1E5DD0E820C  size 570
// name sub_1E5DD0E820C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E820C(char **a1, __int64 *a2)
{
  char **v3; // rbx
  __int64 v4; // rcx
  char *v6; // rax
  char *v7; // rax
  char *v8; // rcx
  unsigned int v9; // esi
  LPVOID *v10; // rdi
  LPVOID *j; // rbx
  LPVOID v12; // rsi
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rax
  signed __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rbx
  LPVOID *k; // rbx
  LPVOID *i; // rbx
  _BYTE *v21; // rcx
  __int64 *v22; // r14
  _BYTE *v23; // r12
  __int64 v24; // r8
  __int64 v25; // r15
  __int64 v26; // r15
  LPVOID *m; // rbx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]
  __int64 v30; // [rsp+98h] [rbp+48h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp+50h]
  _BYTE *v32; // [rsp+A8h] [rbp+58h]

  v3 = a1;
  if ( a2 )
  {
    *a2 = 0;
    v6 = *a1;
    *(_OWORD *)lpMem = 0;
    v29 = 0;
    while ( v6 )
    {
      strcpy((char *)&v30, "*?");
      v7 = sub_1E5DD0D7400(v6, (unsigned __int8 *)&v30);
      v8 = *v3;
      if ( v7 )
      {
        v9 = sub_1E5DD0E85CC(v8, v7, lpMem);
        if ( v9 )
        {
          v10 = (LPVOID *)lpMem[0];
          for ( i = (LPVOID *)lpMem[0]; i != lpMem[1]; ++i )
            sub_1E5DD0E06E0(*i);
          goto LABEL_21;
        }
      }
      else
      {
        v9 = sub_1E5DD0E8448(v8, 0, 0, lpMem);
        if ( v9 )
        {
          v10 = (LPVOID *)lpMem[0];
          for ( j = (LPVOID *)lpMem[0]; j != lpMem[1]; ++j )
            sub_1E5DD0E06E0(*j);
          goto LABEL_21;
        }
      }
      v6 = *++v3;
    }
    v10 = (LPVOID *)lpMem[0];
    v12 = lpMem[1];
    v13 = 0;
    v31 = 0;
    v14 = lpMem[0];
    v15 = (((char *)lpMem[1] - (char *)lpMem[0]) >> 3) + 1;
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        v16 = -1;
        do
          ++v16;
        while ( *(_BYTE *)(*v14 + v16) );
        ++v14;
        v13 += v16 + 1;
      }
      while ( v14 != lpMem[1] );
      v31 = v13;
    }
    v17 = sub_1E5DD0D89DC((((char *)lpMem[1] - (char *)lpMem[0]) >> 3) + 1, v13, 1u);
    v18 = v17;
    if ( !v17 )
    {
      sub_1E5DD0E06E0(nullptr);
      for ( k = v10; k != v12; ++k )
        sub_1E5DD0E06E0(*k);
      v9 = -1;
LABEL_21:
      sub_1E5DD0E06E0(v10);
      return v9;
    }
    v21 = (_BYTE *)(v17 + 8 * v15);
    v22 = (__int64 *)v10;
    v32 = v21;
    v23 = v21;
    if ( v10 != v12 )
    {
      v30 = v17 - (_QWORD)v10;
      do
      {
        v24 = *v22;
        v25 = -1;
        do
          ++v25;
        while ( *(_BYTE *)(v24 + v25) );
        v26 = v25 + 1;
        if ( (unsigned int)sub_1E5DD0E7570(v23, v31 + v21 - v23, v24, v26) )
          invalid_parameter_noinfo_noreturn();
        v21 = v32;
        *(__int64 *)((char *)v22 + v30) = (__int64)v23;
        v23 += v26;
        ++v22;
      }
      while ( v22 != v12 );
    }
    *a2 = v18;
    sub_1E5DD0E06E0(nullptr);
    for ( m = v10; m != v12; ++m )
      sub_1E5DD0E06E0(*m);
    sub_1E5DD0E06E0(v10);
    return 0;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return 22;
  }
}

