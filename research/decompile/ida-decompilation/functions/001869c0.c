// RVA 0x1869C0  EA 0x1E5DCD869C0  size 2621
// name sub_1E5DCD869C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD869C0(__int64 a1)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  _BYTE *v5; // rbx
  unsigned __int64 v6; // rcx
  _WORD *v7; // rsi
  __int64 *v8; // rdx
  _QWORD *v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r12
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  __int128 *v14; // r14
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rsi
  __int64 *v17; // r14
  unsigned __int64 v18; // rbx
  __int64 v19; // r12
  __int64 v20; // rdi
  __int64 v21; // r15
  unsigned __int64 v22; // rsi
  __int128 *v23; // r14
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rsi
  __int64 *v26; // r14
  unsigned __int64 v27; // rbx
  unsigned int v28; // ebx
  __int64 v29; // r12
  __int64 i; // rdi
  __int64 v31; // r15
  unsigned __int64 v32; // rsi
  __int128 *v33; // r14
  unsigned int v34; // ebx
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rsi
  __int64 *v37; // r14
  unsigned __int64 v38; // rbx
  unsigned int v39; // ebx
  __int64 *v40; // rax
  void *v41; // rcx
  void *v42; // rcx
  __int128 v43; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v44; // [rsp+40h] [rbp-C0h]
  __int64 v45; // [rsp+48h] [rbp-B8h]
  __int128 v46; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h]
  _QWORD v49[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v50; // [rsp+80h] [rbp-80h]
  unsigned __int64 v51; // [rsp+88h] [rbp-78h]
  __int64 v52[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v53; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v54; // [rsp+A8h] [rbp-58h]
  __int64 v55; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-48h]
  __int128 v57; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-28h]
  __int64 v59; // [rsp+E0h] [rbp-20h]
  __int128 v60; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v61; // [rsp+F8h] [rbp-8h]
  __int64 v62; // [rsp+100h] [rbp+0h]
  __int128 v63; // [rsp+108h] [rbp+8h] BYREF
  __int64 v64; // [rsp+118h] [rbp+18h]
  __int64 v65; // [rsp+120h] [rbp+20h]
  void *v66[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v67; // [rsp+140h] [rbp+40h]
  unsigned __int64 v68; // [rsp+148h] [rbp+48h]
  _BYTE v69[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v70[32]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v71[32]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v72[40]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v73[40]; // [rsp+1D8h] [rbp+D8h] BYREF

  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    return qword_1E5DD3EA670(a1);
  sub_1E5DCC557E0(v52, a1, 1u);
  sub_1E5DCC52A80((__int64)v49, a1, 1u);
  sub_1E5DCC57020(&v55);
  sub_1E5DCD85E00((__int64)v66);
  v3 = 0x7FFFFFFFFFFFFFFFLL;
  v4 = v68;
  if ( v68 < 0x11 )
  {
    v6 = v68 >> 1;
    if ( v68 <= 0x7FFFFFFFFFFFFFFFLL - (v68 >> 1) )
    {
      v3 = 31;
      if ( v68 + v6 > 0x1F )
        v3 = v68 + v6;
    }
    v7 = (_WORD *)sub_1E5DCC108E0(v3 + 1);
    v67 = 17;
    v68 = v3;
    *(_OWORD *)v7 = *(_OWORD *)"Player:ConCommand";
    v7[8] = (unsigned __int8)aPlayerConcomma[16];
    if ( v4 > 0xF )
      sub_1E5DCC11830((__int64)v66, v66[0], v4);
    v66[0] = v7;
  }
  else
  {
    v5 = v66[0];
    v67 = 17;
    sub_1E5DD16B4D0(v66[0], "Player:ConCommand", 17);
    v5[17] = 0;
  }
  v8 = v52;
  if ( v54 > 0xF )
    v8 = (__int64 *)v52[0];
  sub_1E5DCC2A700((__int64)v69, (__int64)v8, v53);
  v9 = v49;
  if ( v51 > 0xF )
    v9 = (_QWORD *)v49[0];
  sub_1E5DCC2A700((__int64)v73, (__int64)v9, v50);
  sub_1E5DCF2CB00(v66);
  v10 = v55;
  v11 = v56;
  if ( v55 != v56 )
  {
    do
    {
      v12 = *(_QWORD *)(v10 + 32);
      v57 = 0;
      v58 = 0;
      v59 = 0;
      *(_QWORD *)&v57 = sub_1E5DCC108E0(0x20u);
      v58 = 17;
      v59 = 31;
      strcpy((char *)v57, "Player.ConCommand");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v12, &v57) )
      {
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v13 = v50;
        v14 = (__int128 *)v49;
        if ( v51 > 0xF )
          v14 = (__int128 *)v49[0];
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
          *(_QWORD *)&v43 = sub_1E5DCC108E0(v15 + 1);
          v44 = v13;
          v45 = v15;
          sub_1E5DD16B4D0(v43, v14, v13 + 1);
        }
        else
        {
          v44 = v50;
          v45 = 15;
          v43 = *v14;
        }
        sub_1E5DCC55850(v12, &v43);
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v16 = v53;
        v17 = v52;
        if ( v54 > 0xF )
          v17 = (__int64 *)v52[0];
        if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_103;
        if ( v53 > 0xF )
        {
          v18 = v53 | 0xF;
          if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v18 < 0x16 )
              v18 = 22;
          }
          else
          {
            v18 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v43 = sub_1E5DCC108E0(v18 + 1);
          v44 = v16;
          v45 = v18;
          sub_1E5DD16B4D0(v43, v17, v16 + 1);
        }
        else
        {
          v44 = v53;
          v45 = 15;
          v43 = *(_OWORD *)v17;
        }
        sub_1E5DCC55850(v12, &v43);
        v60 = 0;
        v61 = 0;
        v62 = 0;
        *(_QWORD *)&v60 = sub_1E5DCC108E0(0x20u);
        v61 = 17;
        v62 = 31;
        strcpy((char *)v60, "Player.ConCommand");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v12, &v60, 2u);
      }
      v10 += 40;
    }
    while ( v10 != v11 );
    v19 = v56;
    v20 = v55;
    if ( v55 != v56 )
    {
      do
      {
        v21 = *(_QWORD *)(v20 + 32);
        v63 = 0;
        v64 = 0;
        v65 = 0;
        *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
        v64 = 17;
        v65 = 31;
        strcpy((char *)v63, "Player.ConCommand");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v21, &v63) )
        {
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v22 = v50;
          v23 = (__int128 *)v49;
          if ( v51 > 0xF )
            v23 = (__int128 *)v49[0];
          if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v50 > 0xF )
          {
            v24 = v50 | 0xF;
            if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v24 < 0x16 )
                v24 = 22;
            }
            else
            {
              v24 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v43 = sub_1E5DCC108E0(v24 + 1);
            v44 = v22;
            v45 = v24;
            sub_1E5DD16B4D0(v43, v23, v22 + 1);
          }
          else
          {
            v44 = v50;
            v45 = 15;
            v43 = *v23;
          }
          sub_1E5DCC55850(v21, &v43);
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v25 = v53;
          v26 = v52;
          if ( v54 > 0xF )
            v26 = (__int64 *)v52[0];
          if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v53 > 0xF )
          {
            v27 = v53 | 0xF;
            if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v27 < 0x16 )
                v27 = 22;
            }
            else
            {
              v27 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v43 = sub_1E5DCC108E0(v27 + 1);
            v44 = v25;
            v45 = v27;
            sub_1E5DD16B4D0(v43, v26, v25 + 1);
          }
          else
          {
            v44 = v53;
            v45 = 15;
            v43 = *(_OWORD *)v26;
          }
          sub_1E5DCC55850(v21, &v43);
          v46 = 0;
          v47 = 0;
          v48 = 0;
          *(_QWORD *)&v46 = sub_1E5DCC108E0(0x20u);
          v47 = 17;
          v48 = 31;
          strcpy((char *)v46, "Player.ConCommand");
          v28 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v21, (__int64)&v46, 2u, 1);
          if ( sub_1E5DCC55C00(v21, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v21, 0xFFFFFFFFLL) == 1 )
          {
            sub_1E5DCC55E80(v21, v28);
            v34 = 0;
            goto LABEL_93;
          }
          sub_1E5DCC55E80(v21, v28);
        }
        v20 += 40;
      }
      while ( v20 != v19 );
      v29 = v56;
      for ( i = v55; i != v29; i += 40 )
      {
        v31 = *(_QWORD *)(i + 32);
        v46 = 0;
        v47 = 0;
        v48 = 0;
        *(_QWORD *)&v46 = sub_1E5DCC108E0(0x20u);
        v47 = 17;
        v48 = 31;
        strcpy((char *)v46, "Player.ConCommand");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v31, &v46) )
        {
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v32 = v50;
          v33 = (__int128 *)v49;
          if ( v51 > 0xF )
            v33 = (__int128 *)v49[0];
          if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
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
            *(_QWORD *)&v43 = sub_1E5DCC108E0(v35 + 1);
            v44 = v32;
            v45 = v35;
            sub_1E5DD16B4D0(v43, v33, v32 + 1);
          }
          else
          {
            v44 = v50;
            v45 = 15;
            v43 = *v33;
          }
          sub_1E5DCC55850(v31, &v43);
          v43 = 0;
          v44 = 0;
          v45 = 0;
          v36 = v53;
          v37 = v52;
          if ( v54 > 0xF )
            v37 = (__int64 *)v52[0];
          if ( v53 > 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_108;
          if ( v53 > 0xF )
          {
            v38 = v53 | 0xF;
            if ( (v53 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v38 < 0x16 )
                v38 = 22;
            }
            else
            {
              v38 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v43 = sub_1E5DCC108E0(v38 + 1);
            v44 = v36;
            v45 = v38;
            sub_1E5DD16B4D0(v43, v37, v36 + 1);
          }
          else
          {
            v44 = v53;
            v45 = 15;
            v43 = *(_OWORD *)v37;
          }
          sub_1E5DCC55850(v31, &v43);
          v46 = 0;
          v47 = 0;
          v48 = 0;
          *(_QWORD *)&v46 = sub_1E5DCC108E0(0x20u);
          v47 = 17;
          v48 = 31;
          strcpy((char *)v46, "Player.ConCommand");
          v39 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v31, (__int64)&v46, 2u, 1);
          if ( (unsigned int)qword_1E5DD3EA118(v31, 0xFFFFFFFFLL) )
          {
            v40 = sub_1E5DCC557E0((__int64 *)&v46, v31, 0xFFFFFFFF);
            sub_1E5DCC55850(a1, v40);
            qword_1E5DD3EA488(a1, 1);
          }
          sub_1E5DCC55E80(v31, v39);
        }
      }
    }
  }
  v34 = qword_1E5DD3EA670(a1);
LABEL_93:
  sub_1E5DCC10CE0((__int64)v73);
  sub_1E5DCC10CE0((__int64)v72);
  sub_1E5DCC10CE0((__int64)v71);
  sub_1E5DCC10CE0((__int64)v70);
  sub_1E5DCC10CE0((__int64)v69);
  sub_1E5DCC10CE0((__int64)v66);
  sub_1E5DCC0EAC0(&v55);
  if ( v51 > 0xF )
  {
    v41 = (void *)v49[0];
    if ( v51 + 1 >= 0x1000 )
    {
      v41 = *(void **)(v49[0] - 8LL);
      if ( (unsigned __int64)(v49[0] - (_QWORD)v41 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_108:
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v41);
  }
  v50 = 0;
  v51 = 15;
  LOBYTE(v49[0]) = 0;
  if ( v54 > 0xF )
  {
    v42 = (void *)v52[0];
    if ( v54 + 1 >= 0x1000 )
    {
      v42 = *(void **)(v52[0] - 8);
      if ( (unsigned __int64)(v52[0] - (_QWORD)v42 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_103:
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v42);
  }
  return v34;
}

