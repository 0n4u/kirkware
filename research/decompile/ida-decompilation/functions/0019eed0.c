// RVA 0x19EED0  EA 0x1E5DCD9EED0  size 2271
// name sub_1E5DCD9EED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD9EED0(const char *a1)
{
  const char *v1; // rax
  int *v2; // rsi
  __int64 v3; // r15
  _QWORD *v4; // rbx
  unsigned __int8 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  _DWORD *v10; // r15
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 *v14; // r12
  unsigned __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // rbx
  LPVOID **v23; // rax
  void *v24; // rax
  char v25; // cl
  _BYTE *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  char v31; // dl
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned __int64 v35; // rdi
  _DWORD *v36; // r12
  __int64 v37; // rcx
  unsigned __int64 *v38; // rax
  void *v39; // rcx
  void *v40; // rcx
  bool v42; // bl
  LPVOID **v43; // rbx
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  unsigned __int8 v46; // dl
  unsigned __int64 *v47; // rax
  unsigned __int64 *v48; // rax
  __int64 v49; // rdx
  unsigned __int64 *v50; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-1C8h] BYREF
  __int128 v52; // [rsp+40h] [rbp-1B8h]
  unsigned __int8 v53[8]; // [rsp+50h] [rbp-1A8h] BYREF
  __int64 *v54; // [rsp+58h] [rbp-1A0h] BYREF
  __int128 *v55; // [rsp+60h] [rbp-198h] BYREF
  LPVOID **v56; // [rsp+68h] [rbp-190h] BYREF
  LPVOID *v57; // [rsp+70h] [rbp-188h] BYREF
  __int64 v58; // [rsp+78h] [rbp-180h] BYREF
  __int128 v59; // [rsp+80h] [rbp-178h] BYREF
  char v60[8]; // [rsp+90h] [rbp-168h] BYREF
  _QWORD *v61; // [rsp+98h] [rbp-160h] BYREF
  __int128 v62; // [rsp+A0h] [rbp-158h] BYREF
  _DWORD *v63; // [rsp+B0h] [rbp-148h]
  __int64 v64; // [rsp+B8h] [rbp-140h]
  __int128 v65; // [rsp+C0h] [rbp-138h] BYREF
  __int128 v66; // [rsp+D0h] [rbp-128h] BYREF
  _QWORD v67[2]; // [rsp+F0h] [rbp-108h] BYREF
  __m128i si128; // [rsp+100h] [rbp-F8h]
  _BYTE v69[56]; // [rsp+110h] [rbp-E8h] BYREF
  _BYTE v70[56]; // [rsp+148h] [rbp-B0h] BYREF
  _BYTE v71[120]; // [rsp+180h] [rbp-78h] BYREF
  const char *v72; // [rsp+200h] [rbp+8h] BYREF
  __int64 v73; // [rsp+208h] [rbp+10h] BYREF
  LPVOID **v74; // [rsp+210h] [rbp+18h]
  _BYTE *v75; // [rsp+218h] [rbp+20h] BYREF

  v72 = a1;
  *((_QWORD *)a1 + 2) = 0;
  v1 = a1;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v1 = *(const char **)a1;
  *v1 = 0;
  v59 = 0;
  sub_1E5DCDADE70(v60, &v59, 0);
  v2 = (int *)qword_1E5DD76B650;
  v3 = qword_1E5DD76B658;
  v4 = v61;
  v5 = v60[0];
  while ( v2 != (int *)v3 )
  {
    v6 = sub_1E5DCD98810((__int64)&v59, v2);
    if ( v5 && v5 != 2 )
    {
      v72 = sub_1E5DCC45A80(v60);
      v47 = sub_1E5DCC44310((unsigned __int64 *)&v62, (__int64)"cannot use push_back() with ", (__int64 *)&v72);
      sub_1E5DCC43CD0((__int64)v69, 308, (__int64)v47);
      sub_1E5DD0BE040(v69, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_59:
      sub_1E5DCC21F50();
    }
    if ( !v5 )
    {
      v5 = 2;
      v60[0] = 2;
      sub_1E5DCC4A610(&v73, 2);
      v4 = (_QWORD *)v73;
      v61 = (_QWORD *)v73;
    }
    v7 = v4[1];
    if ( v7 == v4[2] )
    {
      sub_1E5DCC4B060(v4, v7, v6);
    }
    else
    {
      *(_BYTE *)v7 = *(_BYTE *)v6;
      *(_QWORD *)(v7 + 8) = *(_QWORD *)(v6 + 8);
      *(_BYTE *)v6 = 0;
      *(_QWORD *)(v6 + 8) = 0;
      v4[1] += 16LL;
    }
    sub_1E5DCC454C0((__int64 *)&v59 + 1, v59);
    v2 += 104;
  }
  v62 = 0;
  v63 = nullptr;
  v8 = (qword_1E5DD76B748 - qword_1E5DD76B740) >> 2;
  if ( v8 )
  {
    if ( v8 > 0x3FFFFFFFFFFFFFFFLL )
      goto LABEL_59;
    v9 = v8;
    v10 = (_DWORD *)sub_1E5DCC108E0(4 * v8);
    *(_QWORD *)&v62 = v10;
    v63 = &v10[v9];
    v11 = qword_1E5DD76B748 - qword_1E5DD76B740;
    sub_1E5DD16B4D0(v10, qword_1E5DD76B740, qword_1E5DD76B748 - qword_1E5DD76B740);
    *((_QWORD *)&v62 + 1) = &v10[v11 >> 2];
  }
  else
  {
    v10 = (_DWORD *)v62;
  }
  v73 = qword_1E5DD76B758;
  v64 = qword_1E5DD76B758;
  v53[0] = 0;
  sub_1E5DCC4A610(&v54, 0);
  v55 = &v65;
  v75 = (_BYTE *)sub_1E5DCC4E7C0((__int64)&v65, (__int64)v60);
  *(_OWORD *)lpMem = 0;
  *(_QWORD *)&v52 = 6;
  *((_QWORD *)&v52 + 1) = 15;
  strcpy((char *)lpMem, "events");
  v57 = lpMem;
  v53[0] = 1;
  v14 = sub_1E5DCC486E0();
  v54 = v14;
  v15 = *((_QWORD *)&v52 + 1);
  if ( v53[0] != 1 )
  {
LABEL_65:
    v72 = sub_1E5DCC45A80(v53);
    v50 = sub_1E5DCC48630((unsigned __int64 *)&v66, v49, (__int64 *)&v72);
    sub_1E5DCC43CD0((__int64)v71, 305, (__int64)v50);
    sub_1E5DD0BE040(v71, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCD9F7ADLL);
  }
  v16 = *v14;
  v74 = (LPVOID **)v16;
  v17 = *(_QWORD *)(v16 + 8);
  v18 = 0;
  v19 = v16;
  if ( !*(_BYTE *)(v17 + 25) )
  {
    v20 = *(_QWORD *)(v16 + 8);
    do
    {
      v17 = v20;
      if ( sub_1E5DCC2E140((_QWORD *)(v20 + 32), lpMem, v12, v13) >= 0 )
      {
        v18 = 1;
        v19 = v20;
      }
      else
      {
        v18 = 0;
        v20 += 16;
      }
      v20 = *(_QWORD *)v20;
    }
    while ( !*(_BYTE *)(v20 + 25) );
  }
  *(_QWORD *)&v66 = v17;
  DWORD2(v66) = v18;
  if ( *(_BYTE *)(v19 + 25) || sub_1E5DCC2E140(lpMem, (_QWORD *)(v19 + 32), v12, v13) < 0 )
  {
    if ( v14[1] == 0x333333333333333LL )
      sub_1E5DCC2D740();
    v59 = (unsigned __int64)v14;
    v21 = 0;
    v22 = sub_1E5DD09BEE4(80);
    *(_OWORD *)(v22 + 32) = *(_OWORD *)lpMem;
    *(_OWORD *)(v22 + 48) = v52;
    LOBYTE(lpMem[0]) = 0;
    *(_QWORD *)&v52 = 0;
    *((_QWORD *)&v52 + 1) = 15;
    *(_BYTE *)(v22 + 64) = 0;
    sub_1E5DCC4A610((_QWORD *)(v22 + 72), 0);
    v23 = v74;
    *(_QWORD *)v22 = v74;
    *(_QWORD *)(v22 + 8) = v23;
    *(_QWORD *)(v22 + 16) = v23;
    *(_WORD *)(v22 + 24) = 0;
    v59 = v66;
    v19 = sub_1E5DCC2E560(v14, (__int64)&v59, v22);
    v15 = *((_QWORD *)&v52 + 1);
  }
  else
  {
    v21 = 0;
  }
  if ( v15 > 0xF )
  {
    v24 = lpMem[0];
    if ( v15 + 1 >= 0x1000 )
    {
      v24 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v24 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_62;
      }
    }
    sub_1E5DD09C290(v24);
  }
  v15 = 0;
  *(_QWORD *)&v52 = 0;
  *((_QWORD *)&v52 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v25 = *(_BYTE *)(v19 + 64);
  v26 = v75;
  *(_BYTE *)(v19 + 64) = *v75;
  *v26 = v25;
  v27 = *(_QWORD *)(v19 + 72);
  *(_QWORD *)(v19 + 72) = *((_QWORD *)v26 + 1);
  *((_QWORD *)v26 + 1) = v27;
  sub_1E5DCC454C0((__int64 *)v26 + 1, *v26);
  v74 = &v57;
  v65 = 0;
  sub_1E5DCDADE70(&v57, &v65, 0);
  lpMem[1] = (LPVOID)29816;
  *(_QWORD *)&v52 = 10;
  *((_QWORD *)&v52 + 1) = 15;
  lpMem[0] = (LPVOID)0x654E6F546B6E696CLL;
  v30 = sub_1E5DCC45C00((__int64)v53, (__int64)lpMem, v28, v29);
  v31 = *(_BYTE *)v30;
  *(_BYTE *)v30 = (_BYTE)v57;
  LOBYTE(v57) = v31;
  v32 = *(_QWORD *)(v30 + 8);
  *(_QWORD *)(v30 + 8) = v58;
  v58 = v32;
  sub_1E5DCC454C0(&v58, (unsigned __int8)v57);
  v35 = 0;
  if ( v73 >= 0 )
    v36 = &v10[(unsigned __int64)v73 >> 5];
  else
    v36 = &v10[-((unsigned __int64)~v73 >> 5) - 1];
  v37 = v73 & 0x1F;
  v73 = v37;
  while ( v10 != v36 || v35 != v37 )
  {
    v42 = ((1 << v35) & *v10) != 0;
    lpMem[1] = (LPVOID)29816;
    *(_QWORD *)&v52 = 10;
    *((_QWORD *)&v52 + 1) = 15;
    lpMem[0] = (LPVOID)0x654E6F546B6E696CLL;
    v21 = sub_1E5DCC45C00((__int64)v53, (__int64)lpMem, v33, v34);
    LOBYTE(v55) = 0;
    v56 = nullptr;
    sub_1E5DCC454C0((__int64 *)&v56, 0);
    LOBYTE(v55) = 4;
    LOBYTE(v74) = v42;
    v43 = v74;
    v56 = v74;
    if ( *(_BYTE *)v21 )
    {
      if ( *(_BYTE *)v21 != 2 )
        goto LABEL_64;
    }
    else
    {
      *(_BYTE *)v21 = 2;
      sub_1E5DCC4A610(&v75, 2);
      *(_QWORD *)(v21 + 8) = v75;
    }
    v44 = *(_QWORD **)(v21 + 8);
    v45 = v44[1];
    if ( v45 == v44[2] )
    {
      sub_1E5DCC4B060(v44, v45, (__int64)&v55);
      v46 = (unsigned __int8)v55;
    }
    else
    {
      *(_BYTE *)v45 = 4;
      *(_QWORD *)(v45 + 8) = v43;
      v46 = 0;
      LOBYTE(v55) = 0;
      v56 = nullptr;
      v44[1] += 16LL;
    }
    sub_1E5DCC454C0((__int64 *)&v56, v46);
    v37 = v73;
    if ( v35 >= 0x1F )
    {
      v35 = 0;
      ++v10;
    }
    else
    {
      ++v35;
    }
  }
  sub_1E5DCDADB90(v53, v67, 0xFFFFFFFFLL);
  v38 = sub_1E5DCD98380((unsigned __int64 *)lpMem, v67);
  sub_1E5DCC1EB30((__int64)v72, (__int64)v38);
  if ( *((_QWORD *)&v52 + 1) > 0xFu )
  {
    v39 = lpMem[0];
    if ( (unsigned __int64)(*((_QWORD *)&v52 + 1) + 1LL) < 0x1000
      || (v39 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v39 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v39);
      goto LABEL_43;
    }
LABEL_62:
    sub_1E5DD0C2024(0, 0, 0, 0, v15);
LABEL_63:
    sub_1E5DD0C2024(0, 0, 0, 0, v15);
LABEL_64:
    v72 = sub_1E5DCC45A80((_BYTE *)v21);
    v48 = sub_1E5DCC44310((unsigned __int64 *)lpMem, (__int64)"cannot use push_back() with ", (__int64 *)&v72);
    sub_1E5DCC43CD0((__int64)v70, 308, (__int64)v48);
    sub_1E5DD0BE040(v70, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    goto LABEL_65;
  }
LABEL_43:
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v40 = (void *)v67[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v40 = *(void **)(v67[0] - 8LL), (unsigned __int64)(v67[0] - (_QWORD)v40 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v40);
      goto LABEL_47;
    }
    goto LABEL_63;
  }
LABEL_47:
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v67[0]) = 0;
  sub_1E5DCC454C0((__int64 *)&v54, v53[0]);
  sub_1E5DCC2E490((__int64)&v62);
  sub_1E5DCC454C0((__int64 *)&v61, v5);
  return 1;
}

