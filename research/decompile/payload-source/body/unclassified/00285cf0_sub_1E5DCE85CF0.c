// RVA 0x285cf0  size 1566 B  kind function
// class -
// symbol sub_1E5DCE85CF0  category unclassified
// body is Hex-Rays output, unmodified: 00285cf0.c
// RVA 0x285CF0  EA 0x1E5DCE85CF0  size 1566
// name sub_1E5DCE85CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE85CF0(_BYTE *a1, _BYTE *a2)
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
  int v13; // r15d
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
  __int64 v38; // rdi
  void *v39; // rcx
  LPVOID *v40; // rax
  LPVOID *v41; // rax
  LPVOID v42[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v43; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v44; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-80h]
  unsigned __int64 v47; // [rsp+88h] [rbp-78h]
  _BYTE *v48; // [rsp+90h] [rbp-70h]
  __int128 v49; // [rsp+98h] [rbp-68h]
  __m128i v50; // [rsp+A8h] [rbp-58h]
  _BYTE v51[32]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v52[32]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v53[32]; // [rsp+F8h] [rbp-8h] BYREF
  int v54; // [rsp+118h] [rbp+18h]
  _BYTE v55[32]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE *v56; // [rsp+140h] [rbp+40h]
  _BYTE *v57; // [rsp+148h] [rbp+48h]
  __int64 v58; // [rsp+150h] [rbp+50h]
  __int64 v59; // [rsp+158h] [rbp+58h]
  _BYTE v60[32]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v61[56]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v62; // [rsp+1B8h] [rbp+B8h]
  BOOL v63; // [rsp+210h] [rbp+110h]
  __int64 v64; // [rsp+220h] [rbp+120h]
  __int64 v65; // [rsp+228h] [rbp+128h]

  if ( a1 && a2 )
  {
    *(_OWORD *)v42 = 0;
    v43 = 0;
    v44 = 0;
    v4 = -1;
    v5 = -1;
    do
      ++v5;
    while ( a1[v5] );
    std::string::string(v42, a1, v5);
    *(_OWORD *)lpMem = 0;
    v46 = 0;
    v47 = 0;
    do
      ++v4;
    while ( a2[v4] );
    std::string::string(lpMem, a2, v4);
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
    v63 = !v8;
    v9 = 0;
    while ( 1 )
    {
      v10 = a1[v9++];
      v11 = (LPVOID *)v42[0];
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
      v15 = a1[v14++];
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
      v17 = a1[v16++];
      if ( v17 != aPlayers[v16 - 1] )
        break;
      if ( v16 == 8 )
      {
        v13 = 2;
        goto LABEL_41;
      }
    }
    if ( !(unsigned int)sub_1E5DD16BEE0(a1, "entities") )
    {
      v13 = 3;
      goto LABEL_41;
    }
    if ( !(unsigned int)sub_1E5DD16BEE0(a1, "exploits") )
    {
      v13 = 4;
      goto LABEL_41;
    }
    v18 = 0;
    while ( 1 )
    {
      v19 = a1[v18++];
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
      v21 = a1[v20++];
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
      v23 = a1[v22++];
      if ( v23 != aLogger[v22 - 1] )
        break;
      if ( v22 == 7 )
      {
        v13 = 7;
        goto LABEL_41;
      }
    }
    if ( !(unsigned int)sub_1E5DD16BEE0(a1, "playerlist") )
    {
      v13 = 8;
LABEL_41:
      v24 = (const void **)qword_1E5DD3D5F88;
      v25 = qword_1E5DD3D5F90;
      v64 = qword_1E5DD3D5F90;
      if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
      {
        v26 = v43;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v28 = v44;
        do
        {
          v29 = v42;
          if ( v28 > 0xF )
            v29 = v11;
          v30 = (size_t)v24[2];
          v31 = v24;
          if ( (unsigned __int64)v24[3] > 0xF )
            v31 = *v24;
          if ( v30 == v26 )
          {
            if ( !v30 || (v8 = memcmp(v31, v29, v30) == 0, v25 = v64, v8) )
            {
              v32 = lpMem;
              if ( v47 > 0xF )
                v32 = v12;
              v33 = (size_t)v24[10];
              v34 = v24 + 8;
              if ( (unsigned __int64)v24[11] > 0xF )
                v34 = v24[8];
              if ( v33 == v46 )
              {
                if ( !v33 || !memcmp(v34, v32, v33) )
                {
                  v56 = v60;
                  v65 = sub_1E5DCC0F400((__int64)v60, (__int64)(v24 + 13));
                  v57 = v61;
                  v49 = 0;
                  v50 = 0;
                  v35 = v42;
                  if ( v28 > 0xF )
                    v35 = v11;
                  if ( v26 > 0x7FFFFFFFFFFFFFFFLL )
                    std::_Xlength_error();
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
                    *(_QWORD *)&v49 = operator_new(v36 + 1);
                    v50.m128i_i64[0] = v26;
                    v50.m128i_i64[1] = v36;
                    memmove((void *)v49, v35, v26 + 1);
                  }
                  else
                  {
                    v50.m128i_i64[0] = v26;
                    v50.m128i_i64[1] = 15;
                    v49 = *(_OWORD *)v35;
                  }
                  v48 = v51;
                  sub_1E5DCC0F400((__int64)v51, (__int64)v24);
                  v37 = v24 + 4;
                  sub_1E5DCC0F400((__int64)v52, (__int64)(v24 + 4));
                  sub_1E5DCC0F400((__int64)v53, (__int64)(v24 + 8));
                  v54 = *((_DWORD *)v24 + 24);
                  sub_1E5DCC0F400((__int64)v55, (__int64)(v24 + 13));
                  v62 = 0;
                  v38 = sub_1E5DD09BEE4(176);
                  v48 = (_BYTE *)v38;
                  *(_QWORD *)v38 = std::_Func_impl_no_alloc_class__void_ui_lua::add_groupboxes_lua_support_char_const___char_const____::_39_::_lambda_1__void__::vtable;
                  v58 = v38 + 8;
                  *(_OWORD *)(v38 + 8) = v49;
                  *(__m128i *)(v38 + 24) = v50;
                  v50 = si128;
                  LOBYTE(v49) = 0;
                  v59 = v38 + 40;
                  sub_1E5DCC0F400(v38 + 40, (__int64)v51);
                  sub_1E5DCC0F400(v38 + 72, (__int64)v52);
                  sub_1E5DCC0F400(v38 + 104, (__int64)v53);
                  *(_DWORD *)(v38 + 136) = v54;
                  sub_1E5DCC0F400(v38 + 144, (__int64)v55);
                  v62 = v38;
                  if ( (unsigned __int64)v24[7] > 0xF )
                    v37 = (_QWORD *)*v37;
                  sub_1E5DCE93380(v13, 0, v63, (_DWORD)v37, (__int64)v61, 0, 1, v65, v13 != 7);
                  sub_1E5DCC9D6F0((__int64)v51);
                  if ( v50.m128i_i64[1] > 0xFuLL )
                  {
                    v39 = (void *)v49;
                    if ( (unsigned __int64)(v50.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v39 = *(void **)(v49 - 8);
                      if ( (unsigned __int64)(v49 - (_QWORD)v39 - 8) > 0x1F )
                        invalid_parameter_noinfo_noreturn();
                    }
                    operator_delete(v39);
                  }
                  v11 = (LPVOID *)v42[0];
                  v28 = v44;
                  v12 = (LPVOID *)lpMem[0];
                }
                v25 = v64;
              }
            }
          }
          v24 += 17;
        }
        while ( v24 != (const void **)v25 );
      }
    }
    if ( v47 > 0xF )
    {
      v40 = v12;
      if ( v47 + 1 >= 0x1000 )
      {
        v12 = (LPVOID *)*(v12 - 1);
        if ( (unsigned __int64)((char *)v40 - (char *)v12 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v12);
    }
    if ( v44 > 0xF )
    {
      v41 = v11;
      if ( v44 + 1 >= 0x1000 )
      {
        v11 = (LPVOID *)*(v11 - 1);
        if ( (unsigned __int64)((char *)v41 - (char *)v11 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v11);
    }
  }
}

