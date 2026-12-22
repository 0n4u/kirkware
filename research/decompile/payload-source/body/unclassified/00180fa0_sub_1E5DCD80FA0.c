// RVA 0x180fa0  size 2716 B  kind function
// class -
// symbol sub_1E5DCD80FA0  category unclassified
// body is Hex-Rays output, unmodified: 00180fa0.c
// RVA 0x180FA0  EA 0x1E5DCD80FA0  size 2716
// name sub_1E5DCD80FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD80FA0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r12
  __int64 v4; // r14
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  unsigned __int64 v7; // rsi
  __int128 *v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // rdi
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  __int128 *v14; // r14
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rsi
  __int128 *v17; // r14
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rsi
  __int128 *v20; // r14
  unsigned __int64 v21; // rbx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  __int64 v24; // r12
  __int64 i; // rdi
  __int64 v26; // r14
  unsigned __int64 v27; // rsi
  __int128 *v28; // r15
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rsi
  __int128 *v31; // r15
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rsi
  __int128 *v34; // r15
  unsigned __int64 v35; // rbx
  unsigned int v36; // ebx
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  __int128 v43; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+40h] [rbp-C0h]
  __int64 v45; // [rsp+48h] [rbp-B8h]
  __int128 v46; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h]
  _QWORD v49[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v50; // [rsp+80h] [rbp-80h]
  unsigned __int64 v51; // [rsp+88h] [rbp-78h]
  _QWORD v52[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v53; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v54; // [rsp+A8h] [rbp-58h]
  _QWORD v55[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v56; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v57; // [rsp+C8h] [rbp-38h]
  __int128 v58; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  __int64 v61; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-8h]
  __int128 v63; // [rsp+108h] [rbp+8h] BYREF
  __int64 v64; // [rsp+118h] [rbp+18h]
  __int64 v65; // [rsp+120h] [rbp+20h]
  __int128 v66; // [rsp+128h] [rbp+28h] BYREF
  __int64 v67; // [rsp+138h] [rbp+38h]
  __int64 v68; // [rsp+140h] [rbp+40h]

  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) || !(unsigned int)qword_1E5DD3EA118(a1, 2) )
    return qword_1E5DD3EA7C8(a1);
  sub_1E5DCC557E0(v55, a1, 2u);
  sub_1E5DCC557E0(v49, a1, 1u);
  sub_1E5DCC52A80((__int64)v52, a1, 1u);
  sub_1E5DCC57020(&v61);
  v2 = v61;
  v3 = v62;
  if ( v61 != v62 )
  {
    do
    {
      v4 = *(_QWORD *)(v2 + 32);
      v63 = 0;
      v64 = 0;
      v65 = 0;
      *(_QWORD *)&v63 = operator_new(0x20u);
      v64 = 16;
      v65 = 31;
      strcpy((char *)v63, "engine.WriteDupe");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v4, (size_t *)&v63) )
      {
        v5 = (_QWORD *)sub_1E5DCC0F400((__int64)&v58, (__int64)v52);
        sub_1E5DCC55850(v4, v5);
        v6 = (_QWORD *)sub_1E5DCC0F400((__int64)&v58, (__int64)v55);
        sub_1E5DCC55850(v4, v6);
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v7 = v50;
        v8 = (__int128 *)v49;
        if ( v51 > 0xF )
          v8 = (__int128 *)v49[0];
        if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v50 > 0xF )
        {
          v9 = v50 | 0xF;
          if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v9 < 0x16 )
              v9 = 22;
          }
          else
          {
            v9 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v43 = operator_new(v9 + 1);
          v44 = v7;
          v45 = v9;
          memmove((void *)v43, v8, v7 + 1);
        }
        else
        {
          v44 = v50;
          v45 = 15;
          v43 = *v8;
        }
        sub_1E5DCC55850(v4, &v43);
        v66 = 0;
        v67 = 0;
        v68 = 0;
        *(_QWORD *)&v66 = operator_new(0x20u);
        v67 = 16;
        v68 = 31;
        strcpy((char *)v66, "engine.WriteDupe");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v4, (size_t *)&v66, 3u);
      }
      v2 += 40;
    }
    while ( v2 != v3 );
    v10 = v62;
    v11 = v61;
    if ( v61 != v62 )
    {
      do
      {
        v12 = *(_QWORD *)(v11 + 32);
        v58 = 0;
        v59 = 0;
        v60 = 0;
        *(_QWORD *)&v58 = operator_new(0x20u);
        v59 = 16;
        v60 = 31;
        strcpy((char *)v58, "engine.WriteDupe");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v12, (size_t *)&v58) )
        {
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v13 = v53;
          v14 = (__int128 *)v52;
          if ( v54 > 0xF )
            v14 = (__int128 *)v52[0];
          if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v53 > 0xF )
          {
            v15 = v53 | 0xF;
            if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v15 < 0x16 )
                v15 = 22;
            }
            else
            {
              v15 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v43 = operator_new(v15 + 1);
            v44 = v13;
            v45 = v15;
            memmove((void *)v43, v14, v13 + 1);
          }
          else
          {
            v44 = v53;
            v45 = 15;
            v43 = *v14;
          }
          sub_1E5DCC55850(v12, &v43);
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v16 = v56;
          v17 = (__int128 *)v55;
          if ( v57 > 0xF )
            v17 = (__int128 *)v55[0];
          if ( v56 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v56 > 0xF )
          {
            v18 = v56 | 0xF;
            if ( (v56 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v18 < 0x16 )
                v18 = 22;
            }
            else
            {
              v18 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v43 = operator_new(v18 + 1);
            v44 = v16;
            v45 = v18;
            memmove((void *)v43, v17, v16 + 1);
          }
          else
          {
            v44 = v56;
            v45 = 15;
            v43 = *v17;
          }
          sub_1E5DCC55850(v12, &v43);
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v19 = v50;
          v20 = (__int128 *)v49;
          if ( v51 > 0xF )
            v20 = (__int128 *)v49[0];
          if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v50 > 0xF )
          {
            v21 = v50 | 0xF;
            if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v21 < 0x16 )
                v21 = 22;
            }
            else
            {
              v21 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v43 = operator_new(v21 + 1);
            v44 = v19;
            v45 = v21;
            memmove((void *)v43, v20, v19 + 1);
          }
          else
          {
            v44 = v50;
            v45 = 15;
            v43 = *v20;
          }
          sub_1E5DCC55850(v12, &v43);
          v46 = 0;
          v47 = 0;
          v48 = 0;
          *(_QWORD *)&v46 = operator_new(0x20u);
          v47 = 16;
          v48 = 31;
          strcpy((char *)v46, "engine.WriteDupe");
          v22 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v12, (__int64)&v46, 3u, 1);
          if ( sub_1E5DCC55C00(v12, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v12, 0xFFFFFFFFLL) == 1 )
          {
            sub_1E5DCC55E80(v12, v22);
            v23 = 0;
            goto LABEL_94;
          }
          sub_1E5DCC55E80(v12, v22);
        }
        v11 += 40;
      }
      while ( v11 != v10 );
      v24 = v62;
      for ( i = v61; i != v24; i += 40 )
      {
        v26 = *(_QWORD *)(i + 32);
        v44 = 14;
        v45 = 15;
        strcpy((char *)&v43, "file.WriteDupe");
        HIBYTE(v43) = 0;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v26, (size_t *)&v43) )
        {
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v27 = v53;
          v28 = (__int128 *)v52;
          if ( v54 > 0xF )
            v28 = (__int128 *)v52[0];
          if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v53 > 0xF )
          {
            v29 = v53 | 0xF;
            if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v29 < 0x16 )
                v29 = 22;
            }
            else
            {
              v29 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v43 = operator_new(v29 + 1);
            v44 = v27;
            v45 = v29;
            memmove((void *)v43, v28, v27 + 1);
          }
          else
          {
            v44 = v53;
            v45 = 15;
            v43 = *v28;
          }
          sub_1E5DCC55850(v26, &v43);
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v30 = v56;
          v31 = (__int128 *)v55;
          if ( v57 > 0xF )
            v31 = (__int128 *)v55[0];
          if ( v56 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v56 > 0xF )
          {
            v32 = v56 | 0xF;
            if ( (v56 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v32 < 0x16 )
                v32 = 22;
            }
            else
            {
              v32 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v43 = operator_new(v32 + 1);
            v44 = v30;
            v45 = v32;
            memmove((void *)v43, v31, v30 + 1);
          }
          else
          {
            v44 = v56;
            v45 = 15;
            v43 = *v31;
          }
          sub_1E5DCC55850(v26, &v43);
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v33 = v50;
          v34 = (__int128 *)v49;
          if ( v51 > 0xF )
            v34 = (__int128 *)v49[0];
          if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v50 > 0xF )
          {
            v35 = v50 | 0xF;
            if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v35 < 0x16 )
                v35 = 22;
            }
            else
            {
              v35 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v43 = operator_new(v35 + 1);
            v44 = v33;
            v45 = v35;
            memmove((void *)v43, v34, v33 + 1);
          }
          else
          {
            v44 = v50;
            v45 = 15;
            v43 = *v34;
          }
          sub_1E5DCC55850(v26, &v43);
          v47 = 14;
          v48 = 15;
          strcpy((char *)&v46, "file.WriteDupe");
          HIBYTE(v46) = 0;
          v36 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v26, (__int64)&v46, 3u, 2);
          if ( (unsigned int)qword_1E5DD3EA118(v26, 0xFFFFFFFFLL) )
          {
            v37 = sub_1E5DCC557E0(&v46, v26, 0xFFFFFFFF);
            sub_1E5DCC55850(a1, v37);
            qword_1E5DD3EA488(a1, 1);
          }
          if ( (unsigned int)qword_1E5DD3EA118(v26, 4294967294LL) )
          {
            v38 = sub_1E5DCC557E0(&v46, v26, 0xFFFFFFFE);
            sub_1E5DCC55850(a1, v38);
            qword_1E5DD3EA488(a1, 2);
          }
          sub_1E5DCC55E80(v26, v36);
        }
      }
    }
  }
  v23 = qword_1E5DD3EA7C8(a1);
LABEL_94:
  sub_1E5DCC0EAC0(&v61);
  if ( v54 > 0xF )
  {
    v39 = (void *)v52[0];
    if ( v54 + 1 >= 0x1000 )
    {
      v39 = *(void **)(v52[0] - 8LL);
      if ( (unsigned __int64)(v52[0] - (_QWORD)v39 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v39);
  }
  v53 = 0;
  v54 = 15;
  LOBYTE(v52[0]) = 0;
  if ( v51 > 0xF )
  {
    v40 = (void *)v49[0];
    if ( v51 + 1 >= 0x1000 )
    {
      v40 = *(void **)(v49[0] - 8LL);
      if ( (unsigned __int64)(v49[0] - (_QWORD)v40 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v40);
  }
  v50 = 0;
  v51 = 15;
  LOBYTE(v49[0]) = 0;
  if ( v57 > 0xF )
  {
    v41 = (void *)v55[0];
    if ( v57 + 1 >= 0x1000 )
    {
      v41 = *(void **)(v55[0] - 8LL);
      if ( (unsigned __int64)(v55[0] - (_QWORD)v41 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v41);
  }
  return v23;
}

