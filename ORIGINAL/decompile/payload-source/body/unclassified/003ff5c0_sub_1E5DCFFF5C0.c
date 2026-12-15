// RVA 0x3ff5c0  size 1444 B  kind function
// class -
// symbol sub_1E5DCFFF5C0  category unclassified
// body is Hex-Rays output, unmodified: 003ff5c0.c
// RVA 0x3FF5C0  EA 0x1E5DCFFF5C0  size 1444
// name sub_1E5DCFFF5C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFF5C0(__int64 a1, _BYTE *a2, _QWORD *a3, _QWORD *a4, const CHAR *a5)
{
  int v5; // ebx
  unsigned int v7; // edi
  _BYTE *v8; // r12
  void *v9; // r13
  int v10; // ebp
  int v11; // r14d
  char v12; // r15
  __int64 v13; // rdi
  char *i; // rax
  char v15; // cl
  _BYTE *v17; // rbx
  char v18; // al
  char v19; // al
  _BYTE *v20; // rsi
  __int64 v21; // r8
  char v22; // al
  _BYTE *v23; // rsi
  char v24; // di
  _BYTE *v25; // rax
  _BYTE *v26; // rbx
  __int64 v27; // rax
  BOOL v28; // eax
  bool v29; // zf
  char v30; // [rsp+20h] [rbp-98h]
  bool v31; // [rsp+21h] [rbp-97h]
  char v32[2]; // [rsp+22h] [rbp-96h] BYREF
  int v33; // [rsp+24h] [rbp-94h]
  _BYTE *v34; // [rsp+28h] [rbp-90h]
  _QWORD v35[4]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v36[13]; // [rsp+50h] [rbp-68h] BYREF

  v5 = 0;
  v34 = (_BYTE *)*a3;
  v7 = 1;
  v31 = 0;
  v33 = 1;
  v30 = 0;
  v8 = v34;
  v9 = nullptr;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  sub_1E5DCFE85A0(v35, 4096);
  if ( !*(_BYTE *)(a1 + 40) )
  {
    v13 = sub_1E5DCFE7E80(a5, "rt");
    sub_1E5DCFE85A0(v36, 0x4000);
    if ( v13 && (unsigned int)sub_1E5DD014B80(v36, v13) )
    {
      do
      {
        for ( i = (char *)sub_1E5DCC0EAB0((__int64)v36); ; ++i )
        {
          v15 = *i;
          if ( *i != 32 && v15 != 9 )
            break;
        }
        if ( v15 != 35 )
        {
          v5 = sub_1E5DCFE8500(a1, (__int64)i);
          if ( v5 )
            break;
        }
      }
      while ( (unsigned int)sub_1E5DD014B80(v36, v13) );
    }
    sub_1E5DCFE8570((__int64)v36);
    if ( v13 )
      sub_1E5DD0CBCA8(v13);
    if ( v5 )
      return 0xFFFFFFFFLL;
    v7 = v33;
    *(_BYTE *)(a1 + 40) = 1;
  }
  v17 = (_BYTE *)sub_1E5DCC0EAB0(a1);
LABEL_17:
  if ( v17 )
  {
    v18 = v30;
    while ( 1 )
    {
      if ( v18 )
        goto LABEL_103;
      sub_1E5DCFE85C0(v35);
      while ( 1 )
      {
        v19 = *v17;
        if ( *v17 != 32 && v19 != 9 )
          break;
        ++v17;
      }
      if ( v10 == 3 && (v19 == 10 || v19 == 13) )
        v10 = 0;
      if ( !v19 || v19 == 10 )
        goto LABEL_82;
      v20 = v17;
      if ( v19 == 34 )
        break;
      v7 = 0;
      v21 = 0;
      do
      {
        if ( (unsigned __int8)(v19 - 9) <= 4u )
          break;
        v19 = *++v20;
        ++v21;
      }
      while ( v19 != 32 );
      if ( !v21 || (unsigned int)sub_1E5DCFE8560((__int64)v35, (__int64)v17, v21) )
        goto LABEL_50;
LABEL_52:
      v25 = (_BYTE *)sub_1E5DCC0EAB0((__int64)v35);
      v26 = v25;
      if ( !v10 )
      {
        if ( sub_1E5DCFE83B0("macdef", v25) )
        {
          v10 = 3;
          goto LABEL_78;
        }
        if ( sub_1E5DCFE83B0("machine", v26) )
        {
          v12 = 0;
          v31 = 0;
          goto LABEL_76;
        }
        if ( sub_1E5DCFE83B0("default", v26) )
        {
          v10 = 2;
          v33 = 0;
LABEL_101:
          v18 = v30;
          goto LABEL_80;
        }
LABEL_78:
        v18 = v30;
        goto LABEL_79;
      }
      if ( v10 == 1 )
      {
        v28 = sub_1E5DCFE83B0(a2, v25);
        v7 = v33;
        if ( v28 )
          v7 = 0;
        v33 = v7;
        v10 = v28 ? 2 : 0;
LABEL_94:
        v18 = v30;
        goto LABEL_80;
      }
      if ( v10 != 2 )
      {
        v29 = *v25 == 0;
        v18 = v30;
        if ( v29 )
          v10 = 0;
        goto LABEL_79;
      }
      if ( v11 == 1 )
      {
        if ( v34 )
        {
          v31 = (unsigned int)sub_1E5DCFE8330(v8, v25) == 0;
          v12 |= 1u;
          v11 = 0;
        }
        else
        {
          v31 = 1;
          off_1E5DD2F6DA0(v8);
          v8 = (_BYTE *)off_1E5DD2F6DB0(v26);
          if ( !v8 )
          {
            v7 = -1;
            sub_1E5DCFE8570((__int64)v35);
            sub_1E5DCFE8570(a1);
            goto LABEL_110;
          }
          v12 |= 1u;
          v11 = 0;
        }
      }
      else if ( v11 == 2 )
      {
        off_1E5DD2F6DA0(v9);
        v9 = (void *)off_1E5DD2F6DB0(v26);
        if ( !v9 )
          goto LABEL_50;
        if ( !v34 || v31 )
          v12 |= 2u;
        v11 = 0;
      }
      else if ( sub_1E5DCFE83B0("login", v25) )
      {
        v11 = 1;
      }
      else if ( sub_1E5DCFE83B0("password", v26) )
      {
        v11 = 2;
      }
      else
      {
        if ( sub_1E5DCFE83B0("machine", v26) )
        {
          if ( (v12 & 2) == 0 )
          {
            v12 = 0;
LABEL_76:
            v11 = 0;
            v10 = 1;
            off_1E5DD2F6DA0(v9);
            v9 = nullptr;
            if ( !v34 )
            {
              off_1E5DD2F6DA0(v8);
              v8 = nullptr;
            }
            goto LABEL_78;
          }
          v18 = 1;
          v30 = 1;
LABEL_79:
          v7 = v33;
          goto LABEL_80;
        }
        if ( sub_1E5DCFE83B0("default", v26) )
        {
          v33 = 0;
          v10 = 2;
          off_1E5DD2F6DA0(v9);
          v9 = nullptr;
          if ( !v34 )
          {
            off_1E5DD2F6DA0(v8);
            v8 = nullptr;
          }
        }
      }
      v7 = v33;
      if ( v12 != 3 )
        goto LABEL_101;
      if ( !v31 )
        goto LABEL_94;
      v18 = 1;
      v30 = 1;
LABEL_80:
      v17 = v20 + 1;
      if ( v20 == (_BYTE *)-1LL )
      {
        if ( v18 )
          goto LABEL_103;
LABEL_82:
        if ( !v17 )
          goto LABEL_103;
        v27 = sub_1E5DD0BDD7C(v17, 10);
        if ( !v27 )
          goto LABEL_103;
        v17 = (_BYTE *)(v27 + 1);
        goto LABEL_17;
      }
    }
    v22 = v17[1];
    v23 = v17 + 1;
    v24 = 0;
    if ( v22 )
    {
      while ( 1 )
      {
        v32[0] = v22;
        if ( v24 )
          break;
        if ( v22 != 92 )
        {
          if ( v22 == 34 )
          {
            v20 = v23 + 1;
            v7 = 0;
            goto LABEL_52;
          }
          goto LABEL_48;
        }
        v24 = 1;
LABEL_49:
        v22 = *++v23;
        if ( !v22 )
          goto LABEL_50;
      }
      v24 = 0;
      switch ( v22 )
      {
        case 'n':
          v32[0] = 10;
          break;
        case 'r':
          v32[0] = 13;
          break;
        case 't':
          v32[0] = 9;
          break;
      }
LABEL_48:
      if ( (unsigned int)sub_1E5DCFE8560((__int64)v35, (__int64)v32, 1) )
        goto LABEL_50;
      goto LABEL_49;
    }
LABEL_50:
    v7 = -1;
    sub_1E5DCFE8570((__int64)v35);
    goto LABEL_109;
  }
LABEL_103:
  sub_1E5DCFE8570((__int64)v35);
  if ( !v7 )
  {
    if ( v9 || !v31 )
    {
      if ( v8 )
        goto LABEL_115;
      v29 = v9 == nullptr;
    }
    else
    {
      v9 = (void *)off_1E5DD2F6DB0(byte_1E5DD243C45);
      v29 = v9 == nullptr;
    }
    if ( v29 )
    {
      v7 = 1;
      goto LABEL_109;
    }
LABEL_115:
    if ( !v34 )
      *a3 = v8;
    *a4 = v9;
    return v7;
  }
LABEL_109:
  sub_1E5DCFE8570(a1);
  if ( !v34 )
LABEL_110:
    off_1E5DD2F6DA0(v8);
  off_1E5DD2F6DA0(v9);
  return v7;
}

