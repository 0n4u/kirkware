// RVA 0x185EF0  EA 0x1E5DCD85EF0  size 2765
// name sub_1E5DCD85EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD85EF0(__int64 a1)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  _BYTE *v5; // rbx
  unsigned __int64 v6; // rcx
  _WORD *v7; // rsi
  __int64 *v8; // rdx
  __int128 *v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r12
  __int64 v13; // r15
  unsigned __int64 v14; // rsi
  __int128 *v15; // r14
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rsi
  __int64 *v18; // r14
  unsigned __int64 v19; // rbx
  __int64 v20; // r12
  __int64 v21; // rdi
  __int64 v22; // r15
  unsigned __int64 v23; // rsi
  __int128 *v24; // r14
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rsi
  __int64 *v27; // r14
  unsigned __int64 v28; // rbx
  unsigned int v29; // ebx
  __int64 v30; // r12
  __int64 i; // rdi
  __int64 v32; // r15
  unsigned __int64 v33; // rsi
  __int128 *v34; // r14
  unsigned int v35; // ebx
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rsi
  __int64 *v38; // r14
  unsigned __int64 v39; // rbx
  unsigned int v40; // ebx
  __int64 *v41; // rax
  void *v42; // rcx
  void *v43; // rcx
  __int128 v44; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+48h] [rbp-B8h]
  __int128 v47; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v48; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v49; // [rsp+68h] [rbp-98h]
  _QWORD v50[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v51; // [rsp+80h] [rbp-80h]
  unsigned __int64 v52; // [rsp+88h] [rbp-78h]
  __int64 v53[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v54; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v55; // [rsp+A8h] [rbp-58h]
  __int64 v56; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-48h]
  __int128 v58; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-28h]
  __int64 v60; // [rsp+E0h] [rbp-20h]
  __int128 v61; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-8h]
  __int64 v63; // [rsp+100h] [rbp+0h]
  __int128 v64; // [rsp+108h] [rbp+8h] BYREF
  __int64 v65; // [rsp+118h] [rbp+18h]
  __int64 v66; // [rsp+120h] [rbp+20h]
  void *v67[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v68; // [rsp+140h] [rbp+40h]
  unsigned __int64 v69; // [rsp+148h] [rbp+48h]
  _BYTE v70[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v71[32]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v72[32]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v73[32]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v74; // [rsp+1D0h] [rbp+D0h]
  _BYTE v75[40]; // [rsp+1D8h] [rbp+D8h] BYREF

  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    return qword_1E5DD3EA798(a1);
  sub_1E5DCC557E0(v53, a1, 1u);
  sub_1E5DCC52A80((__int64)v50, a1, 1u);
  sub_1E5DCC57020(&v56);
  sub_1E5DCD85E00((__int64)v67);
  v3 = 0x7FFFFFFFFFFFFFFFLL;
  v4 = v69;
  if ( v69 < 0x11 )
  {
    v6 = v69 >> 1;
    if ( v69 <= 0x7FFFFFFFFFFFFFFFLL - (v69 >> 1) )
    {
      v3 = 31;
      if ( v69 + v6 > 0x1F )
        v3 = v69 + v6;
    }
    v7 = (_WORD *)sub_1E5DCC108E0(v3 + 1);
    v68 = 17;
    v69 = v3;
    *(_OWORD *)v7 = *(_OWORD *)"AddConsoleCommand";
    v7[8] = (unsigned __int8)aAddconsolecomm[16];
    if ( v4 > 0xF )
      sub_1E5DCC11830((__int64)v67, v67[0], v4);
    v67[0] = v7;
  }
  else
  {
    v5 = v67[0];
    v68 = 17;
    sub_1E5DD16B4D0(v67[0], "AddConsoleCommand", 17);
    v5[17] = 0;
  }
  v8 = v53;
  if ( v55 > 0xF )
    v8 = (__int64 *)v53[0];
  sub_1E5DCC2A700((__int64)v70, (__int64)v8, v54);
  if ( sub_1E5DCC55B50(a1, 2u, 4) )
  {
    sub_1E5DCC557E0((__int64 *)&v47, a1, 2u);
    v9 = &v47;
    if ( v49 > 0xF )
      v9 = (__int128 *)v47;
    sub_1E5DCC2A700((__int64)v73, (__int64)v9, v48);
    sub_1E5DCC10CE0((__int64)&v47);
  }
  if ( sub_1E5DCC55B50(a1, 3u, 3) )
    v74 = (int)qword_1E5DD3EA108(a1, 3);
  v10 = v50;
  if ( v52 > 0xF )
    v10 = (_QWORD *)v50[0];
  sub_1E5DCC2A700((__int64)v75, (__int64)v10, v51);
  sub_1E5DCF2CB00(v67);
  v11 = v56;
  v12 = v57;
  if ( v56 != v57 )
  {
    do
    {
      v13 = *(_QWORD *)(v11 + 32);
      v58 = 0;
      v59 = 0;
      v60 = 0;
      *(_QWORD *)&v58 = sub_1E5DCC108E0(0x20u);
      v59 = 17;
      v60 = 31;
      strcpy((char *)v58, "AddConsoleCommand");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v13, &v58) )
      {
        v44 = 0;
        v45 = 0;
        v46 = 0;
        v14 = v51;
        v15 = (__int128 *)v50;
        if ( v52 > 0xF )
          v15 = (__int128 *)v50[0];
        if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v51 > 0xF )
        {
          v16 = v51 | 0xF;
          if ( (v51 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v16 < 0x16 )
              v16 = 22;
          }
          else
          {
            v16 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v44 = sub_1E5DCC108E0(v16 + 1);
          v45 = v14;
          v46 = v16;
          sub_1E5DD16B4D0(v44, v15, v14 + 1);
        }
        else
        {
          v45 = v51;
          v46 = 15;
          v44 = *v15;
        }
        sub_1E5DCC55850(v13, &v44);
        v44 = 0;
        v45 = 0;
        v46 = 0;
        v17 = v54;
        v18 = v53;
        if ( v55 > 0xF )
          v18 = (__int64 *)v53[0];
        if ( v54 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_109;
        if ( v54 > 0xF )
        {
          v19 = v54 | 0xF;
          if ( (v54 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v19 < 0x16 )
              v19 = 22;
          }
          else
          {
            v19 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v44 = sub_1E5DCC108E0(v19 + 1);
          v45 = v17;
          v46 = v19;
          sub_1E5DD16B4D0(v44, v18, v17 + 1);
        }
        else
        {
          v45 = v54;
          v46 = 15;
          v44 = *(_OWORD *)v18;
        }
        sub_1E5DCC55850(v13, &v44);
        v61 = 0;
        v62 = 0;
        v63 = 0;
        *(_QWORD *)&v61 = sub_1E5DCC108E0(0x20u);
        v62 = 17;
        v63 = 31;
        strcpy((char *)v61, "AddConsoleCommand");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v13, &v61, 2u);
      }
      v11 += 40;
    }
    while ( v11 != v12 );
    v20 = v57;
    v21 = v56;
    if ( v56 != v57 )
    {
      do
      {
        v22 = *(_QWORD *)(v21 + 32);
        v64 = 0;
        v65 = 0;
        v66 = 0;
        *(_QWORD *)&v64 = sub_1E5DCC108E0(0x20u);
        v65 = 17;
        v66 = 31;
        strcpy((char *)v64, "AddConsoleCommand");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v22, &v64) )
        {
          v44 = 0;
          v45 = 0;
          v46 = 0;
          v23 = v51;
          v24 = (__int128 *)v50;
          if ( v52 > 0xF )
            v24 = (__int128 *)v50[0];
          if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v51 > 0xF )
          {
            v25 = v51 | 0xF;
            if ( (v51 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v25 < 0x16 )
                v25 = 22;
            }
            else
            {
              v25 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v44 = sub_1E5DCC108E0(v25 + 1);
            v45 = v23;
            v46 = v25;
            sub_1E5DD16B4D0(v44, v24, v23 + 1);
          }
          else
          {
            v45 = v51;
            v46 = 15;
            v44 = *v24;
          }
          sub_1E5DCC55850(v22, &v44);
          v44 = 0;
          v45 = 0;
          v46 = 0;
          v26 = v54;
          v27 = v53;
          if ( v55 > 0xF )
            v27 = (__int64 *)v53[0];
          if ( v54 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v54 > 0xF )
          {
            v28 = v54 | 0xF;
            if ( (v54 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v28 < 0x16 )
                v28 = 22;
            }
            else
            {
              v28 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v44 = sub_1E5DCC108E0(v28 + 1);
            v45 = v26;
            v46 = v28;
            sub_1E5DD16B4D0(v44, v27, v26 + 1);
          }
          else
          {
            v45 = v54;
            v46 = 15;
            v44 = *(_OWORD *)v27;
          }
          sub_1E5DCC55850(v22, &v44);
          v47 = 0;
          v48 = 0;
          v49 = 0;
          *(_QWORD *)&v47 = sub_1E5DCC108E0(0x20u);
          v48 = 17;
          v49 = 31;
          strcpy((char *)v47, "AddConsoleCommand");
          v29 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v22, (__int64)&v47, 2u, 1);
          if ( sub_1E5DCC55C00(v22, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v22, 0xFFFFFFFFLL) == 1 )
          {
            sub_1E5DCC55E80(v22, v29);
            v35 = 0;
            goto LABEL_99;
          }
          sub_1E5DCC55E80(v22, v29);
        }
        v21 += 40;
      }
      while ( v21 != v20 );
      v30 = v57;
      for ( i = v56; i != v30; i += 40 )
      {
        v32 = *(_QWORD *)(i + 32);
        v47 = 0;
        v48 = 0;
        v49 = 0;
        *(_QWORD *)&v47 = sub_1E5DCC108E0(0x20u);
        v48 = 17;
        v49 = 31;
        strcpy((char *)v47, "AddConsoleCommand");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v32, &v47) )
        {
          v44 = 0;
          v45 = 0;
          v46 = 0;
          v33 = v51;
          v34 = (__int128 *)v50;
          if ( v52 > 0xF )
            v34 = (__int128 *)v50[0];
          if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v51 > 0xF )
          {
            v36 = v51 | 0xF;
            if ( (v51 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v36 < 0x16 )
                v36 = 22;
            }
            else
            {
              v36 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v44 = sub_1E5DCC108E0(v36 + 1);
            v45 = v33;
            v46 = v36;
            sub_1E5DD16B4D0(v44, v34, v33 + 1);
          }
          else
          {
            v45 = v51;
            v46 = 15;
            v44 = *v34;
          }
          sub_1E5DCC55850(v32, &v44);
          v44 = 0;
          v45 = 0;
          v46 = 0;
          v37 = v54;
          v38 = v53;
          if ( v55 > 0xF )
            v38 = (__int64 *)v53[0];
          if ( v54 > 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_114;
          if ( v54 > 0xF )
          {
            v39 = v54 | 0xF;
            if ( (v54 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v39 < 0x16 )
                v39 = 22;
            }
            else
            {
              v39 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v44 = sub_1E5DCC108E0(v39 + 1);
            v45 = v37;
            v46 = v39;
            sub_1E5DD16B4D0(v44, v38, v37 + 1);
          }
          else
          {
            v45 = v54;
            v46 = 15;
            v44 = *(_OWORD *)v38;
          }
          sub_1E5DCC55850(v32, &v44);
          v47 = 0;
          v48 = 0;
          v49 = 0;
          *(_QWORD *)&v47 = sub_1E5DCC108E0(0x20u);
          v48 = 17;
          v49 = 31;
          strcpy((char *)v47, "AddConsoleCommand");
          v40 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v32, (__int64)&v47, 2u, 1);
          if ( (unsigned int)qword_1E5DD3EA118(v32, 0xFFFFFFFFLL) )
          {
            v41 = sub_1E5DCC557E0((__int64 *)&v47, v32, 0xFFFFFFFF);
            sub_1E5DCC55850(a1, v41);
            qword_1E5DD3EA488(a1, 1);
          }
          sub_1E5DCC55E80(v32, v40);
        }
      }
    }
  }
  v35 = qword_1E5DD3EA798(a1);
LABEL_99:
  sub_1E5DCC10CE0((__int64)v75);
  sub_1E5DCC10CE0((__int64)v73);
  sub_1E5DCC10CE0((__int64)v72);
  sub_1E5DCC10CE0((__int64)v71);
  sub_1E5DCC10CE0((__int64)v70);
  sub_1E5DCC10CE0((__int64)v67);
  sub_1E5DCC0EAC0(&v56);
  if ( v52 > 0xF )
  {
    v42 = (void *)v50[0];
    if ( v52 + 1 >= 0x1000 )
    {
      v42 = *(void **)(v50[0] - 8LL);
      if ( (unsigned __int64)(v50[0] - (_QWORD)v42 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_114:
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v42);
  }
  v51 = 0;
  v52 = 15;
  LOBYTE(v50[0]) = 0;
  if ( v55 > 0xF )
  {
    v43 = (void *)v53[0];
    if ( v55 + 1 >= 0x1000 )
    {
      v43 = *(void **)(v53[0] - 8);
      if ( (unsigned __int64)(v53[0] - (_QWORD)v43 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_109:
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v43);
  }
  return v35;
}

