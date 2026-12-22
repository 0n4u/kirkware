// RVA 0x83EE0  EA 0x1E5DCC83EE0  size 1906
// name sub_1E5DCC83EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC83EE0(__int64 a1)
{
  __int64 *v2; // rax
  unsigned __int64 *v3; // rax
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r9
  __int128 *v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  void *v15; // rcx
  unsigned __int64 *v16; // rax
  LPSTR ExtensionA; // rax
  __int64 v18; // r9
  void *v19; // rcx
  char *v20; // rsi
  __int128 *v21; // r14
  unsigned __int64 v22; // r15
  __int128 *v23; // r12
  __int64 v24; // rdi
  char *v25; // r12
  char *v26; // rbx
  signed __int64 v27; // rsi
  _QWORD *v28; // rbx
  __int64 v29; // rsi
  _QWORD *v30; // rdx
  __int128 *v31; // rcx
  _DWORD *v32; // rax
  __int32 v33; // ecx
  WCHAR *v34; // rdx
  bool v35; // zf
  __int64 v36; // rcx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 *v40; // rdx
  void *v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  void *v44; // rcx
  __m128i *v46; // rax
  const char *v47; // rbx
  __m128i *v48; // rax
  __int128 v49; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v50; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v51; // [rsp+48h] [rbp-B8h]
  __int128 v52; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v53; // [rsp+60h] [rbp-A0h]
  __m128i v54; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  __int64 *v56; // [rsp+90h] [rbp-70h] BYREF
  __int64 v57; // [rsp+98h] [rbp-68h]
  unsigned __int64 v58[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v59; // [rsp+B0h] [rbp-50h]
  __int64 v60[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v62; // [rsp+E0h] [rbp-20h]
  WCHAR WideCharStr[12]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v64; // [rsp+100h] [rbp+0h]
  __int64 v65[3]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  _QWORD v68[5]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v69; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v70[160]; // [rsp+168h] [rbp+68h] BYREF
  void **v71; // [rsp+208h] [rbp+108h] BYREF

  sub_1E5DCC52D50(v65, a1, 1u);
  v49 = 0;
  *(_QWORD *)&v49 = sub_1E5DCC108E0(0x20u);
  v50 = 26;
  v51 = 31;
  strcpy((char *)v49, "C:\\secretservice\\workspace");
  v2 = v65;
  if ( v66 > 0xF )
    v2 = (__int64 *)v65[0];
  v56 = v2;
  v57 = v65[2];
  sub_1E5DCC881C0(&v54, &v56, 0);
  v56 = (__int64 *)v49;
  v57 = v50;
  sub_1E5DCC881C0(v58, &v56, 0);
  sub_1E5DCC7B790((__m128i *)v68, v58, &v54);
  sub_1E5DCC877E0(v58);
  sub_1E5DCC877E0(&v54);
  sub_1E5DCC7E220((__int64)WideCharStr, v68);
  v3 = sub_1E5DCC7AA90(WideCharStr, (unsigned __int64 *)&v54);
  v4 = (unsigned __int64)v3;
  v5 = v50;
  v6 = &v49;
  if ( v51 > 0xF )
    v6 = (__int128 *)v49;
  v7 = v3[2];
  if ( v3[3] > 0xF )
    v4 = *v3;
  v8 = -1;
  if ( v50 )
  {
    if ( v50 <= v7 )
    {
      v10 = v7 - v50;
      v11 = -1;
      if ( v10 != -1 )
        v11 = v10;
      v12 = v4 + v50 + v11;
      v13 = sub_1E5DD09F5C0(v4, v12, v6);
      v14 = v13 - v4;
      v9 = -1;
      if ( v13 != v12 )
        v9 = v14;
    }
    else
    {
      v9 = -1;
    }
  }
  else
  {
    v9 = -1;
    if ( v7 != -1 )
      v9 = v3[2];
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v54.m128i_i64[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v54.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v54.m128i_i64[0] - (_QWORD)v15 - 8) > 0x1F )
        goto LABEL_88;
    }
    sub_1E5DD09C290(v15);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v54.m128i_i8[0] = 0;
  if ( v9 )
  {
    qword_1E5DD3EA218(a1, "fs.append, attempt to escape directory", v6, v5);
    goto LABEL_77;
  }
  sub_1E5DCC52D50(v60, a1, 2u);
  v16 = sub_1E5DCC7AA90(WideCharStr, v58);
  if ( v16[3] > 0xF )
    v16 = (unsigned __int64 *)*v16;
  ExtensionA = PathFindExtensionA((LPCSTR)v16);
  v52 = 0;
  v53 = 0;
  do
    ++v8;
  while ( ExtensionA[v8] );
  sub_1E5DCC0CA90((__int64 *)&v52, (__int64)ExtensionA, v8);
  if ( v59.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v58[0];
    if ( (unsigned __int64)(v59.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v58[0] - 8);
      if ( v58[0] - (unsigned __int64)v19 - 8 > 0x1F )
        goto LABEL_89;
    }
    sub_1E5DD09C290(v19);
  }
  v59 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v58[0]) = 0;
  v20 = (char *)&v52;
  v21 = (__int128 *)v52;
  v22 = v53.m128i_u64[1];
  if ( v53.m128i_i64[1] > 0xFuLL )
    v20 = (char *)v52;
  v23 = &v52;
  if ( v53.m128i_i64[1] > 0xFuLL )
    v23 = (__int128 *)v52;
  v24 = v53.m128i_i64[0];
  v25 = (char *)v23 + v53.m128i_i64[0];
  v26 = (char *)&v52;
  if ( v53.m128i_i64[1] > 0xFuLL )
    v26 = (char *)v52;
  if ( v26 != v25 )
  {
    v27 = v20 - v26;
    do
    {
      v26[v27] = sub_1E5DD0C718C((unsigned int)*v26);
      ++v26;
    }
    while ( v26 != v25 );
    v22 = v53.m128i_u64[1];
    v24 = v53.m128i_i64[0];
    v21 = (__int128 *)v52;
  }
  v28 = (_QWORD *)qword_1E5DD7695A0;
  v29 = qword_1E5DD7695A8;
  if ( qword_1E5DD7695A0 != qword_1E5DD7695A8 )
  {
    while ( 1 )
    {
      v30 = v28;
      if ( v28[3] > 0xFu )
        v30 = (_QWORD *)*v28;
      v31 = &v52;
      if ( v22 > 0xF )
        v31 = v21;
      if ( v24 == v28[2] && (!v24 || !(unsigned int)sub_1E5DD16BBF0(v31, v30, v24, v18)) )
        break;
      v28 += 4;
      if ( v28 == (_QWORD *)v29 )
        goto LABEL_50;
    }
    qword_1E5DD3EA218(a1, "fs.append, forbidden extension");
    goto LABEL_68;
  }
LABEL_50:
  v32 = sub_1E5DCC7CEA0(&v56, (__int64)WideCharStr);
  v67 = *(_QWORD *)v32;
  v33 = v32[2];
  v54.m128i_i32[0] = v33;
  v54.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  if ( !(_DWORD)v67 )
  {
    if ( v33 )
      goto LABEL_95;
    goto LABEL_67;
  }
  if ( (_DWORD)v67 == 1 )
  {
LABEL_67:
    qword_1E5DD3EA218(a1, "fs.append, file does not exist");
    goto LABEL_68;
  }
  sub_1E5DCC858D0(&v69);
  v34 = WideCharStr;
  if ( v64 > 7 )
    v34 = *(WCHAR **)WideCharStr;
  v35 = sub_1E5DCC88D60(v70, v34, 42) == 0;
  v36 = *(int *)(v69 + 4);
  v37 = 4;
  if ( v35 )
  {
    if ( *(_QWORD *)&v70[v36 + 64] )
      v37 = 0;
    v38 = (*(_DWORD *)&v70[v36 + 8] | v37) & 0x15 | 2;
    *(_DWORD *)&v70[v36 + 8] = v38;
    v39 = *(_DWORD *)&v70[v36 + 12] & v38;
    if ( v39 )
      goto LABEL_90;
  }
  else
  {
    if ( *(_QWORD *)&v70[v36 + 64] )
      v37 = 0;
    *(_DWORD *)&v70[v36 + 8] = v37;
    if ( (v37 & *(_DWORD *)&v70[v36 + 12]) != 0 )
    {
LABEL_87:
      v46 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v54, 1);
      sub_1E5DCC2F1B0(v58, (__int64)"ios_base::badbit set", v46);
      sub_1E5DD0BE040(v58, &_TI5_AVfailure_ios_base_std__);
LABEL_88:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_89:
      LOBYTE(v39) = sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_90:
      if ( (v39 & 4) != 0 )
      {
        v47 = "ios_base::badbit set";
      }
      else
      {
        v47 = "ios_base::failbit set";
        if ( (v39 & 2) == 0 )
          v47 = "ios_base::eofbit set";
      }
      v48 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v54, 1);
      sub_1E5DCC2F1B0(v58, (__int64)v47, v48);
      sub_1E5DD0BE040(v58, &_TI5_AVfailure_ios_base_std__);
LABEL_95:
      sub_1E5DCC7C220((__int64)"exists", &v54, (__int64)WideCharStr);
    }
  }
  v40 = v60;
  if ( v62 > 0xF )
    v40 = (__int64 *)v60[0];
  sub_1E5DCC867E0(&v69, v40, v61);
  sub_1E5DCC857E0(&v69);
  *(_QWORD *)&v70[*(int *)(v69 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)((char *)&v68[4] + *(int *)(v69 + 4) + 4) = *(_DWORD *)(v69 + 4) - 168;
  sub_1E5DCC86680(v70);
  *(_QWORD *)&v70[*(int *)(v69 + 4) - 8] = &std::ostream::`vftable';
  *(_DWORD *)((char *)&v68[4] + *(int *)(v69 + 4) + 4) = *(_DWORD *)(v69 + 4) - 16;
  v71 = &std::ios_base::`vftable';
  sub_1E5DD0A07C4(&v71);
LABEL_68:
  if ( v53.m128i_i64[1] > 0xFuLL )
  {
    v41 = (void *)v52;
    if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
    {
      v41 = *(void **)(v52 - 8);
      if ( (unsigned __int64)(v52 - (_QWORD)v41 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_97;
      }
    }
    sub_1E5DD09C290(v41);
  }
  v53 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v52) = 0;
  if ( v62 > 0xF )
  {
    v42 = (void *)v60[0];
    if ( v62 + 1 < 0x1000 || (v42 = *(void **)(v60[0] - 8), (unsigned __int64)(v60[0] - (_QWORD)v42 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v42);
      goto LABEL_76;
    }
LABEL_97:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_98;
  }
LABEL_76:
  v61 = 0;
  v62 = 15;
  LOBYTE(v60[0]) = 0;
LABEL_77:
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v68);
  if ( v51 <= 0xF )
    goto LABEL_81;
  v43 = (void *)v49;
  if ( v51 + 1 >= 0x1000 )
  {
    v43 = *(void **)(v49 - 8);
    if ( (unsigned __int64)(v49 - (_QWORD)v43 - 8) > 0x1F )
    {
LABEL_98:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCC84651LL);
    }
  }
  sub_1E5DD09C290(v43);
LABEL_81:
  v50 = 0;
  v51 = 15;
  LOBYTE(v49) = 0;
  if ( v66 > 0xF )
  {
    v44 = (void *)v65[0];
    if ( v66 + 1 < 0x1000 || (v44 = *(void **)(v65[0] - 8), (unsigned __int64)(v65[0] - (_QWORD)v44 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v44);
      return 0;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_87;
  }
  return 0;
}

