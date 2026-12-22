// RVA 0x434050  size 896 B  kind function
// class -
// symbol sub_1E5DD034050  category unclassified
// body is Hex-Rays output, unmodified: 00434050.c
// RVA 0x434050  EA 0x1E5DD034050  size 896
// name sub_1E5DD034050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD034050(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r13
  __int64 v6; // r12
  __int64 v7; // r9
  int *v8; // r13
  bool v10; // zf
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rsi
  int v14; // ecx
  const char *v15; // r15
  const char *v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // r8
  _BYTE *v21; // r9
  _BYTE *v22; // rcx
  unsigned int v23; // ebp
  __int64 result; // rax
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // [rsp+40h] [rbp-58h]
  __int64 v28; // [rsp+48h] [rbp-50h]
  int v29; // [rsp+50h] [rbp-48h]
  int v30; // [rsp+58h] [rbp-40h]
  _QWORD v31[7]; // [rsp+60h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp+20h] BYREF

  lpMem = nullptr;
  v31[0] = 0;
  v5 = 1428;
  v6 = 3380;
  if ( !a3 )
    v5 = 1424;
  v7 = 1432;
  v8 = (int *)(a2 + v5);
  v10 = a3 == 0;
  v11 = 1560;
  v12 = 1560;
  if ( v10 )
    v6 = 3364;
  if ( !a3 )
    v12 = 1432;
  v13 = a2 + v12;
  *(_BYTE *)(v6 + a1) = 0;
  if ( *v8 == 1 )
  {
    if ( *(_BYTE *)(v13 + 122) )
      *(_BYTE *)(v13 + 123) = 1;
  }
  else if ( *v8 == 4 && !*(_BYTE *)(v13 + 121) )
  {
    *(_BYTE *)(v13 + 120) = *(_BYTE *)(v13 + 123) == 0;
  }
  v14 = *v8;
  if ( *(_BYTE *)(v13 + 120) )
  {
    if ( v14 == 4 )
    {
      sub_1E5DCFE9190(a1, "Curl_output_negotiate, no persistent authentication: cleanup existing context", 1560, 1432);
      *(_QWORD *)(a2 + 1424) = 0;
      sub_1E5DD040670(a2 + 1432);
      sub_1E5DD040670(a2 + 1560);
      v11 = 1560;
      v7 = 1432;
    }
  }
  else if ( (unsigned int)(v14 - 3) <= 1 )
  {
    goto LABEL_51;
  }
  v15 = byte_1E5DD243C45;
  if ( *(_QWORD *)(v13 + 24) )
  {
LABEL_40:
    result = sub_1E5DD040700(v13, &lpMem, v31, v7);
    if ( (_DWORD)result )
      return result;
    if ( a3 )
      v15 = "Proxy-";
    v25 = sub_1E5DCFE99D0((__int64)"%sAuthorization: Negotiate %s\r\n", v15, lpMem);
    if ( a3 )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4920));
      *(_QWORD *)(a1 + 4920) = v25;
    }
    else
    {
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4848));
      *(_QWORD *)(a1 + 4848) = v25;
    }
    off_1E5DD2F6DA0(lpMem);
    if ( !v25 )
      return 27;
    *v8 = 2;
    v26 = *(_DWORD *)(v13 + 8);
    if ( v26 && v26 != 590610 )
      goto LABEL_52;
    *v8 = 3;
LABEL_51:
    *(_BYTE *)(v6 + a1) = 1;
LABEL_52:
    *(_BYTE *)(v13 + 122) = 0;
    return 0;
  }
  v16 = "HTTP";
  if ( a3 )
  {
    v17 = *(_QWORD *)(a2 + 264);
    v18 = *(_QWORD *)(a2 + 272);
    if ( *(_QWORD *)(a1 + 1992) )
      v16 = *(const char **)(a1 + 1992);
    v19 = *(_DWORD *)(a2 + 1428);
    v27 = *(_QWORD *)(a2 + 240);
  }
  else
  {
    v11 = 1432;
    v17 = *(_QWORD *)(a2 + 480);
    v18 = *(_QWORD *)(a2 + 488);
    if ( *(_QWORD *)(a1 + 1888) )
      v16 = *(const char **)(a1 + 1888);
    v27 = *(_QWORD *)(a2 + 104);
    v19 = *(_DWORD *)(a2 + 1424);
  }
  v20 = a2 + v11;
  v21 = byte_1E5DD243C45;
  v28 = v20;
  if ( v17 )
    LODWORD(v21) = v17;
  v22 = byte_1E5DD243C45;
  v30 = (int)v21;
  *(_BYTE *)(v20 + 122) = 0;
  if ( v18 )
    LODWORD(v22) = v18;
  v29 = (int)v22;
  if ( v19 == 4 )
  {
    sub_1E5DCFE9190(a1, "Negotiate auth restarted");
    *(_QWORD *)(a2 + 1424) = 0;
    sub_1E5DD040670(a2 + 1432);
    sub_1E5DD040670(a2 + 1560);
    v20 = v28;
    LODWORD(v22) = v29;
  }
  else if ( v19 )
  {
    *(_QWORD *)(a2 + 1424) = 0;
    sub_1E5DD040670(a2 + 1432);
    sub_1E5DD040670(a2 + 1560);
    return 67;
  }
  *(_QWORD *)v20 = *(_QWORD *)(a2 + 1168);
  v23 = sub_1E5DD040750(a1, v30, (_DWORD)v22, (_DWORD)v16, v27, (__int64)"", v20);
  if ( v23 )
  {
    *(_QWORD *)(a2 + 1424) = 0;
    sub_1E5DD040670(a2 + 1432);
    sub_1E5DD040670(a2 + 1560);
  }
  if ( v23 != 94 )
  {
    if ( v23 )
      return v23;
    goto LABEL_40;
  }
  *(_BYTE *)(v6 + a1) = 1;
  return 0;
}

