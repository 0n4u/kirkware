// RVA 0x42b060  size 863 B  kind function
// class -
// symbol sub_1E5DD02B060  category unclassified
// body is Hex-Rays output, unmodified: 0042b060.c
// RVA 0x42B060  EA 0x1E5DD02B060  size 863
// name sub_1E5DD02B060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02B060(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, unsigned __int8 a6)
{
  int v6; // eax
  _DWORD *v7; // rsi
  unsigned __int8 v8; // r14
  _BYTE *v9; // r15
  const char *v12; // rbp
  unsigned int v13; // ebx
  __int64 result; // rax
  _BYTE *v15; // rcx
  _BYTE **v16; // rsi
  __int64 v17; // rdx
  LPVOID *v18; // r12
  _BYTE *v19; // r8
  _BYTE *v20; // rdx
  __int64 v21; // rax
  void *v22; // rsi
  __int64 v23; // rdx
  const char *v24; // rdx
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // rax
  _BYTE *v28; // rax
  const char *v29; // r8
  bool v30; // al
  _QWORD v31[7]; // [rsp+30h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp+18h] BYREF

  v6 = *(_DWORD *)(a3 + 4);
  v7 = (_DWORD *)(a3 + 4);
  v8 = a6;
  v9 = byte_1E5DD243C45;
  v12 = nullptr;
  v13 = 0;
  if ( v6 != 128 )
  {
    switch ( v6 )
    {
      case 4:
        v12 = "Negotiate";
        result = sub_1E5DD034050(a1, a2, a6);
        v13 = result;
        if ( (_DWORD)result )
          return result;
        goto LABEL_38;
      case 8:
        v12 = "NTLM";
        result = sub_1E5DD034AA0(a1, a6);
        v13 = result;
        if ( (_DWORD)result )
          return result;
        goto LABEL_38;
      case 2:
        v12 = "Digest";
        result = sub_1E5DD006040((_QWORD *)a1, a6, a4, a5);
        v13 = result;
        if ( (_DWORD)result )
          return result;
        goto LABEL_38;
    }
    if ( v6 != 1 )
    {
LABEL_38:
      if ( *v7 != 64 )
      {
LABEL_45:
        if ( v12 )
        {
          if ( v8 )
            v28 = *(_BYTE **)(a1 + 4928);
          else
            v28 = *(_BYTE **)(a1 + 4904);
          v29 = "Server";
          if ( v28 )
            v9 = v28;
          if ( v8 )
            v29 = "Proxy";
          sub_1E5DCFE9190(a1, "%s auth using %s with user '%s'", v29, v12, v9);
          v30 = *(_BYTE *)(a3 + 12) == 0;
        }
        else
        {
          v30 = 0;
        }
        *(_BYTE *)(a3 + 13) = v30;
        return v13;
      }
      if ( v8 || !*(_QWORD *)(a1 + 2240) || sub_1E5DD032CA0(a1, "Authorization", 13) )
      {
LABEL_44:
        *(_BYTE *)(a3 + 12) = 1;
        goto LABEL_45;
      }
      v12 = "Bearer";
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4848));
      v27 = sub_1E5DCFE99D0((__int64)"Authorization: Bearer %s\r\n", *(const char **)(a1 + 2240));
      *(_QWORD *)(a1 + 4848) = v27;
      if ( v27 )
      {
        v13 = 0;
        goto LABEL_44;
      }
      return 27;
    }
    if ( a6 )
    {
      if ( !*(_BYTE *)(a2 + 954) || sub_1E5DD027AC0(a1, a2, "Proxy-authorization", 19) )
        goto LABEL_37;
      v15 = *(_BYTE **)(a1 + 4936);
      v16 = (_BYTE **)(a1 + 4928);
      v17 = 4920;
    }
    else
    {
      v16 = (_BYTE **)(a1 + 4904);
      if ( !*(_QWORD *)(a1 + 4904) || sub_1E5DD032CA0(a1, "Authorization", 13) )
        goto LABEL_37;
      v15 = *(_BYTE **)(a1 + 4912);
      v17 = 4848;
    }
    lpMem = nullptr;
    v31[0] = 0;
    v12 = "Basic";
    v18 = (LPVOID *)(v17 + a1);
    v19 = byte_1E5DD243C45;
    v20 = byte_1E5DD243C45;
    if ( v15 )
      v19 = v15;
    if ( *v16 )
      v20 = *v16;
    v21 = sub_1E5DCFE99D0((__int64)"%s:%s", v20, v19);
    v22 = (void *)v21;
    if ( !v21 )
      return 27;
    v23 = -1;
    do
      ++v23;
    while ( *(_BYTE *)(v21 + v23) );
    v13 = sub_1E5DD011D90(v21, v23, (int)&lpMem, (__int64)v31);
    if ( !v13 )
    {
      if ( !lpMem )
      {
        off_1E5DD2F6DA0(v22);
        return 9;
      }
      off_1E5DD2F6DA0(*v18);
      v24 = byte_1E5DD243C45;
      if ( v8 )
        v24 = "Proxy-";
      v25 = sub_1E5DCFE99D0((__int64)"%sAuthorization: Basic %s\r\n", v24, lpMem);
      v26 = lpMem;
      *v18 = (LPVOID)v25;
      off_1E5DD2F6DA0(v26);
      if ( !*v18 )
      {
        off_1E5DD2F6DA0(v22);
        return 27;
      }
    }
    off_1E5DD2F6DA0(v22);
    if ( v13 )
      return v13;
LABEL_37:
    *(_BYTE *)(a3 + 12) = 1;
    v7 = (_DWORD *)(a3 + 4);
    goto LABEL_38;
  }
  v12 = "AWS_SIGV4";
  result = sub_1E5DD040C10(a1, a6);
  v13 = result;
  if ( !(_DWORD)result )
    goto LABEL_38;
  return result;
}

