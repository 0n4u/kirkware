// RVA 0x17b4a0  size 1901 B  kind function
// class -
// symbol sub_1E5DCD7B4A0  category unclassified
// body is Hex-Rays output, unmodified: 0017b4a0.c
// RVA 0x17B4A0  EA 0x1E5DCD7B4A0  size 1901
// name sub_1E5DCD7B4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7B4A0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  const void **v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // rdi
  __int128 *v11; // rsi
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rax
  unsigned __int64 v14; // rdi
  __int64 *v15; // rsi
  unsigned __int64 v16; // rbx
  __int64 v17; // r12
  __int64 i; // r14
  __int64 v19; // r15
  unsigned __int64 v20; // rdi
  __int128 *v21; // rsi
  unsigned __int64 v22; // rbx
  _QWORD *v23; // rax
  unsigned __int64 v24; // rdi
  __int64 *v25; // rsi
  unsigned __int64 v26; // rbx
  unsigned int v27; // edi
  _QWORD *v28; // rax
  double (__fastcall *v29)(__int64, _QWORD); // rbx
  __int64 v30; // rax
  __int64 v31; // rcx
  bool v32; // al
  int v33; // ecx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  __int128 v38; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+48h] [rbp-B8h]
  _QWORD v41[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v42; // [rsp+68h] [rbp-98h]
  _QWORD v43[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v44; // [rsp+80h] [rbp-80h]
  unsigned __int64 v45; // [rsp+88h] [rbp-78h]
  __int64 v46[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v47; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v48; // [rsp+A8h] [rbp-58h]
  size_t v49[4]; // [rsp+B0h] [rbp-50h] BYREF
  size_t v50[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-8h]
  unsigned int v53; // [rsp+158h] [rbp+58h]
  double v54; // [rsp+160h] [rbp+60h] BYREF
  double v55; // [rsp+168h] [rbp+68h] BYREF

  v2 = qword_1E5DD3EA6C8();
  v3 = v2;
  v53 = v2;
  if ( byte_1E5DD3EA0BD
    && v2 >= 1
    && (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL)
    && sub_1E5DCD79030(a1, &v55, &v54) )
  {
    sub_1E5DCC557E0(v46, a1, 0xFFFFFFFF);
    sub_1E5DCC52A80((__int64)v43, a1, 1u);
    v4 = (const void **)sub_1E5DCC0F400((__int64)v41, (__int64)v43);
    sub_1E5DCD6AC00(v4);
    v5 = sub_1E5DCD6A940((__int64)v41, v46);
    sub_1E5DCD8AAC0(v6, v5);
    sub_1E5DCC57020(&v51);
    v7 = v51;
    v8 = v52;
    if ( v51 != v52 )
    {
      do
      {
        v9 = *(_QWORD *)(v7 + 32);
        HIBYTE(v49[1]) = 0;
        v49[2] = 14;
        v49[3] = 15;
        strcpy((char *)v49, "net.ReadString");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v9, v49) )
        {
          v38 = 0;
          v39 = 0;
          v40 = 0;
          v10 = v44;
          v11 = (__int128 *)v43;
          if ( v45 > 0xF )
            v11 = (__int128 *)v43[0];
          if ( v44 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v44 > 0xF )
          {
            v12 = v44 | 0xF;
            if ( (v44 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v12 < 0x16 )
                v12 = 22;
            }
            else
            {
              v12 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v38 = operator_new(v12 + 1);
            v39 = v10;
            v40 = v12;
            memmove((void *)v38, v11, v10 + 1);
          }
          else
          {
            v39 = v44;
            v40 = 15;
            v38 = *v11;
          }
          sub_1E5DCC55850(v9, &v38);
          v13 = (_QWORD *)sub_1E5DCC0F400((__int64)v41, (__int64)&qword_1E5DD2FA730);
          sub_1E5DCC55850(v9, v13);
          v38 = 0;
          v39 = 0;
          v40 = 0;
          v14 = v47;
          v15 = v46;
          if ( v48 > 0xF )
            v15 = (__int64 *)v46[0];
          if ( v47 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v47 > 0xF )
          {
            v16 = v47 | 0xF;
            if ( (v47 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v16 < 0x16 )
                v16 = 22;
            }
            else
            {
              v16 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v38 = operator_new(v16 + 1);
            v39 = v14;
            v40 = v16;
            memmove((void *)v38, v15, v14 + 1);
          }
          else
          {
            v39 = v47;
            v40 = 15;
            v38 = *(_OWORD *)v15;
          }
          sub_1E5DCC55850(v9, &v38);
          HIBYTE(v50[1]) = 0;
          v50[2] = 14;
          v50[3] = 15;
          strcpy((char *)v50, "net.ReadString");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v9, v50, 3u);
        }
        v7 += 40;
      }
      while ( v7 != v8 );
      v17 = v52;
      for ( i = v51; i != v17; i += 40 )
      {
        v19 = *(_QWORD *)(i + 32);
        v39 = 14;
        v40 = 15;
        strcpy((char *)&v38, "net.ReadString");
        HIBYTE(v38) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v19, (size_t *)&v38) )
        {
          v38 = 0;
          v39 = 0;
          v40 = 0;
          v20 = v44;
          v21 = (__int128 *)v43;
          if ( v45 > 0xF )
            v21 = (__int128 *)v43[0];
          if ( v44 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v44 > 0xF )
          {
            v22 = v44 | 0xF;
            if ( (v44 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v22 < 0x16 )
                v22 = 22;
            }
            else
            {
              v22 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v38 = operator_new(v22 + 1);
            v39 = v20;
            v40 = v22;
            memmove((void *)v38, v21, v20 + 1);
          }
          else
          {
            v39 = v44;
            v40 = 15;
            v38 = *v21;
          }
          sub_1E5DCC55850(v19, &v38);
          v23 = (_QWORD *)sub_1E5DCC0F400((__int64)v41, (__int64)&qword_1E5DD2FA750);
          sub_1E5DCC55850(v19, v23);
          v38 = 0;
          v39 = 0;
          v40 = 0;
          v24 = v47;
          v25 = v46;
          if ( v48 > 0xF )
            v25 = (__int64 *)v46[0];
          if ( v47 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v47 > 0xF )
          {
            v26 = v47 | 0xF;
            if ( (v47 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v26 < 0x16 )
                v26 = 22;
            }
            else
            {
              v26 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v38 = operator_new(v26 + 1);
            v39 = v24;
            v40 = v26;
            memmove((void *)v38, v25, v24 + 1);
          }
          else
          {
            v39 = v47;
            v40 = 15;
            v38 = *(_OWORD *)v25;
          }
          sub_1E5DCC55850(v19, &v38);
          HIBYTE(v41[1]) = 0;
          v41[2] = 14;
          v42 = 15;
          strcpy((char *)v41, "net.ReadString");
          v27 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v19, (__int64)v41, 4u, 1);
          if ( (unsigned int)qword_1E5DD3EA118(v19, 0xFFFFFFFFLL) )
          {
            v28 = sub_1E5DCC557E0(&v38, v19, 0xFFFFFFFF);
            sub_1E5DCC55850(a1, v28);
            v29 = qword_1E5DD3EA488;
            v30 = sub_1E5DCC572C0((__int64)v41, v19);
            v31 = *(_QWORD *)(v30 + 16);
            if ( *(_QWORD *)(v30 + 24) > 0xFu )
              v30 = *(_QWORD *)v30;
            if ( v31 == 6 )
            {
              v33 = *(_DWORD *)v30 - 1701407843;
              if ( *(_DWORD *)v30 == 1701407843 )
                v33 = *(unsigned __int16 *)(v30 + 4) - 29806;
              v32 = v33 == 0;
            }
            else
            {
              v32 = 0;
            }
            v29(a1, !v32 - 3);
            if ( v42 > 0xF )
            {
              v34 = (void *)v41[0];
              if ( v42 + 1 >= 0x1000 )
              {
                v34 = *(void **)(v41[0] - 8LL);
                if ( (unsigned __int64)(v41[0] - (_QWORD)v34 - 8LL) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v34);
            }
          }
          sub_1E5DCC55E80(v19, v27);
        }
      }
    }
    sub_1E5DCC0EAC0(&v51);
    if ( v45 > 0xF )
    {
      v35 = (void *)v43[0];
      if ( v45 + 1 >= 0x1000 )
      {
        v35 = *(void **)(v43[0] - 8LL);
        if ( (unsigned __int64)(v43[0] - (_QWORD)v35 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v35);
    }
    v44 = 0;
    v45 = 15;
    LOBYTE(v43[0]) = 0;
    if ( v48 > 0xF )
    {
      v36 = (void *)v46[0];
      if ( v48 + 1 >= 0x1000 )
      {
        v36 = *(void **)(v46[0] - 8);
        if ( (unsigned __int64)(v46[0] - (_QWORD)v36 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v36);
    }
    return v53;
  }
  return v3;
}

