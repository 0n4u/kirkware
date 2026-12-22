// RVA 0x1869C0  EA 0x1E5DCD869C0  size 2621
// name sub_1E5DCD869C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD869C0(__int64 a1)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  _QWORD *v6; // rsi
  void **v7; // rdx
  void **v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // r12
  __int64 v11; // r15
  size_t v12; // rsi
  void **v13; // r14
  size_t v14; // rbx
  size_t v15; // rsi
  void **v16; // r14
  size_t v17; // rbx
  __int64 v18; // r12
  __int64 v19; // rdi
  __int64 v20; // r15
  size_t v21; // rsi
  void **v22; // r14
  size_t v23; // rbx
  size_t v24; // rsi
  void **v25; // r14
  size_t v26; // rbx
  unsigned int v27; // ebx
  __int64 v28; // r12
  __int64 i; // rdi
  __int64 v30; // r15
  size_t v31; // rsi
  void **v32; // r14
  unsigned int v33; // ebx
  size_t v34; // rbx
  size_t v35; // rsi
  void **v36; // r14
  size_t v37; // rbx
  unsigned int v38; // ebx
  _QWORD *v39; // rax
  void *v40; // rcx
  void *v41; // rcx
  __int128 v42; // [rsp+30h] [rbp-D0h] BYREF
  size_t v43; // [rsp+40h] [rbp-C0h]
  __int64 v44; // [rsp+48h] [rbp-B8h]
  __int128 v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A0h]
  __int64 v47; // [rsp+68h] [rbp-98h]
  void *Src[2]; // [rsp+70h] [rbp-90h] BYREF
  size_t v49; // [rsp+80h] [rbp-80h]
  unsigned __int64 v50; // [rsp+88h] [rbp-78h]
  void *v51[2]; // [rsp+90h] [rbp-70h] BYREF
  size_t v52; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int128 v56; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v57; // [rsp+D8h] [rbp-28h]
  __int64 v58; // [rsp+E0h] [rbp-20h]
  __int128 v59; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v60; // [rsp+F8h] [rbp-8h]
  __int64 v61; // [rsp+100h] [rbp+0h]
  __int128 v62; // [rsp+108h] [rbp+8h] BYREF
  __int64 v63; // [rsp+118h] [rbp+18h]
  __int64 v64; // [rsp+120h] [rbp+20h]
  void *v65[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v66; // [rsp+140h] [rbp+40h]
  unsigned __int64 v67; // [rsp+148h] [rbp+48h]
  void *v68[4]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v69[32]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v70[32]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v71[40]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *v72[5]; // [rsp+1D8h] [rbp+D8h] BYREF

  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    return qword_1E5DD3EA670(a1);
  sub_1E5DCC557E0(v51, a1, 1u);
  sub_1E5DCC52A80((__int64)Src, a1, 1u);
  sub_1E5DCC57020(&v54);
  sub_1E5DCD85E00((__int64)v65);
  v3 = 0x7FFFFFFFFFFFFFFFLL;
  v4 = v67;
  if ( v67 < 0x11 )
  {
    v5 = v67 >> 1;
    if ( v67 <= 0x7FFFFFFFFFFFFFFFLL - (v67 >> 1) )
    {
      v3 = 31;
      if ( v67 + v5 > 0x1F )
        v3 = v67 + v5;
    }
    v6 = sub_1E5DCC108E0(v3 + 1);
    v66 = 17;
    v67 = v3;
    *(_OWORD *)v6 = *(_OWORD *)"Player:ConCommand";
    *((_WORD *)v6 + 8) = (unsigned __int8)aPlayerConcomma[16];
    if ( v4 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)v65, v65[0], v4);
    v65[0] = v6;
  }
  else
  {
    v66 = 17;
    strcpy((char *)v65[0], "Player:ConCommand");
  }
  v7 = v51;
  if ( v53 > 0xF )
    v7 = (void **)v51[0];
  sub_1E5DCC2A700(v68, v7, v52);
  v8 = Src;
  if ( v50 > 0xF )
    v8 = (void **)Src[0];
  sub_1E5DCC2A700(v72, v8, v49);
  sub_1E5DCF2CB00(v65);
  v9 = v54;
  v10 = v55;
  if ( v54 != v55 )
  {
    do
    {
      v11 = *(_QWORD *)(v9 + 32);
      v56 = 0;
      v57 = 0;
      v58 = 0;
      *(_QWORD *)&v56 = sub_1E5DCC108E0(0x20u);
      v57 = 17;
      v58 = 31;
      strcpy((char *)v56, "Player.ConCommand");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v11, (size_t *)&v56) )
      {
        v42 = 0;
        v43 = 0;
        v44 = 0;
        v12 = v49;
        v13 = Src;
        if ( v50 > 0xF )
          v13 = (void **)Src[0];
        if ( v49 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v49 > 0xF )
        {
          v14 = v49 | 0xF;
          if ( (v49 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v14 < 0x16 )
              v14 = 22;
          }
          else
          {
            v14 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v42 = sub_1E5DCC108E0(v14 + 1);
          v43 = v12;
          v44 = v14;
          memcpy((void *)v42, v13, v12 + 1);
        }
        else
        {
          v43 = v49;
          v44 = 15;
          v42 = *(_OWORD *)v13;
        }
        sub_1E5DCC55850(v11, &v42);
        v42 = 0;
        v43 = 0;
        v44 = 0;
        v15 = v52;
        v16 = v51;
        if ( v53 > 0xF )
          v16 = (void **)v51[0];
        if ( v52 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v52 > 0xF )
        {
          v17 = v52 | 0xF;
          if ( (v52 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v17 < 0x16 )
              v17 = 22;
          }
          else
          {
            v17 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v42 = sub_1E5DCC108E0(v17 + 1);
          v43 = v15;
          v44 = v17;
          memcpy((void *)v42, v16, v15 + 1);
        }
        else
        {
          v43 = v52;
          v44 = 15;
          v42 = *(_OWORD *)v16;
        }
        sub_1E5DCC55850(v11, &v42);
        v59 = 0;
        v60 = 0;
        v61 = 0;
        *(_QWORD *)&v59 = sub_1E5DCC108E0(0x20u);
        v60 = 17;
        v61 = 31;
        strcpy((char *)v59, "Player.ConCommand");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v11, (size_t *)&v59, 2u);
      }
      v9 += 40;
    }
    while ( v9 != v10 );
    v18 = v55;
    v19 = v54;
    if ( v54 != v55 )
    {
      do
      {
        v20 = *(_QWORD *)(v19 + 32);
        v62 = 0;
        v63 = 0;
        v64 = 0;
        *(_QWORD *)&v62 = sub_1E5DCC108E0(0x20u);
        v63 = 17;
        v64 = 31;
        strcpy((char *)v62, "Player.ConCommand");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v20, (size_t *)&v62) )
        {
          v42 = 0;
          v43 = 0;
          v44 = 0;
          v21 = v49;
          v22 = Src;
          if ( v50 > 0xF )
            v22 = (void **)Src[0];
          if ( v49 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v49 > 0xF )
          {
            v23 = v49 | 0xF;
            if ( (v49 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v23 < 0x16 )
                v23 = 22;
            }
            else
            {
              v23 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v42 = sub_1E5DCC108E0(v23 + 1);
            v43 = v21;
            v44 = v23;
            memcpy((void *)v42, v22, v21 + 1);
          }
          else
          {
            v43 = v49;
            v44 = 15;
            v42 = *(_OWORD *)v22;
          }
          sub_1E5DCC55850(v20, &v42);
          v42 = 0;
          v43 = 0;
          v44 = 0;
          v24 = v52;
          v25 = v51;
          if ( v53 > 0xF )
            v25 = (void **)v51[0];
          if ( v52 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v52 > 0xF )
          {
            v26 = v52 | 0xF;
            if ( (v52 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v26 < 0x16 )
                v26 = 22;
            }
            else
            {
              v26 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v42 = sub_1E5DCC108E0(v26 + 1);
            v43 = v24;
            v44 = v26;
            memcpy((void *)v42, v25, v24 + 1);
          }
          else
          {
            v43 = v52;
            v44 = 15;
            v42 = *(_OWORD *)v25;
          }
          sub_1E5DCC55850(v20, &v42);
          v45 = 0;
          v46 = 0;
          v47 = 0;
          *(_QWORD *)&v45 = sub_1E5DCC108E0(0x20u);
          v46 = 17;
          v47 = 31;
          strcpy((char *)v45, "Player.ConCommand");
          v27 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v20, &v45, 2u, 1);
          if ( sub_1E5DCC55C00(v20, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v20, 0xFFFFFFFFLL) == 1 )
          {
            sub_1E5DCC55E80(v20, v27);
            v33 = 0;
            goto LABEL_93;
          }
          sub_1E5DCC55E80(v20, v27);
        }
        v19 += 40;
      }
      while ( v19 != v18 );
      v28 = v55;
      for ( i = v54; i != v28; i += 40 )
      {
        v30 = *(_QWORD *)(i + 32);
        v45 = 0;
        v46 = 0;
        v47 = 0;
        *(_QWORD *)&v45 = sub_1E5DCC108E0(0x20u);
        v46 = 17;
        v47 = 31;
        strcpy((char *)v45, "Player.ConCommand");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v30, (size_t *)&v45) )
        {
          v42 = 0;
          v43 = 0;
          v44 = 0;
          v31 = v49;
          v32 = Src;
          if ( v50 > 0xF )
            v32 = (void **)Src[0];
          if ( v49 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v49 > 0xF )
          {
            v34 = v49 | 0xF;
            if ( (v49 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v34 < 0x16 )
                v34 = 22;
            }
            else
            {
              v34 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v42 = sub_1E5DCC108E0(v34 + 1);
            v43 = v31;
            v44 = v34;
            memcpy((void *)v42, v32, v31 + 1);
          }
          else
          {
            v43 = v49;
            v44 = 15;
            v42 = *(_OWORD *)v32;
          }
          sub_1E5DCC55850(v30, &v42);
          v42 = 0;
          v43 = 0;
          v44 = 0;
          v35 = v52;
          v36 = v51;
          if ( v53 > 0xF )
            v36 = (void **)v51[0];
          if ( v52 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v52 > 0xF )
          {
            v37 = v52 | 0xF;
            if ( (v52 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v37 < 0x16 )
                v37 = 22;
            }
            else
            {
              v37 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v42 = sub_1E5DCC108E0(v37 + 1);
            v43 = v35;
            v44 = v37;
            memcpy((void *)v42, v36, v35 + 1);
          }
          else
          {
            v43 = v52;
            v44 = 15;
            v42 = *(_OWORD *)v36;
          }
          sub_1E5DCC55850(v30, &v42);
          v45 = 0;
          v46 = 0;
          v47 = 0;
          *(_QWORD *)&v45 = sub_1E5DCC108E0(0x20u);
          v46 = 17;
          v47 = 31;
          strcpy((char *)v45, "Player.ConCommand");
          v38 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v30, &v45, 2u, 1);
          if ( (unsigned int)qword_1E5DD3EA118(v30, 0xFFFFFFFFLL) )
          {
            v39 = sub_1E5DCC557E0(&v45, v30, 0xFFFFFFFF);
            sub_1E5DCC55850(a1, v39);
            qword_1E5DD3EA488(a1, 1);
          }
          sub_1E5DCC55E80(v30, v38);
        }
      }
    }
  }
  v33 = qword_1E5DD3EA670(a1);
LABEL_93:
  sub_1E5DCC10CE0((__int64)v72);
  sub_1E5DCC10CE0((__int64)v71);
  sub_1E5DCC10CE0((__int64)v70);
  sub_1E5DCC10CE0((__int64)v69);
  sub_1E5DCC10CE0((__int64)v68);
  sub_1E5DCC10CE0((__int64)v65);
  sub_1E5DCC0EAC0(&v54);
  if ( v50 > 0xF )
  {
    v40 = Src[0];
    if ( v50 + 1 >= 0x1000 )
    {
      v40 = *((void **)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v40 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v40);
  }
  v49 = 0;
  v50 = 15;
  LOBYTE(Src[0]) = 0;
  if ( v53 > 0xF )
  {
    v41 = v51[0];
    if ( v53 + 1 >= 0x1000 )
    {
      v41 = *((void **)v51[0] - 1);
      if ( (unsigned __int64)((char *)v51[0] - (char *)v41 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v41);
  }
  return v33;
}

