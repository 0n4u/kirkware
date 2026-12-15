// RVA 0x83A90  EA 0x1E5DCC83A90  size 1095
// name sub_1E5DCC83A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC83A90(__int64 *a1, _QWORD *a2)
{
  __int64 *v3; // rdi
  LPSTR ExtensionA; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // r15
  __int128 *v8; // r14
  unsigned __int64 v9; // r13
  __int128 *v10; // rax
  __int64 v11; // rsi
  char *v12; // rax
  char *v13; // rbx
  signed __int64 v14; // r15
  char *v15; // rsi
  _QWORD *v16; // rbx
  __int64 v17; // r15
  _QWORD *v18; // rdx
  __int128 *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  _DWORD *v22; // rax
  __int32 v23; // ecx
  bool v24; // bl
  __int64 *v25; // rdx
  __int128 *v26; // rcx
  char *v28; // rax
  _QWORD *v29; // rdx
  void *v30; // rcx
  __int128 v31; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  __m128i v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  _BYTE v35[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[128]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v38; // [rsp+118h] [rbp+18h]
  _QWORD v39[19]; // [rsp+138h] [rbp+38h] BYREF

  v3 = a1;
  if ( (unsigned __int64)a1[3] > 0xF )
    a1 = (__int64 *)*a1;
  ExtensionA = PathFindExtensionA((LPCSTR)a1);
  v31 = 0;
  si128 = 0;
  v5 = -1;
  do
    ++v5;
  while ( ExtensionA[v5] );
  sub_1E5DCC0CA90((__int64 *)&v31, (__int64)ExtensionA, v5);
  v7 = (char *)&v31;
  v8 = (__int128 *)v31;
  v9 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    v7 = (char *)v31;
  v10 = &v31;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v10 = (__int128 *)v31;
  v11 = si128.m128i_i64[0];
  v12 = (char *)v10 + si128.m128i_i64[0];
  v13 = (char *)&v31;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v13 = (char *)v31;
  if ( v13 != v12 )
  {
    v14 = v7 - v13;
    v15 = v12;
    do
    {
      v13[v14] = sub_1E5DD0C718C((unsigned int)*v13);
      ++v13;
    }
    while ( v13 != v15 );
    v9 = si128.m128i_u64[1];
    v11 = si128.m128i_i64[0];
    v8 = (__int128 *)v31;
  }
  v16 = (_QWORD *)qword_1E5DD7695A0;
  v17 = qword_1E5DD7695A8;
  if ( qword_1E5DD7695A0 != qword_1E5DD7695A8 )
  {
    while ( 1 )
    {
      v18 = v16;
      if ( v16[3] > 0xFu )
        v18 = (_QWORD *)*v16;
      v19 = &v31;
      if ( v9 > 0xF )
        v19 = v8;
      if ( v11 == v16[2] && (!v11 || !(unsigned int)sub_1E5DD16BBF0(v19, v18, v11, v6)) )
        break;
      v16 += 4;
      if ( v16 == (_QWORD *)v17 )
        goto LABEL_24;
    }
    if ( v9 <= 0xF )
      goto LABEL_37;
    v28 = (char *)v8;
    if ( v9 + 1 < 0x1000 || (v8 = *((__int128 **)v8 - 1), (unsigned __int64)(v28 - (char *)v8 - 8) <= 0x1F) )
    {
      v26 = v8;
      goto LABEL_36;
    }
    goto LABEL_51;
  }
LABEL_24:
  v20 = v3[2];
  v21 = (__int64)v3;
  if ( (unsigned __int64)v3[3] > 0xF )
    v21 = *v3;
  v33.m128i_i64[0] = v21;
  v33.m128i_i64[1] = v20;
  sub_1E5DCC881C0(v35, &v33, 0);
  v22 = sub_1E5DCC7CEA0(&v33, (__int64)v35);
  v34 = *(_QWORD *)v22;
  v23 = v22[2];
  v33.m128i_i32[0] = v23;
  v33.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  if ( (_DWORD)v34 )
  {
    v24 = (_DWORD)v34 == 1;
  }
  else
  {
    v24 = 1;
    if ( v23 )
      goto LABEL_52;
  }
  sub_1E5DCC877E0(v35);
  if ( v24 )
  {
LABEL_33:
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_37:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v31) = 0;
      sub_1E5DCC10CE0((__int64)v3);
      sub_1E5DCC10CE0((__int64)a2);
      return 0;
    }
    v26 = (__int128 *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v26 = *(__int128 **)(v31 - 8), (unsigned __int64)(v31 - (_QWORD)v26 - 8) <= 0x1F) )
    {
LABEL_36:
      sub_1E5DD09C290(v26);
      goto LABEL_37;
    }
    goto LABEL_51;
  }
  v25 = v3;
  if ( (unsigned __int64)v3[3] > 0xF )
    v25 = (__int64 *)*v3;
  sub_1E5DCC87A20(&v36, v25, 40);
  *(_QWORD *)&v37[*(int *)(v36 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)&v35[*(int *)(v36 + 4) + 28] = *(_DWORD *)(v36 + 4) - 168;
  if ( !v38 )
  {
    *(_QWORD *)&v37[*(int *)(v36 + 4) - 8] = &std::ofstream::`vftable';
    *(_DWORD *)&v35[*(int *)(v36 + 4) + 28] = *(_DWORD *)(v36 + 4) - 168;
    sub_1E5DCC86680(v37);
    *(_QWORD *)&v37[*(int *)(v36 + 4) - 8] = &std::ostream::`vftable';
    *(_DWORD *)&v35[*(int *)(v36 + 4) + 28] = *(_DWORD *)(v36 + 4) - 16;
    v39[0] = &std::ios_base::`vftable';
    sub_1E5DD0A07C4(v39);
    goto LABEL_33;
  }
  v29 = a2;
  if ( a2[3] > 0xFu )
    v29 = (_QWORD *)*a2;
  sub_1E5DCC867E0(&v36, v29, a2[2]);
  sub_1E5DCC857E0(&v36);
  *(_QWORD *)&v37[*(int *)(v36 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)&v35[*(int *)(v36 + 4) + 28] = *(_DWORD *)(v36 + 4) - 168;
  sub_1E5DCC86680(v37);
  *(_QWORD *)&v37[*(int *)(v36 + 4) - 8] = &std::ostream::`vftable';
  *(_DWORD *)&v35[*(int *)(v36 + 4) + 28] = *(_DWORD *)(v36 + 4) - 16;
  v39[0] = &std::ios_base::`vftable';
  sub_1E5DD0A07C4(v39);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v30 = (void *)v31;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v30 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v30 - 8) > 0x1F )
      {
LABEL_51:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_52:
        sub_1E5DCC7C220((__int64)"exists", &v33, (__int64)v35);
      }
    }
    sub_1E5DD09C290(v30);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v31) = 0;
  sub_1E5DCC10CE0((__int64)v3);
  sub_1E5DCC10CE0((__int64)a2);
  return 1;
}

