// RVA 0x430c20  size 2024 B  kind function
// class -
// symbol sub_1E5DD030C20  category unclassified
// body is Hex-Rays output, unmodified: 00430c20.c
// RVA 0x430C20  EA 0x1E5DD030C20  size 2024
// name sub_1E5DD030C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD030C20(unsigned __int8 *a1, __int64 a2, __int16 a3)
{
  unsigned __int64 v6; // r14
  int v7; // edi
  unsigned int v8; // ebx
  int v9; // r8d
  char v10; // cl
  unsigned __int64 v11; // r15
  unsigned __int8 *v12; // rsi
  unsigned __int8 *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int8 *v16; // rdi
  size_t v17; // rsi
  _BYTE *v18; // r14
  const char *v19; // rcx
  __int64 v20; // r9
  int v21; // ecx
  unsigned __int64 v22; // rsi
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  __int64 v25; // rax
  unsigned __int8 v26; // cl
  unsigned __int8 v27; // al
  unsigned __int8 v28; // al
  _BYTE *v29; // rax
  __int64 v30; // rax
  int v31; // eax
  unsigned __int8 v32; // cl
  unsigned __int8 v33; // al
  unsigned __int8 v34; // al
  BOOL v35; // eax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // r14
  unsigned __int64 v39; // r15
  int v40; // r9d
  _BYTE *v41; // rax
  __int64 v42; // rax
  int v43; // r15d
  unsigned __int64 v44; // r14
  char v45; // r12
  int v46; // r9d
  _BYTE *v47; // rax
  __int64 v48; // rax
  int v49; // r9d
  __int64 v50; // rax
  unsigned __int8 *v51; // rax
  char *v52; // rdi
  __int16 v54; // [rsp+20h] [rbp-89h]
  unsigned __int8 *v56; // [rsp+38h] [rbp-71h]
  unsigned __int64 v57; // [rsp+40h] [rbp-69h]
  char *v58; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v59[4]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v60[4]; // [rsp+70h] [rbp-39h] BYREF
  unsigned __int8 v61[48]; // [rsp+90h] [rbp-19h] BYREF

  sub_1E5DCFE85A0(v60, 8000000);
  v6 = -1;
  do
    ++v6;
  while ( a1[v6] );
  if ( v6 > 0x7A1200 || sub_1E5DD0C72A0(a1, byte_1E5DD1BBF18) != v6 || (a3 & 0x800) == 0 && sub_1E5DD0BDD7C(a1, 32) )
  {
    v8 = 3;
    goto LABEL_134;
  }
  v7 = 0;
  v8 = 0;
  v61[0] = 0;
  v9 = a3 & 0x204;
  if ( (a3 & 0x204) != 0
    && ((unsigned __int8)(*a1 - 97) <= 0x19u || (unsigned __int8)(*a1 - 65) <= 0x19u)
    && a1[1] == 58 )
  {
    v10 = a3;
    v11 = 0;
    v57 = v6;
  }
  else
  {
    if ( (unsigned __int8)(*a1 - 97) <= 0x19u || (v57 = v6, (unsigned __int8)(*a1 - 65) <= 0x19u) )
    {
      v11 = 1;
      v57 = v6;
      v20 = 0xFFFFFFC07FEDLL;
      do
      {
        v21 = a1[v11];
        v22 = v6;
        if ( ((unsigned __int8)(v21 - 43) > 0x2Fu || !_bittest64(&v20, (unsigned int)(v21 - 43)))
          && (unsigned __int8)(v21 - 97) > 0x19u )
        {
          break;
        }
        ++v11;
      }
      while ( v11 < 0x28 );
      if ( v11 && a1[v11] == 58 && (a1[v11 + 1] == 47 || !v9) )
      {
        sub_1E5DCFE82D0((__int64)v61, a1, v11);
        v23 = 0;
        v61[v11] = 0;
        do
        {
          v24 = v61[v23++];
          if ( v24 != aFile[v23 - 1] )
          {
            v57 = v6;
            v13 = &a1[v11 + 1];
            if ( *v13 == 47 )
            {
              v57 = v22;
              do
              {
                if ( v7 >= 4 )
                  break;
                ++v13;
                ++v7;
              }
              while ( *v13 == 47 );
            }
            v12 = v61;
            v56 = v61;
            if ( !sub_1E5DCFF3000(v61) && (a3 & 8) == 0 )
            {
              v8 = 5;
              goto LABEL_134;
            }
            if ( (unsigned int)(v7 - 1) > 2 )
            {
              v8 = 28;
              goto LABEL_134;
            }
            goto LABEL_15;
          }
        }
        while ( v23 != 5 );
        if ( v6 <= 6 )
        {
LABEL_37:
          v8 = 19;
          goto LABEL_134;
        }
        v16 = a1 + 5;
        v17 = v6 - 5;
        v25 = off_1E5DD2F6DB0("file");
        *(_QWORD *)a2 = v25;
        if ( v25 )
        {
          if ( *v16 != 47 || a1[6] != 47 )
            goto LABEL_61;
          v26 = a1[7];
          v16 = a1 + 7;
          if ( v26 == 47 )
            goto LABEL_60;
          if ( (unsigned __int8)(v26 - 97) <= 0x19u || (unsigned __int8)(v26 - 65) <= 0x19u )
          {
            v27 = a1[8];
            if ( v27 == 58 || v27 == 124 )
            {
              v28 = a1[9];
              if ( v28 == 47 || v28 == 92 || !v28 )
                goto LABEL_60;
            }
          }
          if ( sub_1E5DCFE8420(v16, "localhost/", 10) || sub_1E5DCFE8420(v16, "127.0.0.1/", 10) )
          {
            v16 = a1 + 16;
            v17 = v6 - 16;
            goto LABEL_61;
          }
          v29 = (_BYTE *)sub_1E5DD0D7400(v16, "/\\:*?\"<>|");
          if ( !v29 || *v29 != 47 )
            goto LABEL_37;
          v30 = v29 - v16;
          if ( v30 )
          {
            v31 = sub_1E5DCFE8560((__int64)v60, (__int64)v16, v30);
            if ( v31 )
            {
              v8 = 7;
              if ( v31 == 100 )
                v8 = 31;
              goto LABEL_134;
            }
            LOBYTE(v8) = 1;
          }
          v16 = a1 + 5;
LABEL_60:
          v17 = v6 + a1 - v16;
          if ( !(_BYTE)v8 )
LABEL_61:
            sub_1E5DCFE85C0(v60);
          if ( *v16 == 47 )
          {
            v32 = v16[1];
            if ( (unsigned __int8)(v32 - 97) <= 0x19u || (unsigned __int8)(v32 - 65) <= 0x19u )
            {
              v33 = v16[2];
              if ( v33 == 58 || v33 == 124 )
              {
                v34 = v16[3];
                if ( v34 == 47 || v34 == 92 || !v34 )
                {
                  ++v16;
                  --v17;
                }
              }
            }
          }
          v8 = 0;
          goto LABEL_98;
        }
        goto LABEL_114;
      }
    }
    v10 = a3;
    v11 = 0;
    if ( (a3 & 0x204) == 0 )
    {
      v8 = 27;
      goto LABEL_134;
    }
  }
  v12 = "https";
  v13 = a1;
  if ( (v10 & 4) == 0 )
    v12 = nullptr;
  v56 = v12;
  if ( v12 )
  {
LABEL_15:
    v14 = off_1E5DD2F6DB0(v12);
    *(_QWORD *)a2 = v14;
    if ( !v14 )
      goto LABEL_114;
  }
  v15 = sub_1E5DD0C72A0(v13, "/?#");
  v16 = &v13[v15];
  v17 = v57 + a1 - &v13[v15];
  if ( v15 )
  {
    v8 = sub_1E5DD030870(a2, v13, v15, a3, v60, v11 != 0);
    if ( v8 )
      goto LABEL_134;
    if ( (a3 & 0x200) != 0 && !v56 )
    {
      v18 = (_BYTE *)sub_1E5DCC0EAB0((__int64)v60);
      if ( sub_1E5DCFE8420(v18, "ftp.", 4) )
      {
        v19 = "ftp";
      }
      else if ( sub_1E5DCFE8420(v18, "dict.", 5) )
      {
        v19 = "dict";
      }
      else if ( sub_1E5DCFE8420(v18, "ldap.", 5) )
      {
        v19 = "ldap";
      }
      else if ( sub_1E5DCFE8420(v18, "imap.", 5) )
      {
        v19 = "imap";
      }
      else if ( sub_1E5DCFE8420(v18, "smtp.", 5) )
      {
        v19 = "smtp";
      }
      else
      {
        v35 = sub_1E5DCFE8420(v18, "pop3.", 5);
        v19 = "pop3";
        if ( !v35 )
          v19 = "http";
      }
      v36 = off_1E5DD2F6DB0(v19);
      *(_QWORD *)a2 = v36;
      if ( !v36 )
        goto LABEL_114;
      *(_BYTE *)(a2 + 84) = 1;
    }
  }
  else
  {
    if ( (a3 & 0x400) == 0 )
    {
      v8 = 14;
      goto LABEL_134;
    }
    if ( (unsigned int)sub_1E5DCFE8500((__int64)v60, (__int64)byte_1E5DD243C45) )
      goto LABEL_114;
  }
LABEL_98:
  v37 = sub_1E5DD0BDD7C(v16, 35);
  v38 = v37;
  if ( !v37 )
    goto LABEL_105;
  *(_BYTE *)(a2 + 83) = 1;
  v39 = (unsigned __int64)&v16[v17 - v37];
  if ( v39 > 1 )
  {
    if ( (a3 & 0x80u) == 0 )
    {
      v41 = sub_1E5DCFE9670((const void *)(v37 + 1), v39 - 1);
      *(_QWORD *)(a2 + 72) = v41;
      if ( !v41 )
        goto LABEL_114;
      goto LABEL_104;
    }
    sub_1E5DCFE85A0(v59, 8000000);
    LOBYTE(v40) = 1;
    LOBYTE(v54) = 0;
    v8 = sub_1E5DD031620((unsigned int)v59, (int)v38 + 1, (int)v39 - 1, v40, v54);
    if ( !v8 )
    {
      *(_QWORD *)(a2 + 72) = sub_1E5DCC0EAB0((__int64)v59);
      goto LABEL_104;
    }
LABEL_134:
    sub_1E5DCFE8570((__int64)v60);
    sub_1E5DD0303F0((LPVOID *)a2);
    return v8;
  }
LABEL_104:
  v17 -= v39;
LABEL_105:
  v42 = sub_1E5DD16BB50(v16, 63);
  v43 = v42;
  if ( !v42 )
    goto LABEL_116;
  if ( v38 )
    v44 = v38 - v42;
  else
    v44 = (unsigned __int64)&v16[v17 - v42];
  v17 -= v44;
  *(_BYTE *)(a2 + 82) = 1;
  if ( v44 <= 1 )
  {
    v48 = off_1E5DD2F6DB0(byte_1E5DD243C45);
    *(_QWORD *)(a2 + 64) = v48;
    if ( !v48 )
      goto LABEL_114;
LABEL_116:
    v45 = a3;
    goto LABEL_117;
  }
  v45 = a3;
  if ( (a3 & 0x80u) == 0 )
  {
    v47 = sub_1E5DCFE9670((const void *)(v42 + 1), v44 - 1);
    *(_QWORD *)(a2 + 64) = v47;
    if ( v47 )
      goto LABEL_117;
LABEL_114:
    v8 = 7;
    goto LABEL_134;
  }
  sub_1E5DCFE85A0(v59, 8000000);
  LOBYTE(v54) = 1;
  LOBYTE(v46) = 1;
  v8 = sub_1E5DD031620((unsigned int)v59, v43 + 1, (int)v44 - 1, v46, v54);
  if ( v8 )
    goto LABEL_134;
  *(_QWORD *)(a2 + 64) = sub_1E5DCC0EAB0((__int64)v59);
LABEL_117:
  if ( v17 && v45 < 0 )
  {
    sub_1E5DCFE85A0(v59, 8000000);
    LOBYTE(v49) = 1;
    LOBYTE(v54) = 0;
    v8 = sub_1E5DD031620((unsigned int)v59, (_DWORD)v16, v17, v49, v54);
    if ( v8 )
      goto LABEL_134;
    v17 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v59);
    v16 = (unsigned __int8 *)sub_1E5DCC0EAB0((__int64)v59);
    *(_QWORD *)(a2 + 56) = v16;
  }
  if ( v17 > 1 )
  {
    v50 = *(_QWORD *)(a2 + 56);
    if ( v50 )
    {
      if ( v45 < 0 )
        *(_BYTE *)(v50 + v17) = 0;
    }
    else
    {
      v51 = sub_1E5DCFE9670(v16, v17);
      *(_QWORD *)(a2 + 56) = v51;
      v16 = v51;
      if ( !v51 )
      {
        v8 = 7;
        goto LABEL_134;
      }
    }
    if ( (v45 & 0x10) == 0 )
    {
      if ( !(unsigned int)sub_1E5DD030150((unsigned __int64)v16, v17, &v58) )
      {
        v52 = v58;
        if ( v58 )
        {
          off_1E5DD2F6DA0(*(LPVOID *)(a2 + 56));
          *(_QWORD *)(a2 + 56) = v52;
        }
        goto LABEL_131;
      }
      goto LABEL_114;
    }
  }
LABEL_131:
  *(_QWORD *)(a2 + 32) = sub_1E5DCC0EAB0((__int64)v60);
  return v8;
}

