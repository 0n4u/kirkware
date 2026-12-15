// RVA 0x172CA0  EA 0x1E5DCD72CA0  size 2863
// name sub_1E5DCD72CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD72CA0(__int64 a1)
{
  __int64 v1; // rbx
  int *v2; // rdx
  __int64 v3; // r15
  __int64 v4; // r13
  size_t v5; // r14
  void **v6; // r12
  unsigned __int64 v7; // rbx
  size_t v8; // r14
  void **v9; // r12
  size_t v10; // rbx
  __int64 v11; // r15
  __int64 v12; // r12
  size_t v13; // r14
  void **v14; // r13
  unsigned __int64 v15; // rbx
  size_t v16; // r14
  void **v17; // r13
  size_t v18; // rbx
  unsigned int v19; // r14d
  __m128 (__fastcall *v20)(__int64, _QWORD); // rbx
  unsigned int v21; // eax
  double (__fastcall *v22)(__int64); // rbx
  void *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r14
  __int64 v26; // rbx
  __int64 v27; // r13
  size_t v28; // r15
  void **v29; // r12
  unsigned __int64 v30; // rbx
  _QWORD *v31; // rax
  __int64 v32; // rbx
  __int64 v33; // r14
  __int64 v34; // r12
  size_t v35; // r15
  void **v36; // r13
  unsigned __int64 v37; // rbx
  size_t v38; // r15
  void **v39; // r13
  size_t v40; // rbx
  unsigned int v41; // r15d
  __m128 (__fastcall *v42)(__int64, _QWORD); // rbx
  unsigned int v43; // eax
  double (__fastcall *v44)(__int64); // rbx
  void *v46[2]; // [rsp+30h] [rbp-99h] BYREF
  size_t v47; // [rsp+40h] [rbp-89h]
  unsigned __int64 v48; // [rsp+48h] [rbp-81h]
  void *Src[2]; // [rsp+50h] [rbp-79h] BYREF
  size_t v50; // [rsp+60h] [rbp-69h]
  unsigned __int64 v51; // [rsp+68h] [rbp-61h]
  char v52[14]; // [rsp+70h] [rbp-59h] BYREF
  __int16 v53; // [rsp+7Eh] [rbp-4Bh]
  __int64 v54; // [rsp+80h] [rbp-49h]
  __int64 v55; // [rsp+88h] [rbp-41h]
  char v56[14]; // [rsp+90h] [rbp-39h] BYREF
  __int16 v57; // [rsp+9Eh] [rbp-2Bh]
  __int64 v58; // [rsp+A0h] [rbp-29h]
  __int64 v59; // [rsp+A8h] [rbp-21h]
  __int64 v60; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-11h]
  int v63; // [rsp+138h] [rbp+6Fh]
  unsigned int v64; // [rsp+138h] [rbp+6Fh]
  __int64 v65; // [rsp+140h] [rbp+77h]
  __int64 v66; // [rsp+140h] [rbp+77h]
  __int64 v67; // [rsp+140h] [rbp+77h]
  __int64 v68; // [rsp+140h] [rbp+77h]

  v1 = a1;
  if ( sub_1E5DCC55C00(a1, 1u) )
  {
    v63 = qword_1E5DD3EA160(v1, 1);
    sub_1E5DCC52A80((__int64)Src, v1, 1u);
    v2 = &dword_1E5DD243C38;
    if ( v63 )
      v2 = (int *)dword_1E5DD243C40;
    sub_1E5DCD89D40("net.WriteBool({})", v2);
    sub_1E5DCC57020(&v60);
    v3 = v60;
    v65 = v61;
    if ( v60 != v61 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 32);
        v54 = 13;
        v55 = 15;
        strcpy(v52, "net.WriteBool");
        v53 = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v4, (size_t *)v52) )
        {
          *(_OWORD *)v46 = 0;
          v47 = 0;
          v48 = 0;
          v5 = v50;
          v6 = Src;
          if ( v51 > 0xF )
            v6 = (void **)Src[0];
          if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v50 > 0xF )
          {
            v7 = v50 | 0xF;
            if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v7 < 0x16 )
                v7 = 22;
            }
            else
            {
              v7 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v46[0] = sub_1E5DCC108E0(v7 + 1);
            v47 = v5;
            v48 = v7;
            memcpy(v46[0], v6, v5 + 1);
          }
          else
          {
            v47 = v50;
            v48 = 15;
            *(_OWORD *)v46 = *(_OWORD *)v6;
          }
          sub_1E5DCC55850(v4, v46);
          *(_OWORD *)v46 = 0;
          v47 = 0;
          v48 = 0;
          v8 = xmmword_1E5DD2FA760;
          v9 = &Buf1;
          if ( *(&xmmword_1E5DD2FA760 + 1) > 0xF )
            v9 = (void **)Buf1;
          if ( xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( xmmword_1E5DD2FA760 > 0xF )
          {
            v10 = xmmword_1E5DD2FA760 | 0xF;
            if ( (xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v10 < 0x16 )
                v10 = 22;
            }
            else
            {
              v10 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v46[0] = sub_1E5DCC108E0(v10 + 1);
            v47 = v8;
            v48 = v10;
            memcpy(v46[0], v9, v8 + 1);
          }
          else
          {
            v47 = xmmword_1E5DD2FA760;
            v48 = 15;
            *(_OWORD *)v46 = *(_OWORD *)v9;
          }
          sub_1E5DCC55850(v4, v46);
          qword_1E5DD3EA598(v4, v63 != 0);
          v58 = 13;
          v59 = 15;
          strcpy(v56, "net.WriteBool");
          v57 = 0;
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v4, (size_t *)v56, 3u);
        }
        v3 += 40;
      }
      while ( v3 != v65 );
      v66 = v61;
      v11 = v60;
      if ( v60 != v61 )
      {
        while ( 1 )
        {
          v12 = *(_QWORD *)(v11 + 32);
          v47 = 13;
          v48 = 15;
          strcpy((char *)v46, "net.WriteBool");
          HIWORD(v46[1]) = 0;
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v12, (size_t *)v46) )
            break;
