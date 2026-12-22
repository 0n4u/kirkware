// RVA 0x17D530  EA 0x1E5DCD7D530  size 2434
// name sub_1E5DCD7D530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7D530(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  __int128 *v6; // rsi
  unsigned __int64 v7; // rbx
  __int64 v8; // rsi
  char v9; // r14
  __int64 *v10; // rax
  __int64 *v11; // rax
  int i; // edi
  __int64 *v13; // rax
  __int64 v14; // rcx
  char *v15; // rdx
  void *v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // r13
  __int64 v19; // r15
  unsigned __int64 v20; // rdi
  __int128 *v21; // r14
  unsigned __int64 v22; // rbx
  _QWORD *v23; // rax
  unsigned __int64 v24; // rdi
  __int64 *v25; // r14
  unsigned __int64 v26; // rbx
  __int64 v27; // r13
  __int64 j; // rsi
  __int64 v29; // r15
  unsigned __int64 v30; // rdi
  __int128 *v31; // r14
  unsigned __int64 v32; // rbx
  _QWORD *v33; // rax
  unsigned __int64 v34; // rdi
  __int64 *v35; // r14
  unsigned __int64 v36; // rbx
  unsigned int v37; // edi
  __int64 *v38; // rax
  double (__fastcall *v39)(__int64, _QWORD); // rbx
  __int64 v40; // rax
  __int64 v41; // rcx
  bool v42; // al
  int v43; // ecx
  void *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  __int128 v47; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v49; // [rsp+48h] [rbp-B8h]
  double v50; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v51[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v52; // [rsp+68h] [rbp-98h]
  unsigned __int64 v53; // [rsp+70h] [rbp-90h]
  char v54[13]; // [rsp+78h] [rbp-88h] BYREF
  char v55; // [rsp+85h] [rbp-7Bh]
  __int16 v56; // [rsp+86h] [rbp-7Ah]
  __int64 v57; // [rsp+88h] [rbp-78h]
  unsigned __int64 v58; // [rsp+90h] [rbp-70h]
  __int64 v59[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v60; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v61; // [rsp+B0h] [rbp-50h]
  __int64 v62; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-40h]
  char v64[13]; // [rsp+D0h] [rbp-30h] BYREF
  char v65; // [rsp+DDh] [rbp-23h]
  __int16 v66; // [rsp+DEh] [rbp-22h]
  __int64 v67; // [rsp+E0h] [rbp-20h]
  __int64 v68; // [rsp+E8h] [rbp-18h]
  __int64 v69[4]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v70[16]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v71; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v72[280]; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v73; // [rsp+258h] [rbp+158h]
  unsigned __int64 v74; // [rsp+260h] [rbp+160h] BYREF
  __int64 v75; // [rsp+268h] [rbp+168h] BYREF

  if ( !(unsigned int)qword_1E5DD3EA130(a1, 1) )
    return qword_1E5DD3EA6D8(a1);
  v3 = qword_1E5DD3EA6D8(a1);
  v4 = v3;
  v73 = v3;
  if ( byte_1E5DD3EA0BD
    && v3 >= 1
    && (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL)
    && sub_1E5DCD79030(a1, &v50, (double *)&v75) )
  {
    v75 = (unsigned int)(int)qword_1E5DD3EA128(a1, 1);
    sub_1E5DCC557E0(v59, a1, 0xFFFFFFFF);
    sub_1E5DCC52A80((__int64)v51, a1, 1u);
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v5 = v52;
    v6 = (__int128 *)v51;
    if ( v53 > 0xF )
      v6 = (__int128 *)v51[0];
    if ( v52 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v52 > 0xF )
      {
        v7 = v52 | 0xF;
        if ( (v52 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v7 < 0x16 )
            v7 = 22;
        }
        else
        {
          v7 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v47 = sub_1E5DCC108E0(v7 + 1);
        v48 = v5;
        v49 = v7;
        sub_1E5DD16B4D0(v47, v6, v5 + 1);
      }
      else
      {
        v48 = v52;
        v49 = 15;
        v47 = *v6;
      }
      sub_1E5DCD6AC00((__int64 *)&v47);
      v74 = 0;
      v8 = qword_1E5DD3EA3B0(a1, 1, &v74);
      sub_1E5DCC79690((__int64)v70, 1);
      v9 = 0;
      v10 = sub_1E5DCC35AF0(&v71, (__int64)"\tnet.ReadData(");
      v11 = sub_1E5DCD2DE30(v10);
      sub_1E5DCC35AF0(v11, (__int64)")\n\t--> \"");
      if ( v74 && v74 - 1 <= 0xFFFF )
      {
        v9 = 1;
        for ( i = 0; i < v74; ++v8 )
        {
          v13 = sub_1E5DCC35AF0(&v71, (__int64)&word_1E5DD26BFD8);
          sub_1E5DCC37340(v13);
          ++i;
        }
        sub_1E5DCC35AF0(&v71, (__int64)&unk_1E5DD26BFDC);
      }
      sub_1E5DCC39A80((__int64)v72, (__int64)v54);
      v15 = v54;
      if ( v58 > 0xF )
        v15 = *(char **)v54;
      sub_1E5DCD8AEE0(v14, v15);
      if ( v58 > 0xF )
      {
        v16 = *(void **)v54;
        if ( v58 + 1 >= 0x1000 )
        {
          v16 = *(void **)(*(_QWORD *)v54 - 8LL);
          if ( (unsigned __int64)(*(_QWORD *)v54 - (_QWORD)v16 - 8LL) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_104:
            sub_1E5DCC05CE0();
          }
        }
        sub_1E5DD09C290(v16);
      }
      if ( !v9 && qword_1E5DD76B568 )
        *((_BYTE *)qword_1E5DD76B568 + 56) = 1;
      sub_1E5DCC57020(&v62);
      v17 = v62;
      v18 = v63;
      if ( v62 != v63 )
      {
        do
        {
          v19 = *(_QWORD *)(v17 + 32);
          v67 = 12;
          v68 = 15;
          strcpy(v64, "net.ReadData");
          v65 = 0;
          v66 = 0;
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v19, v64) )
          {
            v47 = 0;
            v48 = 0;
            v49 = 0;
            v20 = v52;
            v21 = (__int128 *)v51;
            if ( v53 > 0xF )
              v21 = (__int128 *)v51[0];
            if ( v52 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v52 > 0xF )
            {
              v22 = v52 | 0xF;
              if ( (v52 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v22 < 0x16 )
                  v22 = 22;
              }
              else
              {
                v22 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v47 = sub_1E5DCC108E0(v22 + 1);
              v48 = v20;
              v49 = v22;
              sub_1E5DD16B4D0(v47, v21, v20 + 1);
            }
            else
            {
              v48 = v52;
              v49 = 15;
              v47 = *v21;
            }
            sub_1E5DCC55850(v19, &v47);
            v23 = (_QWORD *)sub_1E5DCC0F400((__int64)v54, (__int64)&qword_1E5DD2FA730);
            sub_1E5DCC55850(v19, v23);
            v47 = 0;
            v48 = 0;
            v49 = 0;
            v24 = v60;
            v25 = v59;
            if ( v61 > 0xF )
              v25 = (__int64 *)v59[0];
            if ( v60 > 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_104;
            if ( v60 > 0xF )
            {
              v26 = v60 | 0xF;
              if ( (v60 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v26 < 0x16 )
                  v26 = 22;
              }
              else
              {
                v26 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v47 = sub_1E5DCC108E0(v26 + 1);
              v48 = v24;
              v49 = v26;
              sub_1E5DD16B4D0(v47, v25, v24 + 1);
            }
            else
            {
              v48 = v60;
              v49 = 15;
              v47 = *(_OWORD *)v25;
            }
            sub_1E5DCC55850(v19, &v47);
            qword_1E5DD3EA590(v19);
            v57 = 12;
            v58 = 15;
            strcpy(v54, "net.ReadData");
            v55 = 0;
            v56 = 0;
            sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v19, v54, 4u);
          }
          v17 += 40;
        }
        while ( v17 != v18 );
        v27 = v63;
        for ( j = v62; j != v27; j += 40 )
        {
          v29 = *(_QWORD *)(j + 32);
          v48 = 12;
          v49 = 15;
          strcpy((char *)&v47, "net.ReadData");
          BYTE13(v47) = 0;
          HIWORD(v47) = 0;
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v29, &v47) )
          {
            v47 = 0;
            v48 = 0;
            v49 = 0;
            v30 = v52;
            v31 = (__int128 *)v51;
            if ( v53 > 0xF )
              v31 = (__int128 *)v51[0];
            if ( v52 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v52 > 0xF )
            {
              v32 = v52 | 0xF;
              if ( (v52 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v32 < 0x16 )
                  v32 = 22;
              }
              else
              {
                v32 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v47 = sub_1E5DCC108E0(v32 + 1);
              v48 = v30;
              v49 = v32;
              sub_1E5DD16B4D0(v47, v31, v30 + 1);
            }
            else
            {
              v48 = v52;
              v49 = 15;
              v47 = *v31;
            }
            sub_1E5DCC55850(v29, &v47);
            v33 = (_QWORD *)sub_1E5DCC0F400((__int64)&v47, (__int64)&qword_1E5DD2FA750);
            sub_1E5DCC55850(v29, v33);
            v47 = 0;
            v48 = 0;
            v49 = 0;
            v34 = v60;
            v35 = v59;
            if ( v61 > 0xF )
              v35 = (__int64 *)v59[0];
            if ( v60 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v60 > 0xF )
            {
              v36 = v60 | 0xF;
              if ( (v60 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v36 < 0x16 )
                  v36 = 22;
              }
              else
              {
                v36 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v47 = sub_1E5DCC108E0(v36 + 1);
              v48 = v34;
              v49 = v36;
              sub_1E5DD16B4D0(v47, v35, v34 + 1);
            }
            else
            {
              v48 = v60;
              v49 = 15;
              v47 = *(_OWORD *)v35;
            }
            sub_1E5DCC55850(v29, &v47);
            qword_1E5DD3EA590(v29);
            v48 = 12;
            v49 = 15;
            strcpy((char *)&v47, "net.ReadData");
            BYTE13(v47) = 0;
            HIWORD(v47) = 0;
            v37 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v29, (__int64)&v47, 4u, 1);
            if ( (unsigned int)qword_1E5DD3EA118(v29, 0xFFFFFFFFLL) )
            {
              v38 = sub_1E5DCC557E0(v69, v29, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v38);
              v39 = qword_1E5DD3EA488;
              v40 = sub_1E5DCC572C0((__int64)&v47, v29);
              v41 = *(_QWORD *)(v40 + 16);
              if ( *(_QWORD *)(v40 + 24) > 0xFu )
                v40 = *(_QWORD *)v40;
              if ( v41 == 6 )
              {
                v43 = *(_DWORD *)v40 - 1701407843;
                if ( *(_DWORD *)v40 == 1701407843 )
                  v43 = *(unsigned __int16 *)(v40 + 4) - 29806;
                v42 = v43 == 0;
              }
              else
              {
                v42 = 0;
              }
              v39(a1, !v42 - 3);
              if ( v49 > 0xF )
              {
                v44 = (void *)v47;
                if ( v49 + 1 >= 0x1000 )
                {
                  v44 = *(void **)(v47 - 8);
                  if ( (unsigned __int64)(v47 - (_QWORD)v44 - 8) > 0x1F )
                  {
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    __debugbreak();
                  }
                }
                sub_1E5DD09C290(v44);
              }
            }
            sub_1E5DCC55E80(v29, v37);
          }
        }
      }
      sub_1E5DCC0EAC0(&v62);
      sub_1E5DCC734C0((__int64)v70);
      if ( v53 > 0xF )
      {
        v45 = (void *)v51[0];
        if ( v53 + 1 >= 0x1000 )
        {
          v45 = *(void **)(v51[0] - 8LL);
          if ( (unsigned __int64)(v51[0] - (_QWORD)v45 - 8LL) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCD7DEB1LL);
          }
        }
        sub_1E5DD09C290(v45);
      }
      v52 = 0;
      v53 = 15;
      LOBYTE(v51[0]) = 0;
      if ( v61 <= 0xF )
        return v73;
      v46 = (void *)v59[0];
      if ( v61 + 1 < 0x1000 || (v46 = *(void **)(v59[0] - 8), (unsigned __int64)(v59[0] - (_QWORD)v46 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v46);
        return v73;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
    }
    sub_1E5DCC05CE0();
  }
  return v4;
}

