// RVA 0x285CF0  EA 0x1E5DCE85CF0  size 1566
// name sub_1E5DCE85CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE85CF0(char *Str1, _BYTE *a2)
{
  size_t v4; // rdi
  size_t v5; // r8
  __int64 v6; // rax
  char v7; // cl
  bool v8; // zf
  __int64 v9; // rcx
  char v10; // al
  LPVOID *v11; // r12
  LPVOID *v12; // rdi
  unsigned int v13; // r15d
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // rcx
  char v21; // al
  __int64 v22; // rcx
  char v23; // al
  const void **v24; // rsi
  __int64 v25; // rax
  unsigned __int64 v26; // r14
  __m128i si128; // xmm6
  unsigned __int64 v28; // rbx
  LPVOID *v29; // rdx
  size_t v30; // r8
  const void *v31; // rcx
  LPVOID *v32; // rdx
  size_t v33; // r8
  const void *v34; // rcx
  LPVOID *v35; // rdi
  unsigned __int64 v36; // rbx
  _QWORD *v37; // r12
  char *v38; // rdi
  void *v39; // rcx
  LPVOID *v40; // rax
  LPVOID *v41; // rax
  int v42; // [rsp+28h] [rbp-D8h]
  int v43; // [rsp+30h] [rbp-D0h]
  int v44; // [rsp+40h] [rbp-C0h]
  LPVOID Src[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v46; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v47; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+80h] [rbp-80h]
  unsigned __int64 v50; // [rsp+88h] [rbp-78h]
  _BYTE *v51; // [rsp+90h] [rbp-70h]
  __int128 v52; // [rsp+98h] [rbp-68h]
  __m128i v53; // [rsp+A8h] [rbp-58h]
  _BYTE v54[32]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v55[32]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v56[32]; // [rsp+F8h] [rbp-8h] BYREF
  int v57; // [rsp+118h] [rbp+18h]
  _BYTE v58[32]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE *v59; // [rsp+140h] [rbp+40h]
  _BYTE *v60; // [rsp+148h] [rbp+48h]
  char *v61; // [rsp+150h] [rbp+50h]
  char *v62; // [rsp+158h] [rbp+58h]
  _BYTE v63[32]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v64[56]; // [rsp+180h] [rbp+80h] BYREF
  char *v65; // [rsp+1B8h] [rbp+B8h]
  BOOL v66; // [rsp+210h] [rbp+110h]
  __int64 v67; // [rsp+220h] [rbp+120h]
  __int64 v68; // [rsp+228h] [rbp+128h]

  if ( Str1 && a2 )
  {
    *(_OWORD *)Src = 0;
    v46 = 0;
    v47 = 0;
    v4 = -1;
    v5 = -1;
    do
      ++v5;
    while ( Str1[v5] );
    sub_1E5DCC0CA90(Src, Str1, v5);
    *(_OWORD *)lpMem = 0;
    v49 = 0;
    v50 = 0;
    do
      ++v4;
    while ( a2[v4] );
    sub_1E5DCC0CA90(lpMem, a2, v4);
    v6 = 0;
    while ( 1 )
    {
      v7 = a2[v6++];
      v8 = v7 == aLeft[v6 - 1];
      if ( v7 != aLeft[v6 - 1] )
        break;
      if ( v6 == 5 )
      {
        v8 = v7 == aLeft[4];
        break;
      }
    }
    v66 = !v8;
    v9 = 0;
    while ( 1 )
    {
      v10 = Str1[v9++];
      v11 = (LPVOID *)Src[0];
      v12 = (LPVOID *)lpMem[0];
      if ( v10 != aLegit[v9 - 1] )
        break;
      if ( v9 == 6 )
      {
        v13 = 0;
        goto LABEL_41;
      }
    }
    v14 = 0;
    while ( 1 )
    {
      v15 = Str1[v14++];
      if ( v15 != aRage[v14 - 1] )
        break;
      if ( v14 == 5 )
      {
        v13 = 1;
        goto LABEL_41;
      }
    }
    v16 = 0;
    while ( 1 )
    {
      v17 = Str1[v16++];
      if ( v17 != aPlayers[v16 - 1] )
        break;
      if ( v16 == 8 )
      {
        v13 = 2;
        goto LABEL_41;
      }
    }
    if ( !strcmp(Str1, "entities") )
    {
      v13 = 3;
      goto LABEL_41;
    }
    if ( !strcmp(Str1, "exploits") )
    {
      v13 = 4;
      goto LABEL_41;
    }
    v18 = 0;
    while ( 1 )
    {
      v19 = Str1[v18++];
      if ( v19 != aMisc[v18 - 1] )
        break;
      if ( v18 == 5 )
      {
        v13 = 5;
        goto LABEL_41;
      }
    }
    v20 = 0;
    while ( 1 )
    {
      v21 = Str1[v20++];
      if ( v21 != aLua[v20 - 1] )
        break;
      if ( v20 == 4 )
      {
        v13 = 6;
        goto LABEL_41;
      }
    }
    v22 = 0;
    while ( 1 )
    {
      v23 = Str1[v22++];
      if ( v23 != aLogger[v22 - 1] )
        break;
      if ( v22 == 7 )
      {
        v13 = 7;
        goto LABEL_41;
      }
    }
    if ( !strcmp(Str1, "playerlist") )
    {
      v13 = 8;
LABEL_41:
      v24 = (const void **)qword_1E5DD3D5F88;
      v25 = qword_1E5DD3D5F90;
      v67 = qword_1E5DD3D5F90;
      if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
      {
        v26 = v46;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v28 = v47;
        do
        {
          v29 = Src;
          if ( v28 > 0xF )
            v29 = v11;
          v30 = (size_t)v24[2];
          v31 = v24;
          if ( (unsigned __int64)v24[3] > 0xF )
            v31 = *v24;
          if ( v30 == v26 )
          {
            if ( !v30 || (v8 = memcmp(v31, v29, v30) == 0, v25 = v67, v8) )
            {
              v32 = lpMem;
              if ( v50 > 0xF )
                v32 = v12;
              v33 = (size_t)v24[10];
              v34 = v24 + 8;
              if ( (unsigned __int64)v24[11] > 0xF )
                v34 = v24[8];
              if ( v33 == v49 )
              {
                if ( !v33 || !memcmp(v34, v32, v33) )
                {
                  v59 = v63;
                  v68 = sub_1E5DCC0F400((__int64)v63, (__int64)(v24 + 13));
                  v60 = v64;
                  v52 = 0;
                  v53 = 0;
                  v35 = Src;
                  if ( v28 > 0xF )
                    v35 = v11;
                  if ( v26 > 0x7FFFFFFFFFFFFFFFLL )
                    sub_1E5DCC05CE0();
                  if ( v26 > 0xF )
                  {
                    v36 = v26 | 0xF;
                    if ( (v26 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( v36 < 0x16 )
                        v36 = 22;
                    }
                    else
                    {
                      v36 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    *(_QWORD *)&v52 = sub_1E5DCC108E0(v36 + 1);
                    v53.m128i_i64[0] = v26;
                    v53.m128i_i64[1] = v36;
                    memcpy((void *)v52, v35, v26 + 1);
                  }
                  else
                  {
                    v53.m128i_i64[0] = v26;
                    v53.m128i_i64[1] = 15;
                    v52 = *(_OWORD *)v35;
                  }
                  v51 = v54;
                  sub_1E5DCC0F400((__int64)v54, (__int64)v24);
                  v37 = v24 + 4;
                  sub_1E5DCC0F400((__int64)v55, (__int64)(v24 + 4));
                  sub_1E5DCC0F400((__int64)v56, (__int64)(v24 + 8));
                  v57 = *((_DWORD *)v24 + 24);
                  sub_1E5DCC0F400((__int64)v58, (__int64)(v24 + 13));
                  v65 = nullptr;
                  v38 = (char *)operator new(0xB0u);
                  v51 = v38;
                  *(_QWORD *)v38 = ___7___Func_impl_no_alloc_V_lambda_1___CH___add_groupboxes_lua_support_ui_lua__YAXPEBD0_Z_X__V_std__6B_;
                  v61 = v38 + 8;
                  *(_OWORD *)(v38 + 8) = v52;
                  *(__m128i *)(v38 + 24) = v53;
                  v53 = si128;
                  LOBYTE(v52) = 0;
                  v62 = v38 + 40;
                  sub_1E5DCC0F400((__int64)(v38 + 40), (__int64)v54);
                  sub_1E5DCC0F400((__int64)(v38 + 72), (__int64)v55);
                  sub_1E5DCC0F400((__int64)(v38 + 104), (__int64)v56);
                  *((_DWORD *)v38 + 34) = v57;
                  sub_1E5DCC0F400((__int64)(v38 + 144), (__int64)v58);
                  v65 = v38;
                  if ( (unsigned __int64)v24[7] > 0xF )
                    v37 = (_QWORD *)*v37;
                  LOBYTE(v44) = v13 != 7;
                  LOBYTE(v43) = 1;
                  LOBYTE(v42) = 0;
                  sub_1E5DCE93380(v13, 0, v66, v37, v64, v42, v43, v68, v44);
                  sub_1E5DCC9D6F0((__int64)v54);
                  if ( v53.m128i_i64[1] > 0xFuLL )
                  {
                    v39 = (void *)v52;
                    if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v39 = *(void **)(v52 - 8);
                      if ( (unsigned __int64)(v52 - (_QWORD)v39 - 8) > 0x1F )
                        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    }
                    j_j_j__free_base(v39);
                  }
                  v11 = (LPVOID *)Src[0];
                  v28 = v47;
                  v12 = (LPVOID *)lpMem[0];
                }
                v25 = v67;
              }
            }
          }
          v24 += 17;
        }
        while ( v24 != (const void **)v25 );
      }
    }
    if ( v50 > 0xF )
    {
      v40 = v12;
      if ( v50 + 1 >= 0x1000 )
      {
        v12 = (LPVOID *)*(v12 - 1);
        if ( (unsigned __int64)((char *)v40 - (char *)v12 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v12);
    }
    if ( v47 > 0xF )
    {
      v41 = v11;
      if ( v47 + 1 >= 0x1000 )
      {
        v11 = (LPVOID *)*(v11 - 1);
        if ( (unsigned __int64)((char *)v41 - (char *)v11 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v11);
    }
  }
}

