// RVA 0x42e460  size 843 B  kind function
// class -
// symbol sub_1E5DD02E460  category unclassified
// body is Hex-Rays output, unmodified: 0042e460.c
// RVA 0x42E460  EA 0x1E5DD02E460  size 843
// name sub_1E5DD02E460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02E460(__int64 a1)
{
  _BYTE *v1; // r12
  __int64 v3; // rsi
  size_t v4; // rbx
  _BYTE *v5; // rax
  _BYTE *v6; // rcx
  size_t v7; // rdi
  __int64 v8; // r10
  size_t v9; // r10
  size_t v10; // r8
  int v11; // r15d
  __int64 v12; // r9
  char v13; // al
  char v14; // cl
  size_t v15; // rbp
  _BYTE *v17; // rax
  _BYTE *v18; // r13
  unsigned int v19; // ebp
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  size_t v23; // rsi
  __int64 v24; // r15
  const void *v25; // rdx
  void *v26; // rcx
  _DWORD v27[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v28; // [rsp+28h] [rbp-60h]
  _BYTE *v29; // [rsp+30h] [rbp-58h]
  size_t v30; // [rsp+38h] [rbp-50h]
  _BYTE v31[13]; // [rsp+40h] [rbp-48h] BYREF

  v1 = byte_1E5DD243C45;
  strcpy(v31, "curl");
  v3 = -1;
  v4 = -1;
  v27[0] = 0;
  *(_QWORD *)&v31[5] = 0;
  v5 = *(_BYTE **)(a1 + 4904);
  v6 = byte_1E5DD243C45;
  if ( v5 )
    v6 = v5;
  v29 = v6;
  do
    ++v4;
  while ( v6[v4] );
  v7 = -1;
  if ( *(_QWORD *)(a1 + 4912) )
    v1 = *(_BYTE **)(a1 + 4912);
  do
    ++v7;
  while ( v1[v7] );
  v8 = 16;
  if ( !v4 )
    v8 = 14;
  v9 = v4 + v7 + v8;
  if ( v7 )
    v9 += 2LL;
  v10 = v9 + 10;
  v11 = 0;
  if ( v9 != -10 )
  {
    v12 = 0;
    do
    {
      if ( v12 >= 4 )
        break;
      v13 = v10;
      v10 >>= 7;
      v14 = v13 & 0x7F | 0x80;
      if ( !v10 )
        v14 = v13 & 0x7F;
      ++v11;
      *((_BYTE *)v27 + v12++) = v14;
    }
    while ( v10 );
  }
  v28 = v11;
  v15 = v9 + v11 + 11LL;
  v30 = v15;
  if ( v15 > 0xFFFFFFF )
    return 8;
  v17 = (_BYTE *)off_1E5DD2F6D98(v9 + v11 + 11LL);
  v18 = v17;
  if ( !v17 )
    return 27;
  memset(v17, 0, v15);
  *v18 = 16;
  memmove(v18 + 1, v27, v11);
  *(_DWORD *)&v18[v11 + 1] = 1364001792;
  *(_DWORD *)&v18[v11 + 5] = 33838164;
  *(_WORD *)&v18[v11 + 9] = 15360;
  v19 = sub_1E5DCFE97B0(a1, &v31[4], 9);
  v20 = v11 + 11;
  v21 = -1;
  do
    ++v21;
  while ( v31[v21] );
  if ( v21 != 12 )
  {
    do
      ++v3;
    while ( v31[v3] );
    sub_1E5DCFE90A0(a1, "Client ID length mismatched: [%zu]", v3);
    v19 = 8;
    goto LABEL_38;
  }
  *(_WORD *)&v18[v20] = 3072;
  *(_QWORD *)&v18[v20 + 2] = *(_QWORD *)v31;
  *(_DWORD *)&v18[v20 + 10] = *(_DWORD *)&v31[8];
  sub_1E5DCFE9190(a1, "Using client id '%s'", v31);
  v22 = v11 + 25;
  v23 = v4 + v22;
  if ( !v4 )
  {
    v24 = v28;
LABEL_32:
    if ( v7 )
    {
      if ( v7 > 0xFFFF )
      {
        sub_1E5DCFE90A0(a1, "Password is too large: [%zu]", v7);
        v19 = 8;
        goto LABEL_38;
      }
      v18[v24 + 8] |= 0x40u;
      v18[v23 + 1] = v7;
      v18[v23] = BYTE1(v7);
      memmove(&v18[v23 + 2], v1, v7);
    }
    if ( !v19 )
      v19 = sub_1E5DD02ECD0(a1, v18);
    goto LABEL_38;
  }
  v23 += 2LL;
  if ( v4 <= 0xFFFF )
  {
    v24 = v28;
    v25 = v29;
    v18[v28 + 8] |= 0x80u;
    v18[v22] = BYTE1(v4);
    v18[v22 + 1] = v4;
    memmove(&v18[v22 + 2], v25, v4);
    goto LABEL_32;
  }
  sub_1E5DCFE90A0(a1, "Username is too large: [%zu]", v4);
  v19 = 8;
LABEL_38:
  off_1E5DD2F6DA0(v18);
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4904));
  v26 = *(void **)(a1 + 4912);
  *(_QWORD *)(a1 + 4904) = 0;
  off_1E5DD2F6DA0(v26);
  *(_QWORD *)(a1 + 4912) = 0;
  return v19;
}

