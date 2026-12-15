// RVA 0x19eed0  size 2271 B  kind function
// class -
// symbol sub_1E5DCD9EED0  category unclassified
// body is Hex-Rays output, unmodified: 0019eed0.c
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
  __int64 *v12; // r12
  unsigned __int64 v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rbx
  LPVOID **v20; // rax
  void *v21; // rax
  char v22; // cl
  _BYTE *v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rax
  char v26; // dl
  __int64 v27; // rdx
  unsigned __int64 v28; // rdi
  _DWORD *v29; // r12
  __int64 v30; // rcx
  __int64 v31; // rax
  void *v32; // rcx
  void *v33; // rcx
  bool v35; // bl
  __int64 v36; // rsi
  LPVOID **v37; // rbx
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  unsigned __int8 v40; // dl
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-1C8h] BYREF
  __int128 v46; // [rsp+40h] [rbp-1B8h]
  unsigned __int8 v47[8]; // [rsp+50h] [rbp-1A8h] BYREF
  __int64 *v48; // [rsp+58h] [rbp-1A0h] BYREF
  __int128 *v49; // [rsp+60h] [rbp-198h] BYREF
  LPVOID **v50; // [rsp+68h] [rbp-190h] BYREF
  LPVOID *v51; // [rsp+70h] [rbp-188h] BYREF
  __int64 v52; // [rsp+78h] [rbp-180h] BYREF
  __int128 v53; // [rsp+80h] [rbp-178h] BYREF
  char v54[8]; // [rsp+90h] [rbp-168h] BYREF
  _QWORD *v55; // [rsp+98h] [rbp-160h] BYREF
  __int128 v56; // [rsp+A0h] [rbp-158h] BYREF
  _DWORD *v57; // [rsp+B0h] [rbp-148h]
  __int64 v58; // [rsp+B8h] [rbp-140h]
  __int128 v59; // [rsp+C0h] [rbp-138h] BYREF
  __int128 v60; // [rsp+D0h] [rbp-128h] BYREF
  _QWORD v61[2]; // [rsp+F0h] [rbp-108h] BYREF
  __m128i si128; // [rsp+100h] [rbp-F8h]
  _BYTE v63[56]; // [rsp+110h] [rbp-E8h] BYREF
  _BYTE v64[56]; // [rsp+148h] [rbp-B0h] BYREF
  _BYTE v65[120]; // [rsp+180h] [rbp-78h] BYREF
  const char *v66; // [rsp+200h] [rbp+8h] BYREF
  __int64 v67; // [rsp+208h] [rbp+10h] BYREF
  LPVOID **v68; // [rsp+210h] [rbp+18h]
  _BYTE *v69; // [rsp+218h] [rbp+20h] BYREF

  v66 = a1;
  *((_QWORD *)a1 + 2) = 0;
  v1 = a1;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v1 = *(const char **)a1;
  *v1 = 0;
  v53 = 0;
  sub_1E5DCDADE70(v54, &v53, 0);
  v2 = (int *)qword_1E5DD76B650;
  v3 = qword_1E5DD76B658;
  v4 = v55;
  v5 = v54[0];
  while ( v2 != (int *)v3 )
  {
    v6 = sub_1E5DCD98810((__int64)&v53, v2);
    if ( v5 && v5 != 2 )
    {
      v66 = sub_1E5DCC45A80(v54);
      v41 = sub_1E5DCC44310((__int64)&v56, "cannot use push_back() with ", &v66);
      sub_1E5DCC43CD0((__int64)v63, 308, v41);
      sub_1E5DD0BE040(v63, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_58:
      sub_1E5DCC21F50();
    }
    if ( !v5 )
    {
      v5 = 2;
      v54[0] = 2;
      sub_1E5DCC4A610(&v67, 2);
      v4 = (_QWORD *)v67;
      v55 = (_QWORD *)v67;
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
    sub_1E5DCC454C0((__int64 *)&v53 + 1, v53);
    v2 += 104;
  }
  v56 = 0;
  v57 = nullptr;
  v8 = (qword_1E5DD76B748 - qword_1E5DD76B740) >> 2;
  if ( v8 )
  {
    if ( v8 > 0x3FFFFFFFFFFFFFFFLL )
      goto LABEL_58;
    v9 = v8;
    v10 = (_DWORD *)operator_new(4 * v8);
    *(_QWORD *)&v56 = v10;
    v57 = &v10[v9];
    v11 = qword_1E5DD76B748 - qword_1E5DD76B740;
    memmove(v10, (const void *)qword_1E5DD76B740, qword_1E5DD76B748 - qword_1E5DD76B740);
    *((_QWORD *)&v56 + 1) = &v10[v11 >> 2];
  }
  else
  {
    v10 = (_DWORD *)v56;
  }
  v67 = qword_1E5DD76B758;
  v58 = qword_1E5DD76B758;
  v47[0] = 0;
  sub_1E5DCC4A610(&v48, 0);
  v49 = &v59;
  v69 = (_BYTE *)sub_1E5DCC4E7C0((__int64)&v59, (__int64)v54);
  *(_OWORD *)lpMem = 0;
  *(_QWORD *)&v46 = 6;
  *((_QWORD *)&v46 + 1) = 15;
  strcpy((char *)lpMem, "events");
  v51 = lpMem;
  v47[0] = 1;
  v12 = sub_1E5DCC486E0();
  v48 = v12;
  v13 = *((_QWORD *)&v46 + 1);
  if ( v47[0] != 1 )
  {
LABEL_64:
    v66 = sub_1E5DCC45A80(v47);
    v44 = sub_1E5DCC48630((__int64)&v60, v43, &v66);
    sub_1E5DCC43CD0((__int64)v65, 305, v44);
    sub_1E5DD0BE040(v65, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCD9F7ADLL);
  }
  v14 = *v12;
  v68 = (LPVOID **)v14;
  v15 = *(_QWORD *)(v14 + 8);
  v16 = 0;
  v17 = v14;
  if ( !*(_BYTE *)(v15 + 25) )
  {
    v18 = *(_QWORD *)(v14 + 8);
    do
    {
      v15 = v18;
      if ( sub_1E5DCC2E140((_QWORD *)(v18 + 32), lpMem) >= 0 )
      {
        v16 = 1;
        v17 = v18;
      }
      else
      {
        v16 = 0;
        v18 += 16;
      }
      v18 = *(_QWORD *)v18;
    }
    while ( !*(_BYTE *)(v18 + 25) );
  }
  *(_QWORD *)&v60 = v15;
  DWORD2(v60) = v16;
  if ( *(_BYTE *)(v17 + 25) || sub_1E5DCC2E140(lpMem, (_QWORD *)(v17 + 32)) < 0 )
  {
    if ( v12[1] == 0x333333333333333LL )
      sub_1E5DCC2D740();
    v53 = (unsigned __int64)v12;
    v19 = sub_1E5DD09BEE4(80);
    *(_OWORD *)(v19 + 32) = *(_OWORD *)lpMem;
    *(_OWORD *)(v19 + 48) = v46;
    LOBYTE(lpMem[0]) = 0;
    *(_QWORD *)&v46 = 0;
    *((_QWORD *)&v46 + 1) = 15;
    *(_BYTE *)(v19 + 64) = 0;
    sub_1E5DCC4A610((_QWORD *)(v19 + 72), 0);
    v20 = v68;
    *(_QWORD *)v19 = v68;
    *(_QWORD *)(v19 + 8) = v20;
    *(_QWORD *)(v19 + 16) = v20;
    *(_WORD *)(v19 + 24) = 0;
    v53 = v60;
    v17 = sub_1E5DCC2E560(v12, (__int64)&v53, v19);
    v13 = *((_QWORD *)&v46 + 1);
  }
  if ( v13 > 0xF )
  {
    v21 = lpMem[0];
    if ( v13 + 1 >= 0x1000 )
    {
      v21 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v21 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v21);
  }
  *(_QWORD *)&v46 = 0;
  *((_QWORD *)&v46 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v22 = *(_BYTE *)(v17 + 64);
  v23 = v69;
  *(_BYTE *)(v17 + 64) = *v69;
  *v23 = v22;
  v24 = *(_QWORD *)(v17 + 72);
  *(_QWORD *)(v17 + 72) = *((_QWORD *)v23 + 1);
  *((_QWORD *)v23 + 1) = v24;
  sub_1E5DCC454C0((__int64 *)v23 + 1, *v23);
  v68 = &v51;
  v59 = 0;
  sub_1E5DCDADE70(&v51, &v59, 0);
  lpMem[1] = (LPVOID)29816;
  *(_QWORD *)&v46 = 10;
  *((_QWORD *)&v46 + 1) = 15;
  lpMem[0] = (LPVOID)0x654E6F546B6E696CLL;
  v25 = sub_1E5DCC45C00((__int64)v47, (__int64)lpMem);
  v26 = *(_BYTE *)v25;
  *(_BYTE *)v25 = (_BYTE)v51;
  LOBYTE(v51) = v26;
  v27 = *(_QWORD *)(v25 + 8);
  *(_QWORD *)(v25 + 8) = v52;
  v52 = v27;
  sub_1E5DCC454C0(&v52, (unsigned __int8)v51);
  v28 = 0;
  if ( v67 >= 0 )
    v29 = &v10[(unsigned __int64)v67 >> 5];
  else
    v29 = &v10[-((unsigned __int64)~v67 >> 5) - 1];
  v30 = v67 & 0x1F;
  v67 = v30;
  while ( v10 != v29 || v28 != v30 )
  {
    v35 = ((1 << v28) & *v10) != 0;
    lpMem[1] = (LPVOID)29816;
    *(_QWORD *)&v46 = 10;
    *((_QWORD *)&v46 + 1) = 15;
    lpMem[0] = (LPVOID)0x654E6F546B6E696CLL;
    v36 = sub_1E5DCC45C00((__int64)v47, (__int64)lpMem);
    LOBYTE(v49) = 0;
    v50 = nullptr;
    sub_1E5DCC454C0((__int64 *)&v50, 0);
    LOBYTE(v49) = 4;
    LOBYTE(v68) = v35;
    v37 = v68;
    v50 = v68;
    if ( *(_BYTE *)v36 )
    {
      if ( *(_BYTE *)v36 != 2 )
      {
        v66 = sub_1E5DCC45A80((_BYTE *)v36);
        v42 = sub_1E5DCC44310((__int64)lpMem, "cannot use push_back() with ", &v66);
        sub_1E5DCC43CD0((__int64)v64, 308, v42);
        sub_1E5DD0BE040(v64, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
        goto LABEL_64;
      }
    }
    else
    {
      *(_BYTE *)v36 = 2;
      sub_1E5DCC4A610(&v69, 2);
      *(_QWORD *)(v36 + 8) = v69;
    }
    v38 = *(_QWORD **)(v36 + 8);
    v39 = v38[1];
    if ( v39 == v38[2] )
    {
      sub_1E5DCC4B060(v38, v39, (__int64)&v49);
      v40 = (unsigned __int8)v49;
    }
    else
    {
      *(_BYTE *)v39 = 4;
      *(_QWORD *)(v39 + 8) = v37;
      v40 = 0;
      LOBYTE(v49) = 0;
      v50 = nullptr;
      v38[1] += 16LL;
    }
    sub_1E5DCC454C0((__int64 *)&v50, v40);
    v30 = v67;
    if ( v28 >= 0x1F )
    {
      v28 = 0;
      ++v10;
    }
    else
    {
      ++v28;
    }
  }
  sub_1E5DCDADB90(v47, v61, 0xFFFFFFFFLL);
  v31 = sub_1E5DCD98380((__int64)lpMem, v61);
  sub_1E5DCC1EB30((__int64)v66, v31);
  if ( *((_QWORD *)&v46 + 1) > 0xFu )
  {
    v32 = lpMem[0];
    if ( (unsigned __int64)(*((_QWORD *)&v46 + 1) + 1LL) >= 0x1000 )
    {
      v32 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v32 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v32);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v33 = (void *)v61[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v33 = *(void **)(v61[0] - 8LL);
      if ( (unsigned __int64)(v61[0] - (_QWORD)v33 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v33);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v61[0]) = 0;
  sub_1E5DCC454C0((__int64 *)&v48, v47[0]);
  sub_1E5DCC2E490((__int64)&v56);
  sub_1E5DCC454C0((__int64 *)&v55, v5);
  return 1;
}

