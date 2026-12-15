// RVA 0x125F90  EA 0x1E5DCD25F90  size 1843
// name sub_1E5DCD25F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD25F90(__int64 a1)
{
  LPVOID *v1; // r8
  LPVOID *v2; // r15
  unsigned __int64 v3; // r13
  __int64 v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int64 i; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // r12
  _QWORD *v12; // r14
  _QWORD *v13; // rdx
  LPVOID *v14; // rcx
  _QWORD *v15; // rax
  unsigned __int8 v16; // bl
  LPVOID *v17; // rax
  LPVOID *v18; // rcx
  _BYTE *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rbx
  LPVOID *v22; // r14
  unsigned __int64 v23; // rbx
  unsigned __int64 *v24; // rdx
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // r14
  unsigned __int64 v27; // rcx
  unsigned __int64 j; // rbx
  void *v29; // rcx
  LPVOID v30; // rax
  __int64 v31; // rcx
  unsigned __int64 *v32; // rdx
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  unsigned __int64 *v35; // rax
  void *v36; // rcx
  int v37; // r15d
  unsigned __int64 v38; // r13
  unsigned __int64 *v39; // r12
  unsigned __int64 v40; // r14
  unsigned __int64 v41; // rdi
  __int128 *v42; // rsi
  unsigned __int64 *v43; // rcx
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // rsi
  unsigned __int64 v46; // r14
  __int64 v47; // rax
  __int64 v48; // rcx
  void *v49; // rcx
  LPVOID v50; // rax
  void *v51; // rcx
  void *v52; // rcx
  LPVOID *v53; // rax
  __int64 v55; // rcx
  unsigned __int64 *v56; // rdx
  _QWORD *v57; // rax
  unsigned __int64 v58[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v59; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v60; // [rsp+48h] [rbp-B8h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v62; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v63; // [rsp+68h] [rbp-98h]
  __int128 v64; // [rsp+70h] [rbp-90h] BYREF
  __int64 v65; // [rsp+80h] [rbp-80h]
  __int64 v66; // [rsp+88h] [rbp-78h]
  unsigned __int64 v67[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v68; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v69; // [rsp+A8h] [rbp-58h]
  __int128 v70; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v71; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v72; // [rsp+C8h] [rbp-38h]
  __int128 v73; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v74; // [rsp+E0h] [rbp-20h]
  __int64 v75; // [rsp+E8h] [rbp-18h]
  _BYTE v76[16]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v77[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v78; // [rsp+110h] [rbp+10h]
  unsigned __int64 v79; // [rsp+118h] [rbp+18h]
  unsigned __int64 v80[4]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v81[10]; // [rsp+140h] [rbp+40h] BYREF
  __int64 *v83; // [rsp+1A8h] [rbp+A8h]

  sub_1E5DCC0F400((__int64)lpMem, a1 + 64);
  v1 = lpMem;
  v2 = (LPVOID *)lpMem[0];
  v3 = v63;
  if ( v63 > 0xF )
    v1 = (LPVOID *)lpMem[0];
  v4 = 0xCBF29CE484222325uLL;
  v5 = 0xCBF29CE484222325uLL;
  v6 = 0;
  v7 = 0x100000001B3LL;
  for ( i = v62; v6 < v62; ++v6 )
    v5 = 0x100000001B3LL * (*((unsigned __int8 *)v1 + v6) ^ (unsigned __int64)v5);
  v9 = 2 * (qword_1E5DD769850 & v5);
  v10 = *(_QWORD **)(qword_1E5DD769838 + 8 * v9 + 8);
  v11 = qword_1E5DD769828;
  if ( v10 == (_QWORD *)qword_1E5DD769828 )
  {
LABEL_16:
    v10 = nullptr;
  }
  else
  {
    v12 = *(_QWORD **)(qword_1E5DD769838 + 8 * v9);
    while ( 1 )
    {
      v13 = v10 + 2;
      if ( v10[5] > 0xFu )
        v13 = (_QWORD *)*v13;
      v14 = lpMem;
      if ( v3 > 0xF )
        v14 = v2;
      if ( i == v10[4] && (!i || !(unsigned int)sub_1E5DD16BBF0(v14, v13, i, v7)) )
        break;
      if ( v10 == v12 )
        goto LABEL_16;
      v10 = (_QWORD *)v10[1];
    }
  }
  v15 = (_QWORD *)v11;
  if ( v10 )
    v15 = v10;
  if ( v15 != (_QWORD *)v11 )
  {
    v16 = 0;
    goto LABEL_90;
  }
  if ( i )
  {
    v17 = lpMem;
    if ( v3 > 0xF )
      v17 = v2;
    if ( *(_BYTE *)v17 == 64 )
    {
      v18 = lpMem;
      if ( v3 > 0xF )
        v18 = v2;
      sub_1E5DD16B4D0(v18, (char *)v18 + 1, i--);
      v62 = i;
      v2 = (LPVOID *)lpMem[0];
      v3 = v63;
    }
  }
  sub_1E5DCC0F400((__int64)v77, a1 + 64);
  if ( v78 )
  {
    v19 = v77;
    if ( v79 > 0xF )
      v19 = (_BYTE *)v77[0];
    if ( *v19 == 64 )
    {
      v20 = v77;
      if ( v79 > 0xF )
        v20 = (_QWORD *)v77[0];
      v21 = v78 - 1;
      sub_1E5DD16B4D0(v20, (char *)v20 + 1, v78);
      v78 = v21;
    }
  }
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v22 = lpMem;
  if ( v3 > 0xF )
    v22 = v2;
  if ( i > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_101;
  if ( i > 0xF )
  {
    v23 = i | 0xF;
    if ( (i | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v23 < 0x16 )
        v23 = 22;
    }
    else
    {
      v23 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v73 = sub_1E5DCC108E0(v23 + 1);
    v74 = i;
    v75 = v23;
    sub_1E5DD16B4D0(v73, v22, i + 1);
  }
  else
  {
    v74 = i;
    v75 = 15;
    v73 = *(_OWORD *)v22;
  }
  sub_1E5DCD23DA0(v58, (__int64)&v73);
  v24 = v58;
  v25 = v58[0];
  v26 = v60;
  if ( v60 > 0xF )
    v24 = (unsigned __int64 *)v58[0];
  v27 = 0;
  for ( j = v59; v27 < v59; ++v27 )
    v4 = 0x100000001B3LL * (*((unsigned __int8 *)v24 + v27) ^ (unsigned __int64)v4);
  v29 = *(void **)(sub_1E5DCD2CC40(v27, v76, v58, v4) + 8);
  v30 = qword_1E5DD76B4A8;
  if ( v29 )
    v30 = v29;
  if ( v30 == qword_1E5DD76B4A8 )
  {
    v31 = a1 + 96;
    if ( (unsigned __int64 *)(a1 + 96) != v58 )
    {
      v32 = v58;
      if ( v26 > 0xF )
        v32 = (unsigned __int64 *)v25;
      sub_1E5DCC2A700(v31, (__int64)v32, j);
    }
    v33 = (_QWORD *)sub_1E5DCD2C4D0(v31, v76, v58);
    sub_1E5DCD266D0(*v33 + 48LL, a1);
    sub_1E5DCC2A090(&qword_1E5DD76B488, (__int64)v58);
    v16 = 1;
  }
  else
  {
    v64 = 0;
    v65 = 0;
    v66 = 15;
    LOBYTE(v64) = 0;
    v34 = (_QWORD *)sub_1E5DCC0F400((__int64)v80, (__int64)v58);
    v35 = sub_1E5DCC7F0E0((unsigned __int64 *)&v70, v34, &v64);
    sub_1E5DCC1EB30((__int64)v58, (__int64)v35);
    if ( v72 > 0xF )
    {
      v36 = (void *)v70;
      if ( v72 + 1 >= 0x1000 )
      {
        v36 = *(void **)(v70 - 8);
        if ( (unsigned __int64)(v70 - (_QWORD)v36 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_103;
        }
      }
      sub_1E5DD09C290(v36);
    }
    v37 = 0;
    if ( dword_1E5DD2FA180 <= 0 )
    {
LABEL_79:
      sub_1E5DCC2A200(&qword_1E5DD769820, (__int64)v76, v77);
      v16 = 0;
    }
    else
    {
      while ( 1 )
      {
        ++v37;
        v64 = 0;
        v65 = 4;
        v66 = 15;
        strcpy((char *)&v64, ".lua");
        v83 = sub_1E5DCC17160(v81, v37);
        v38 = v59;
        if ( v59 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_104;
        v39 = v58;
        if ( v60 > 0xF )
          v39 = (unsigned __int64 *)v58[0];
        v70 = 0;
        v40 = v59 + 1;
        v41 = 15;
        v42 = &v70;
        if ( v59 + 1 > 0xF )
        {
          v41 = v40 | 0xF;
          if ( (v40 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v41 < 0x16 )
              v41 = 22;
          }
          else
          {
            v41 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v42 = (__int128 *)sub_1E5DCC108E0(v41 + 1);
          *(_QWORD *)&v70 = v42;
        }
        v71 = v38 + 1;
        v72 = v41;
        sub_1E5DD16B4D0(v42, v39, v38);
        *((_BYTE *)v42 + v38) = 95;
        *((_BYTE *)v42 + v40) = 0;
        sub_1E5DCC62CC0(v80, (unsigned __int8)a1, &v70, v83);
        sub_1E5DCC7F0E0(v67, v80, &v64);
        if ( v72 > 0xF )
          sub_1E5DCC11830((__int64)&v70, (void *)v70, v72);
        sub_1E5DCC10CE0((__int64)v81);
        v43 = v67;
        v44 = v67[0];
        v45 = v69;
        if ( v69 > 0xF )
          v43 = (unsigned __int64 *)v67[0];
        v46 = v68;
        v47 = sub_1E5DCC11150((__int64)v43, v68);
        v49 = *(void **)(sub_1E5DCD2CC40(v48, v76, v67, v47) + 8);
        v50 = qword_1E5DD76B4A8;
        if ( v49 )
          v50 = v49;
        if ( v50 == qword_1E5DD76B4A8 )
          break;
        sub_1E5DCC10CE0((__int64)v67);
        if ( v37 >= dword_1E5DD2FA180 )
          goto LABEL_79;
      }
      v55 = a1 + 96;
      if ( (unsigned __int64 *)(a1 + 96) != v67 )
      {
        v56 = v67;
        if ( v45 > 0xF )
          v56 = (unsigned __int64 *)v44;
        sub_1E5DCC2A700(v55, (__int64)v56, v46);
      }
      v57 = (_QWORD *)sub_1E5DCD2C4D0(v55, v76, v67);
      sub_1E5DCD266D0(*v57 + 48LL, a1);
      sub_1E5DCC2A090(&qword_1E5DD76B488, (__int64)v67);
      sub_1E5DCC10CE0((__int64)v67);
      v16 = 1;
    }
    v2 = (LPVOID *)lpMem[0];
  }
  if ( v60 > 0xF )
  {
    v51 = (void *)v58[0];
    if ( v60 + 1 < 0x1000 || (v51 = *(void **)(v58[0] - 8), v58[0] - (unsigned __int64)v51 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290(v51);
      goto LABEL_85;
    }
LABEL_103:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_104:
    sub_1E5DCC05CE0();
  }
LABEL_85:
  v59 = 0;
  v60 = 15;
  LOBYTE(v58[0]) = 0;
  if ( v79 > 0xF )
  {
    v52 = (void *)v77[0];
    if ( v79 + 1 >= 0x1000 )
    {
      v52 = *(void **)(v77[0] - 8LL);
      if ( (unsigned __int64)(v77[0] - (_QWORD)v52 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCD266C2LL);
      }
    }
    sub_1E5DD09C290(v52);
  }
  v3 = v63;
LABEL_90:
  if ( v3 > 0xF )
  {
    v53 = v2;
    if ( v3 + 1 < 0x1000 || (v2 = (LPVOID *)*(v2 - 1), (unsigned __int64)((char *)v53 - (char *)v2 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v2);
      return v16;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_101:
    sub_1E5DCC05CE0();
  }
  return v16;
}

