// RVA 0x2E8A60  EA 0x1E5DCEE8A60  size 1262
// name sub_1E5DCEE8A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE8A60(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // r12
  __int64 v6; // rsi
  bool i; // zf
  __int128 v8; // xmm3
  __m128i v9; // xmm2
  __int64 v10; // rdx
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  __int64 v15; // r13
  __int128 *v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  __int128 *v19; // rcx
  char v20; // al
  __int64 v21; // r9
  __int64 v22; // rdx
  __int128 *v23; // rcx
  unsigned __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rax
  unsigned __int64 v29; // r15
  unsigned __int64 v30; // rsi
  _QWORD *v31; // rdx
  _QWORD *v32; // rbx
  unsigned __int64 v33; // r8
  __int128 *v34; // rcx
  __int128 *v35; // rax
  _QWORD *v36; // rdx
  __int128 *v37; // rcx
  char v38; // al
  bool v39; // cc
  __int128 *v40; // rcx
  unsigned __int64 v41; // r8
  int v42; // eax
  void *v43; // rcx
  void *v44; // rcx
  void *v45; // rcx
  __int64 v47; // [rsp+30h] [rbp-89h]
  __int64 v48; // [rsp+40h] [rbp-79h]
  __int128 v49; // [rsp+50h] [rbp-69h] BYREF
  __m128i v50; // [rsp+60h] [rbp-59h]
  __int128 v51; // [rsp+70h] [rbp-49h] BYREF
  __int128 v52; // [rsp+80h] [rbp-39h]
  __int128 v53; // [rsp+90h] [rbp-29h] BYREF
  __int128 v54; // [rsp+A0h] [rbp-19h]
  int v55; // [rsp+B0h] [rbp-9h]
  __int64 v56; // [rsp+B8h] [rbp-1h]
  __int64 v57; // [rsp+C0h] [rbp+7h]
  __int64 v58; // [rsp+D0h] [rbp+17h]
  unsigned __int64 v61; // [rsp+138h] [rbp+7Fh]

  v4 = a2;
  v5 = a1;
  if ( a1 != a2 )
  {
    v6 = a1 + 120;
    for ( i = a1 + 120 == a2; ; i = v6 == a2 )
    {
      v48 = v6;
      if ( i )
        return v4;
      v8 = *(_OWORD *)v6;
      v47 = v6;
      v9 = *(__m128i *)(v6 + 16);
      *(_QWORD *)(v6 + 24) = 15;
      v10 = v5;
      v49 = v8;
      v50 = v9;
      *(_BYTE *)v6 = 0;
      *(_QWORD *)(v6 + 16) = 0;
      v11 = *(_OWORD *)(v6 + 48);
      v51 = *(_OWORD *)(v6 + 32);
      v52 = v11;
      *(_QWORD *)(v6 + 56) = 15;
      *(_BYTE *)(v6 + 32) = 0;
      *(_QWORD *)(v6 + 48) = 0;
      v12 = *(_OWORD *)(v6 + 80);
      v53 = *(_OWORD *)(v6 + 64);
      v54 = v12;
      *(_BYTE *)(v6 + 64) = 0;
      *(_QWORD *)(v6 + 80) = 0;
      *(_QWORD *)(v6 + 88) = 15;
      v13 = *(_QWORD *)(v5 + 24);
      v14 = *(_QWORD *)(v5 + 16);
      v55 = *(_DWORD *)(v6 + 96);
      v56 = *(_QWORD *)(v6 + 104);
      v57 = *(_QWORD *)(v6 + 112);
      if ( v13 > 0xF )
        v10 = *(_QWORD *)v5;
      v15 = v54;
      v16 = &v49;
      v17 = _mm_srli_si128(v9, 8).m128i_u64[0];
      v61 = v17;
      if ( v17 > 0xF )
        v16 = (__int128 *)v8;
      if ( v9.m128i_i64[0] == v14 )
      {
        if ( !v9.m128i_i64[0] || !(unsigned int)sub_1E5DD16BBF0(v16, v10, v9.m128i_i64[0], a4) )
        {
          v18 = v5 + 64;
          if ( *(_QWORD *)(v5 + 88) > 0xFu )
            v18 = *(_QWORD *)(v5 + 64);
          v19 = &v53;
          if ( *((_QWORD *)&v54 + 1) > 0xFu )
            v19 = (__int128 *)v53;
          if ( v15 != *(_QWORD *)(v5 + 80) || v15 && (unsigned int)sub_1E5DD16BBF0(v19, v18, v15, a4) )
            v20 = sub_1E5DCC2E140(&v53, (_QWORD *)(v5 + 64), v4, a4);
          else
            v20 = sub_1E5DCC2E140(&v51, (_QWORD *)(v5 + 32), v4, a4);
          goto LABEL_35;
        }
        v17 = v61;
      }
      v22 = v5;
      if ( v13 > 0xF )
        v22 = *(_QWORD *)v5;
      v23 = &v49;
      v24 = v9.m128i_i64[0];
      if ( v17 > 0xF )
        v23 = (__int128 *)v8;
      if ( v14 < v9.m128i_i64[0] )
        v24 = v14;
      v25 = sub_1E5DD16BBF0(v23, v22, v24, a4);
      if ( v25 )
      {
        if ( v25 < 0 )
        {
          v20 = -1;
          goto LABEL_35;
        }
LABEL_33:
        v20 = 1;
        goto LABEL_35;
      }
      if ( v9.m128i_i64[0] < v14 )
      {
        v20 = -1;
        goto LABEL_35;
      }
      if ( v9.m128i_i64[0] > v14 )
        goto LABEL_33;
      v20 = 0;
LABEL_35:
      if ( v20 >= 0 )
      {
        v27 = v6 + 24;
        v28 = v6;
        while ( 1 )
        {
          v29 = *(_QWORD *)(v27 - 120);
          v27 -= 120;
          v30 = *(_QWORD *)(v27 - 8);
          v31 = (_QWORD *)(v28 - 120);
          v58 = v28 - 120;
          v32 = (_QWORD *)(v27 - 24);
          if ( v29 > 0xF )
            v31 = (_QWORD *)*v32;
          v33 = v61;
          v34 = &v49;
          v35 = (__int128 *)v8;
          if ( v61 > 0xF )
            v34 = (__int128 *)v8;
          if ( v9.m128i_i64[0] == v30 )
          {
            if ( !v9.m128i_i64[0] || !(unsigned int)sub_1E5DD16BBF0(v34, v31, v9.m128i_i64[0], v21) )
            {
              v36 = (_QWORD *)(v27 + 40);
              if ( *(_QWORD *)(v27 + 64) > 0xFu )
                v36 = (_QWORD *)*v36;
              v37 = &v53;
              if ( *((_QWORD *)&v54 + 1) > 0xFu )
                v37 = (__int128 *)v53;
              if ( v15 != *(_QWORD *)(v27 + 56) || v15 && (unsigned int)sub_1E5DD16BBF0(v37, v36, v15, v21) )
                v38 = sub_1E5DCC2E140(&v53, (_QWORD *)(v27 + 40), v33, v21);
              else
                v38 = sub_1E5DCC2E140(&v51, (_QWORD *)(v27 + 8), v33, v21);
              goto LABEL_72;
            }
            v35 = (__int128 *)v8;
            v33 = v61;
          }
          if ( v29 > 0xF )
            v32 = (_QWORD *)*v32;
          v39 = v33 <= 0xF;
          v40 = &v49;
          v41 = v9.m128i_i64[0];
          if ( !v39 )
            v40 = v35;
          if ( v30 < v9.m128i_i64[0] )
            v41 = v30;
          v42 = sub_1E5DD16BBF0(v40, v32, v41, v21);
          if ( v42 )
          {
            if ( v42 < 0 )
            {
              v38 = -1;
              goto LABEL_72;
            }
LABEL_70:
            v38 = 1;
            goto LABEL_72;
          }
          if ( v9.m128i_i64[0] < v30 )
          {
            v38 = -1;
            goto LABEL_72;
          }
          if ( v9.m128i_i64[0] > v30 )
            goto LABEL_70;
          v38 = 0;
LABEL_72:
          if ( v38 >= 0 )
          {
            sub_1E5DCC1EB30(v47, (__int64)&v49);
            sub_1E5DCC1EB30(v47 + 32, (__int64)&v51);
            sub_1E5DCC1EB30(v47 + 64, (__int64)&v53);
            v6 = v48;
            *(_DWORD *)(v47 + 96) = v55;
            *(_QWORD *)(v47 + 104) = v56;
            *(_QWORD *)(v47 + 112) = v57;
            v5 = a1;
            goto LABEL_75;
          }
          sub_1E5DCC1EB30(v47, v27 - 24);
          sub_1E5DCC1EB30(v47 + 32, v27 + 8);
          sub_1E5DCC1EB30(v47 + 64, v27 + 40);
          *(_DWORD *)(v47 + 96) = *(_DWORD *)(v27 + 72);
          *(_QWORD *)(v47 + 104) = *(_QWORD *)(v27 + 80);
          *(_QWORD *)(v47 + 112) = *(_QWORD *)(v27 + 88);
          v28 = v58;
          v47 = v27 - 24;
        }
      }
      if ( v6 != v5 )
      {
        v26 = v6 + 184;
        do
        {
          v26 -= 120;
          sub_1E5DCC1EB30(v26 - 64, v26 - 184);
          sub_1E5DCC1EB30(v26 - 32, v26 - 152);
          sub_1E5DCC1EB30(v26, v26 - 120);
          *(_DWORD *)(v26 + 32) = *(_DWORD *)(v26 - 88);
          *(_QWORD *)(v26 + 40) = *(_QWORD *)(v26 - 80);
          *(_QWORD *)(v26 + 48) = *(_QWORD *)(v26 - 72);
        }
        while ( v26 - 184 != v5 );
      }
      sub_1E5DCC1EB30(v5, (__int64)&v49);
      sub_1E5DCC1EB30(v5 + 32, (__int64)&v51);
      sub_1E5DCC1EB30(v5 + 64, (__int64)&v53);
      *(_DWORD *)(v5 + 96) = v55;
      *(_QWORD *)(v5 + 104) = v56;
      *(_QWORD *)(v5 + 112) = v57;
LABEL_75:
      if ( *((_QWORD *)&v54 + 1) > 0xFu )
      {
        v43 = (void *)v53;
        if ( (unsigned __int64)(*((_QWORD *)&v54 + 1) + 1LL) >= 0x1000 )
        {
          v43 = *(void **)(v53 - 8);
          if ( (unsigned __int64)(v53 - (_QWORD)v43 - 8) > 0x1F )
          {
LABEL_89:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEE8F4DLL);
          }
        }
        sub_1E5DD09C290(v43);
      }
      if ( *((_QWORD *)&v52 + 1) > 0xFu )
      {
        v44 = (void *)v51;
        if ( (unsigned __int64)(*((_QWORD *)&v52 + 1) + 1LL) >= 0x1000 )
        {
          v44 = *(void **)(v51 - 8);
          if ( (unsigned __int64)(v51 - (_QWORD)v44 - 8) > 0x1F )
            goto LABEL_89;
        }
        sub_1E5DD09C290(v44);
      }
      if ( v50.m128i_i64[1] > 0xFuLL )
      {
        v45 = (void *)v49;
        if ( (unsigned __int64)(v50.m128i_i64[1] + 1) >= 0x1000 )
        {
          v45 = *(void **)(v49 - 8);
          if ( (unsigned __int64)(v49 - (_QWORD)v45 - 8) > 0x1F )
            goto LABEL_89;
        }
        sub_1E5DD09C290(v45);
      }
      v4 = a2;
      v6 += 120;
    }
  }
  return v4;
}

