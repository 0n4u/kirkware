// RVA 0x1847B0  EA 0x1E5DCD847B0  size 2361
// name sub_1E5DCD847B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD847B0(__int64 a1)
{
  unsigned int v2; // r13d
  __int64 *v4; // rdx
  _QWORD *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // r15
  unsigned __int64 v9; // rsi
  __int128 *v10; // r14
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 *v13; // r14
  unsigned __int64 v14; // rdi
  __int64 v15; // r12
  __int64 v16; // rbx
  __int64 v17; // r14
  unsigned __int64 v18; // rsi
  __int128 *v19; // r15
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rsi
  __int64 *v22; // r15
  unsigned __int64 v23; // rdi
  unsigned int v24; // edi
  __int64 v25; // r12
  __int64 i; // rbx
  __int64 v27; // r14
  unsigned __int64 v28; // rsi
  __int128 *v29; // r15
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rsi
  __int64 *v32; // r15
  unsigned __int64 v33; // rdi
  unsigned int v34; // edi
  __int64 *v35; // rax
  void *v36; // rcx
  void *v37; // rcx
  __int128 v38; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+48h] [rbp-B8h]
  __int64 v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h]
  __int64 v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h]
  _QWORD v45[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v46; // [rsp+80h] [rbp-80h]
  unsigned __int64 v47; // [rsp+88h] [rbp-78h]
  __int64 v48[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v49; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v50; // [rsp+A8h] [rbp-58h]
  __int64 v51; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-48h]
  _QWORD v53[4]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v54[4]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v55[5]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v56; // [rsp+130h] [rbp+30h] BYREF
  __m128i si128; // [rsp+140h] [rbp+40h]
  _OWORD v58[5]; // [rsp+150h] [rbp+50h] BYREF

  v2 = 1;
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
    return qword_1E5DD3EA720(a1);
  sub_1E5DCC557E0(v48, a1, 1u);
  sub_1E5DCC52A80((__int64)v45, a1, 1u);
  v56 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v56) = 0;
  v58[0] = 0;
  v58[1] = si128;
  LOBYTE(v58[0]) = 0;
  v4 = v48;
  if ( v50 > 0xF )
    v4 = (__int64 *)v48[0];
  sub_1E5DCC2A700((__int64)&v56, (__int64)v4, v49);
  v5 = v45;
  if ( v47 > 0xF )
    v5 = (_QWORD *)v45[0];
  sub_1E5DCC2A700((__int64)v58, (__int64)v5, v46);
  sub_1E5DCF2C880(&v56);
  sub_1E5DCC57020(&v51);
  v6 = v51;
  v7 = v52;
  if ( v51 != v52 )
  {
    do
    {
      v8 = *(_QWORD *)(v6 + 32);
      v53[1] = 121;
      v53[2] = 9;
      v53[3] = 15;
      v53[0] = 0x726575512E6C7173LL;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v8, v53) )
      {
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v9 = v46;
        v10 = (__int128 *)v45;
        if ( v47 > 0xF )
          v10 = (__int128 *)v45[0];
        if ( v46 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v46 > 0xF )
        {
          v11 = v46 | 0xF;
          if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v11 < 0x16 )
              v11 = 22;
          }
          else
          {
            v11 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v38 = sub_1E5DCC108E0(v11 + 1);
          v39 = v9;
          v40 = v11;
          sub_1E5DD16B4D0(v38, v10, v9 + 1);
        }
        else
        {
          v39 = v46;
          v40 = 15;
          v38 = *v10;
        }
        sub_1E5DCC55850(v8, &v38);
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v12 = v49;
        v13 = v48;
        if ( v50 > 0xF )
          v13 = (__int64 *)v48[0];
        if ( v49 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_96;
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
          *(_QWORD *)&v38 = sub_1E5DCC108E0(v14 + 1);
          v39 = v12;
          v40 = v14;
          sub_1E5DD16B4D0(v38, v13, v12 + 1);
        }
        else
        {
          v39 = v49;
          v40 = 15;
          v38 = *(_OWORD *)v13;
        }
        sub_1E5DCC55850(v8, &v38);
        v54[1] = 121;
        v54[2] = 9;
        v54[3] = 15;
        v54[0] = 0x726575512E6C7173LL;
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v8, v54, 2u);
      }
      v6 += 40;
    }
    while ( v6 != v7 );
    v15 = v52;
    v16 = v51;
    if ( v51 != v52 )
    {
      do
      {
        v17 = *(_QWORD *)(v16 + 32);
        v55[1] = 121;
        v55[2] = 9;
        v55[3] = 15;
        v55[0] = 0x726575512E6C7173LL;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v17, v55) )
        {
          v38 = 0;
          v39 = 0;
          v40 = 0;
          v18 = v46;
          v19 = (__int128 *)v45;
          if ( v47 > 0xF )
            v19 = (__int128 *)v45[0];
          if ( v46 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v46 > 0xF )
          {
            v20 = v46 | 0xF;
            if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v20 < 0x16 )
                v20 = 22;
            }
            else
            {
              v20 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v38 = sub_1E5DCC108E0(v20 + 1);
            v39 = v18;
            v40 = v20;
            sub_1E5DD16B4D0(v38, v19, v18 + 1);
          }
          else
          {
            v39 = v46;
            v40 = 15;
            v38 = *v19;
          }
          sub_1E5DCC55850(v17, &v38);
          v38 = 0;
          v39 = 0;
          v40 = 0;
          v21 = v49;
          v22 = v48;
          if ( v50 > 0xF )
            v22 = (__int64 *)v48[0];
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
            *(_QWORD *)&v38 = sub_1E5DCC108E0(v23 + 1);
            v39 = v21;
            v40 = v23;
            sub_1E5DD16B4D0(v38, v22, v21 + 1);
          }
          else
          {
            v39 = v49;
            v40 = 15;
            v38 = *(_OWORD *)v22;
          }
          sub_1E5DCC55850(v17, &v38);
          v42 = 121;
          v43 = 9;
          v44 = 15;
          v41 = 0x726575512E6C7173LL;
          v24 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v17, (__int64)&v41, 2u, 1);
          if ( sub_1E5DCC55C00(v17, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v17, 0xFFFFFFFFLL) == 1 )
          {
            sub_1E5DCC55E80(v17, v24);
            qword_1E5DD3EA458(a1);
            goto LABEL_86;
          }
          sub_1E5DCC55E80(v17, v24);
        }
        v16 += 40;
      }
      while ( v16 != v15 );
      v25 = v52;
      for ( i = v51; i != v25; i += 40 )
      {
        v27 = *(_QWORD *)(i + 32);
        v42 = 121;
        v43 = 9;
        v44 = 15;
        v41 = 0x726575512E6C7173LL;
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v27, &v41) )
        {
          v38 = 0;
          v39 = 0;
          v40 = 0;
          v28 = v46;
          v29 = (__int128 *)v45;
          if ( v47 > 0xF )
            v29 = (__int128 *)v45[0];
          if ( v46 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v46 > 0xF )
          {
            v30 = v46 | 0xF;
            if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v30 < 0x16 )
                v30 = 22;
            }
            else
            {
              v30 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v38 = sub_1E5DCC108E0(v30 + 1);
            v39 = v28;
            v40 = v30;
            sub_1E5DD16B4D0(v38, v29, v28 + 1);
          }
          else
          {
            v39 = v46;
            v40 = 15;
            v38 = *v29;
          }
          sub_1E5DCC55850(v27, &v38);
          v38 = 0;
          v39 = 0;
          v40 = 0;
          v31 = v49;
          v32 = v48;
          if ( v50 > 0xF )
            v32 = (__int64 *)v48[0];
          if ( v49 > 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_101;
          if ( v49 > 0xF )
          {
            v33 = v49 | 0xF;
            if ( (v49 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v33 < 0x16 )
                v33 = 22;
            }
            else
            {
              v33 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v38 = sub_1E5DCC108E0(v33 + 1);
            v39 = v31;
            v40 = v33;
            sub_1E5DD16B4D0(v38, v32, v31 + 1);
          }
          else
          {
            v39 = v49;
            v40 = 15;
            v38 = *(_OWORD *)v32;
          }
          sub_1E5DCC55850(v27, &v38);
          v42 = 121;
          v43 = 9;
          v44 = 15;
          v41 = 0x726575512E6C7173LL;
          v34 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v27, (__int64)&v41, 2u, 1);
          if ( (unsigned int)qword_1E5DD3EA118(v27, 0xFFFFFFFFLL) )
          {
            v35 = sub_1E5DCC557E0(&v41, v27, 0xFFFFFFFF);
            sub_1E5DCC55850(a1, v35);
            qword_1E5DD3EA488(a1, 1);
          }
          sub_1E5DCC55E80(v27, v34);
        }
      }
    }
  }
  v2 = qword_1E5DD3EA720(a1);
LABEL_86:
  sub_1E5DCC0EAC0(&v51);
  sub_1E5DCC10CE0((__int64)v58);
  sub_1E5DCC10CE0((__int64)&v56);
  if ( v47 > 0xF )
  {
    v36 = (void *)v45[0];
    if ( v47 + 1 >= 0x1000 )
    {
      v36 = *(void **)(v45[0] - 8LL);
      if ( (unsigned __int64)(v45[0] - (_QWORD)v36 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_101:
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v36);
  }
  v46 = 0;
  v47 = 15;
  LOBYTE(v45[0]) = 0;
  if ( v50 > 0xF )
  {
    v37 = (void *)v48[0];
    if ( v50 + 1 >= 0x1000 )
    {
      v37 = *(void **)(v48[0] - 8);
      if ( (unsigned __int64)(v48[0] - (_QWORD)v37 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_96:
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v37);
  }
  return v2;
}