LABEL_56:
          v11 += 40;
          if ( v11 == v66 )
            goto LABEL_57;
        }
        *(_OWORD *)v46 = 0;
        v47 = 0;
        v48 = 0;
        v13 = v50;
        v14 = Src;
        if ( v51 > 0xF )
          v14 = (void **)Src[0];
        if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v50 > 0xF )
        {
          v15 = v50 | 0xF;
          if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v15 < 0x16 )
              v15 = 22;
          }
          else
          {
            v15 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v46[0] = sub_1E5DCC108E0(v15 + 1);
          v47 = v13;
          v48 = v15;
          memcpy(v46[0], v14, v13 + 1);
        }
        else
        {
          v47 = v50;
          v48 = 15;
          *(_OWORD *)v46 = *(_OWORD *)v14;
        }
        sub_1E5DCC55850(v12, v46);
        *(_OWORD *)v46 = 0;
        v47 = 0;
        v48 = 0;
        v16 = xmmword_1E5DD2FA760;
        v17 = &Buf1;
        if ( *(&xmmword_1E5DD2FA760 + 1) > 0xF )
          v17 = (void **)Buf1;
        if ( xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( xmmword_1E5DD2FA760 > 0xF )
        {
          v18 = xmmword_1E5DD2FA760 | 0xF;
          if ( (xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v18 < 0x16 )
              v18 = 22;
          }
          else
          {
            v18 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v46[0] = sub_1E5DCC108E0(v18 + 1);
          v47 = v16;
          v48 = v18;
          memcpy(v46[0], v17, v16 + 1);
        }
        else
        {
          v47 = xmmword_1E5DD2FA760;
          v48 = 15;
          *(_OWORD *)v46 = *(_OWORD *)v17;
        }
        sub_1E5DCC55850(v12, v46);
        qword_1E5DD3EA598(v12, v63 != 0);
        v47 = 13;
        v48 = 15;
        strcpy((char *)v46, "net.WriteBool");
        HIWORD(v46[1]) = 0;
        v19 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v12, v46, 4u, 1);
        if ( sub_1E5DCC55C00(v12, 0xFFFFFFFF) )
        {
          v20 = qword_1E5DD3EA598;
          v21 = qword_1E5DD3EA160(v12, 0xFFFFFFFFLL);
          v20(a1, v21);
        }
        else
        {
          if ( !(unsigned int)qword_1E5DD3EA130(v12, 0xFFFFFFFFLL) )
          {
LABEL_55:
            sub_1E5DCC55E80(v12, v19);
            goto LABEL_56;
          }
          v22 = qword_1E5DD3EA590;
          qword_1E5DD3EA128(v12, 0xFFFFFFFFLL);
          v22(a1);
        }
        qword_1E5DD3EA488(a1, 1);
        goto LABEL_55;
      }
    }
