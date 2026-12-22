// RVA 0x41a150  size 666 B  kind function
// class -
// symbol sub_1E5DD01A150  category unclassified
// body is Hex-Rays output, unmodified: 0041a150.c
// RVA 0x41A150  EA 0x1E5DD01A150  size 666
// name sub_1E5DD01A150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01A150(_QWORD *a1, _BYTE *a2)
{
  __int64 v2; // rax
  const char *v4; // rcx
  void *v5; // rbp
  const char *v6; // r8
  __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int8 *v9; // rbx
  __int64 result; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // edi
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned int v18; // ebx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  _BYTE *v22; // [rsp+60h] [rbp+8h] BYREF
  __int64 v23; // [rsp+68h] [rbp+10h] BYREF
  __int64 v24; // [rsp+70h] [rbp+18h] BYREF

  v2 = a1[3];
  v4 = (const char *)a1[566];
  v5 = nullptr;
  v6 = (const char *)a1[567];
  v7 = *(_QWORD *)(v2 + 568);
  v22 = nullptr;
  *a2 = 1;
  if ( v6 )
    v8 = sub_1E5DCFE99D0((__int64)"%s?%s", v4, v6);
  else
    v8 = off_1E5DD2F6DB0(v4);
  v9 = (unsigned __int8 *)v8;
  if ( !v8 )
    return 27;
  v11 = -1;
  do
    ++v11;
  while ( v9[v11] );
  if ( v11 > 2 )
  {
    v13 = sub_1E5DCFE5F00(v9 + 2, 0, (LPVOID *)&v22, &v24, 4);
    off_1E5DD2F6DA0(v9);
    if ( v13 )
      return v13;
    v5 = v22;
  }
  else
  {
    v12 = -1;
    v22 = byte_1E5DD243C45;
    do
      ++v12;
    while ( byte_1E5DD243C45[v12] );
    v24 = v12;
    off_1E5DD2F6DA0(v9);
  }
  v14 = sub_1E5DCFE84D0(v24);
  v15 = (int)v22;
  v16 = v14;
  v17 = -1;
  do
    ++v17;
  while ( v22[v17] );
  if ( v17 )
  {
    while ( 1 )
    {
      v18 = sub_1E5DD033640((_DWORD)a1, v15, v16, 0, (__int64)&v23);
      if ( v18 )
        break;
      v18 = sub_1E5DCFE71B0((__int64)a1, 4u, (__int64)v22, v23);
      if ( v18 )
        break;
      v22 += v23;
      v16 -= v23;
      if ( v16 < 1 )
        goto LABEL_29;
      v19 = sub_1E5DD004FA0((__int64)a1, nullptr, 0);
      if ( v19 < 0 )
        goto LABEL_32;
      if ( !v19 )
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      v20 = sub_1E5DD015DA0(-1, -1, v7, v19);
      if ( v20 < 0 )
      {
        v18 = 55;
        off_1E5DD2F6DA0(v5);
        goto LABEL_30;
      }
      if ( !v20 )
      {
LABEL_32:
        v18 = 28;
        break;
      }
      v15 = (int)v22;
      v21 = -1;
      do
        ++v21;
      while ( v22[v21] );
      if ( !v21 )
        goto LABEL_29;
    }
    off_1E5DD2F6DA0(v5);
    goto LABEL_30;
  }
LABEL_29:
  off_1E5DD2F6DA0(v5);
  v18 = sub_1E5DD033640((_DWORD)a1, (unsigned int)"\r\n", 2, 0, (__int64)&v23);
  if ( v18 )
  {
LABEL_30:
    sub_1E5DCFE90A0((__int64)a1, "Failed sending Gopher request");
    return v18;
  }
  result = sub_1E5DCFE71B0((__int64)a1, 4u, (__int64)"\r\n", 2);
  if ( !(_DWORD)result )
  {
    sub_1E5DD033720(a1, 1, -1);
    return 0;
  }
  return result;
}

