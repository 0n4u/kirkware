// RVA 0x4133d0  size 727 B  kind function
// class -
// symbol sub_1E5DD0133D0  category unclassified
// body is Hex-Rays output, unmodified: 004133d0.c
// RVA 0x4133D0  EA 0x1E5DD0133D0  size 727
// name sub_1E5DD0133D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0133D0(__int64 a1, __int64 a2, unsigned __int8 *a3, size_t a4, int a5, char a6)
{
  __int64 v8; // r15
  __int64 v9; // r12
  int v10; // edi
  __int64 i; // rax
  __int64 v12; // rbp
  __int64 *v13; // rax
  __int64 *v14; // rsi
  __int64 j; // rdx
  char *v16; // rax
  char *v17; // r12
  int v18; // r9d
  __int64 *v19; // r8
  char *v20; // r10
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 k; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rdi
  _QWORD *v28; // rsi
  __int64 v29; // r13
  __int64 v30; // rax
  __int64 result; // rax
  int v32; // [rsp+20h] [rbp-168h]
  _BYTE v34[272]; // [rsp+30h] [rbp-158h] BYREF

  v8 = a2;
  v9 = a1;
  if ( *(_BYTE *)(a1 + 2666) )
  {
    v10 = 0;
    v32 = 0;
    for ( i = a2; i; ++v10 )
      i = *(_QWORD *)(i + 40);
    if ( v10 > 1 )
    {
      sub_1E5DCFE9190(a1, "Shuffling %i addresses", v10);
      v12 = v10;
      v13 = (__int64 *)off_1E5DD2F6D98(8LL * v10);
      v14 = v13;
      if ( !v13 )
        return 0;
      *v13 = v8;
      if ( v10 > 1LL )
      {
        for ( j = 1; j < v10; ++j )
          v13[j] = *(_QWORD *)(v13[j - 1] + 40);
      }
      v16 = (char *)off_1E5DD2F6D98(4LL * v10);
      v17 = v16;
      if ( v16 )
      {
        if ( !(unsigned int)sub_1E5DCFE9840(a1, v16, 4LL * v10) )
        {
          v18 = v10 - 1;
          v19 = &v14[v10 - 1];
          v20 = &v17[4 * v10 - 4];
          do
          {
            --v19;
            v21 = *(_DWORD *)v20 % (unsigned int)v10;
            v20 -= 4;
            --v18;
            v22 = v21;
            --v10;
            v23 = v14[v21];
            v14[v22] = v19[1];
            v19[1] = v23;
          }
          while ( v18 > 0 );
          for ( k = 1; k < v12; ++k )
          {
            v25 = v14[k - 1];
            v26 = v14[k];
            *(_QWORD *)(v25 + 40) = v26;
          }
          *(_QWORD *)(v14[v12 - 1] + 40) = 0;
          v8 = *v14;
        }
        off_1E5DD2F6DA0(v17);
      }
      else
      {
        v32 = 27;
      }
      off_1E5DD2F6DA0(v14);
      if ( v32 )
        return 0;
      v9 = a1;
    }
  }
  v27 = -1;
  if ( !a4 )
  {
    a4 = -1;
    do
      ++a4;
    while ( a3[a4] );
  }
  v28 = (_QWORD *)off_1E5DD2F6DB8(1);
  if ( !v28 )
    return 0;
  if ( a4 )
  {
    v27 = a4;
  }
  else
  {
    do
      ++v27;
    while ( a3[v27] );
  }
  if ( v27 > 0xFF )
    v27 = 255;
  sub_1E5DCFE82D0((__int64)v34, a3, v27);
  v29 = (int)sub_1E5DCFE9AA0(&v34[v27], 7, ":%u", a5) + 1LL;
  v28[2] = 1;
  *v28 = v8;
  if ( a6 )
  {
    v28[1] = 0;
  }
  else
  {
    v30 = sub_1E5DD0D5D34(0);
    v28[1] = v30;
    if ( !v30 )
      v28[1] = 1;
  }
  *((_DWORD *)v28 + 6) = a5;
  if ( a4 )
    memmove((char *)v28 + 28, a3, a4);
  result = sub_1E5DD035E60(*(_QWORD *)(v9 + 216), v34, v27 + v29, v28);
  if ( !result )
  {
    off_1E5DD2F6DA0(v28);
    return 0;
  }
  ++*(_QWORD *)(result + 16);
  return result;
}