LABEL_57:
    sub_1E5DCC0EAC0(&v60);
    if ( v51 <= 0xF )
      goto LABEL_109;
    v23 = Src[0];
    if ( v51 + 1 >= 0x1000 )
    {
      v23 = *((void **)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v23 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    goto LABEL_108;
  }
  if ( (unsigned int)qword_1E5DD3EA130(v1, 1) )
  {
    v64 = (int)qword_1E5DD3EA128(v1, 1);
    sub_1E5DCC52A80((__int64)v46, v1, 1u);
    sub_1E5DCD89E30(v24, v64);
    sub_1E5DCC57020(&v60);
    v25 = v60;
    v26 = v61;
    v67 = v61;
    if ( v60 == v61 )
      goto LABEL_105;
    do
    {
      v27 = *(_QWORD *)(v25 + 32);
      v58 = 12;
      v59 = 15;
      strcpy(v56, "net.WriteBit");
      v56[13] = 0;
      v57 = 0;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v27, (size_t *)v56) )
      {
        *(_OWORD *)Src = 0;
        v50 = 0;
        v51 = 0;
        v28 = v47;
        v29 = v46;
        if ( v48 > 0xF )
          v29 = (void **)v46[0];
        if ( v47 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v47 > 0xF )
        {
          v30 = v47 | 0xF;
          if ( (v47 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v30 < 0x16 )
              v30 = 22;
          }
          else
          {
            v30 = 0x7FFFFFFFFFFFFFFFLL;
          }
          Src[0] = sub_1E5DCC108E0(v30 + 1);
          v50 = v28;
          v51 = v30;
          memcpy(Src[0], v29, v28 + 1);
          v26 = v67;
        }
        else
        {
          v50 = v47;
          v51 = 15;
          *(_OWORD *)Src = *(_OWORD *)v29;
        }
        sub_1E5DCC55850(v27, Src);
        v31 = (_QWORD *)sub_1E5DCC0F400((__int64)v52, (__int64)&Buf1);
        sub_1E5DCC55850(v27, v31);
        qword_1E5DD3EA590(v27);
        v54 = 12;
        v55 = 15;
        strcpy(v52, "net.WriteBit");
        v52[13] = 0;
        v53 = 0;
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v27, (size_t *)v52, 3u);
      }
      v25 += 40;
    }
    while ( v25 != v26 );
    v32 = v61;
    v68 = v61;
    v33 = v60;
    if ( v60 == v61 )
    {
LABEL_105:
      sub_1E5DCC0EAC0(&v60);
      if ( v48 <= 0xF )
      {
LABEL_109:
        v1 = a1;
        return qword_1E5DD3EA6C0(v1);
      }
      v23 = v46[0];
      if ( v48 + 1 >= 0x1000 )
      {
        v23 = *((void **)v46[0] - 1);
        if ( (unsigned __int64)((char *)v46[0] - (char *)v23 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
LABEL_108:
      j_j_j__free_base(v23);
      goto LABEL_109;
    }
    while ( 1 )
    {
      v34 = *(_QWORD *)(v33 + 32);
      v50 = 12;
      v51 = 15;
      strcpy((char *)Src, "net.WriteBit");
      BYTE5(Src[1]) = 0;
      HIWORD(Src[1]) = 0;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v34, (size_t *)Src) )
        break;
LABEL_104:
      v33 += 40;
      if ( v33 == v32 )
        goto LABEL_105;
    }
    *(_OWORD *)Src = 0;
    v50 = 0;
    v51 = 0;
    v35 = v47;
    v36 = v46;
    if ( v48 > 0xF )
      v36 = (void **)v46[0];
    if ( v47 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v47 > 0xF )
    {
      v37 = v47 | 0xF;
      if ( (v47 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v37 < 0x16 )
          v37 = 22;
      }
      else
      {
        v37 = 0x7FFFFFFFFFFFFFFFLL;
      }
      Src[0] = sub_1E5DCC108E0(v37 + 1);
      v50 = v35;
      v51 = v37;
      memcpy(Src[0], v36, v35 + 1);
    }
    else
    {
      v50 = v47;
      v51 = 15;
      *(_OWORD *)Src = *(_OWORD *)v36;
    }
    sub_1E5DCC55850(v34, Src);
    *(_OWORD *)Src = 0;
    v50 = 0;
    v51 = 0;
    v38 = xmmword_1E5DD2FA760;
    v39 = &Buf1;
    if ( *(&xmmword_1E5DD2FA760 + 1) > 0xF )
      v39 = (void **)Buf1;
    if ( xmmword_1E5DD2FA760 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( xmmword_1E5DD2FA760 > 0xF )
    {
      v40 = xmmword_1E5DD2FA760 | 0xF;
      if ( (xmmword_1E5DD2FA760 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v40 < 0x16 )
          v40 = 22;
      }
      else
      {
        v40 = 0x7FFFFFFFFFFFFFFFLL;
      }
      Src[0] = sub_1E5DCC108E0(v40 + 1);
      v50 = v38;
      v51 = v40;
      memcpy(Src[0], v39, v38 + 1);
    }
    else
    {
      v50 = xmmword_1E5DD2FA760;
      v51 = 15;
      *(_OWORD *)Src = *(_OWORD *)v39;
    }
    sub_1E5DCC55850(v34, Src);
    qword_1E5DD3EA590(v34);
    v50 = 12;
    v51 = 15;
    strcpy((char *)Src, "net.WriteBit");
    BYTE5(Src[1]) = 0;
    HIWORD(Src[1]) = 0;
    v41 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v34, Src, 4u, 1);
    if ( sub_1E5DCC55C00(v34, 0xFFFFFFFF) )
    {
      v42 = qword_1E5DD3EA598;
      v43 = qword_1E5DD3EA160(v34, 0xFFFFFFFFLL);
      v42(a1, v43);
    }
    else
    {
      if ( !(unsigned int)qword_1E5DD3EA130(v34, 0xFFFFFFFFLL) )
      {
LABEL_103:
        sub_1E5DCC55E80(v34, v41);
        v32 = v68;
        goto LABEL_104;
      }
      v44 = qword_1E5DD3EA590;
      qword_1E5DD3EA128(v34, 0xFFFFFFFFLL);
      v44(a1);
    }
    qword_1E5DD3EA488(a1, 1);
    goto LABEL_103;
  }
  return qword_1E5DD3EA6C0(v1);
}

