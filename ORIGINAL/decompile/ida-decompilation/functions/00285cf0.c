// RVA 0x285CF0  EA 0x1E5DCE85CF0  size 1566
// name sub_1E5DCE85CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE85CF0(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  char v8; // cl
  bool v9; // zf
  __int64 v10; // rcx
  char v11; // al
  LPVOID *v12; // r12
  LPVOID *v13; // rdi
  int v14; // r15d
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rcx
  char v20; // al
  __int64 v21; // rcx
  char v22; // al
  __int64 v23; // rcx
  char v24; // al
  _QWORD *v25; // rsi
  __int64 v26; // rax
  unsigned __int64 v27; // r14
  __m128i si128; // xmm6
  unsigned __int64 v29; // rbx
  LPVOID *v30; // rdx
  __int64 v31; // r8
  _QWORD *v32; // rcx
  LPVOID *v33; // rdx
  __int64 v34; // r8
  char *v35; // rcx
  LPVOID *v36; // rdi
  unsigned __int64 v37; // rbx
  _QWORD *v38; // r12
  __int64 v39; // rdi
  void *v40; // rcx
  LPVOID *v41; // rax
  LPVOID *v42; // rax
  LPVOID v43[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v44; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v45; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+80h] [rbp-80h]
  unsigned __int64 v48; // [rsp+88h] [rbp-78h]
  _BYTE *v49; // [rsp+90h] [rbp-70h]
  __int128 v50; // [rsp+98h] [rbp-68h]
  __m128i v51; // [rsp+A8h] [rbp-58h]
  _BYTE v52[32]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v53[32]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v54[32]; // [rsp+F8h] [rbp-8h] BYREF
  int v55; // [rsp+118h] [rbp+18h]
  _BYTE v56[32]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE *v57; // [rsp+140h] [rbp+40h]
  _BYTE *v58; // [rsp+148h] [rbp+48h]
  __int64 v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+158h] [rbp+58h]
  _BYTE v61[32]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v62[56]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v63; // [rsp+1B8h] [rbp+B8h]
  BOOL v64; // [rsp+210h] [rbp+110h]
  __int64 v65; // [rsp+220h] [rbp+120h]
  __int64 v66; // [rsp+228h] [rbp+128h]

  if ( a1 && a2 )
  {
    *(_OWORD *)v43 = 0;
    v44 = 0;
    v45 = 0;
    v4 = -1;
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(a1 + v5) );
    sub_1E5DCC0CA90((__int64 *)v43, a1, v5);
    *(_OWORD *)lpMem = 0;
    v47 = 0;
    v48 = 0;
    do
      ++v4;
    while ( *(_BYTE *)(a2 + v4) );
    sub_1E5DCC0CA90((__int64 *)lpMem, a2, v4);
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_BYTE *)(a2 + v7++);
      v9 = v8 == aLeft[v7 - 1];
      if ( v8 != aLeft[v7 - 1] )
        break;
      if ( v7 == 5 )
      {
        v9 = v8 == aLeft[4];
        break;
      }
    }
    v64 = !v9;
    v10 = 0;
    while ( 1 )
    {
      v11 = *(_BYTE *)(a1 + v10++);
      v12 = (LPVOID *)v43[0];
      v13 = (LPVOID *)lpMem[0];
      if ( v11 != aLegit[v10 - 1] )
        break;
      if ( v10 == 6 )
      {
        v14 = 0;
        goto LABEL_41;
      }
    }
    v15 = 0;
    while ( 1 )
    {
      v16 = *(_BYTE *)(a1 + v15++);
      if ( v16 != aRage[v15 - 1] )
        break;
      if ( v15 == 5 )
      {
        v14 = 1;
        goto LABEL_41;
      }
    }
    v17 = 0;
    while ( 1 )
    {
      v18 = *(_BYTE *)(a1 + v17++);
      if ( v18 != aPlayers[v17 - 1] )
        break;
      if ( v17 == 8 )
      {
        v14 = 2;
        goto LABEL_41;
      }
    }
    if ( !(unsigned int)sub_1E5DD16BEE0(a1, "entities") )
    {
      v14 = 3;
      goto LABEL_41;
    }
    if ( !(unsigned int)sub_1E5DD16BEE0(a1, "exploits") )
    {
      v14 = 4;
      goto LABEL_41;
    }
    v19 = 0;
    while ( 1 )
    {
      v20 = *(_BYTE *)(a1 + v19++);
      if ( v20 != aMisc[v19 - 1] )
        break;
      if ( v19 == 5 )
      {
        v14 = 5;
        goto LABEL_41;
      }
    }
    v21 = 0;
    while ( 1 )
    {
      v22 = *(_BYTE *)(a1 + v21++);
      if ( v22 != aLua[v21 - 1] )
        break;
      if ( v21 == 4 )
      {
        v14 = 6;
        goto LABEL_41;
      }
    }
    v23 = 0;
    while ( 1 )
    {
      v24 = *(_BYTE *)(a1 + v23++);
      if ( v24 != aLogger[v23 - 1] )
        break;
      if ( v23 == 7 )
      {
        v14 = 7;
        goto LABEL_41;
      }
    }
    if ( !(unsigned int)sub_1E5DD16BEE0(a1, "playerlist") )
    {
      v14 = 8;
LABEL_41:
      v25 = qword_1E5DD3D5F88;
      v26 = qword_1E5DD3D5F90;
      v65 = qword_1E5DD3D5F90;
      if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
      {
        v27 = v44;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v29 = v45;
        do
        {
          v30 = v43;
          if ( v29 > 0xF )
            v30 = v12;
          v31 = v25[2];
          v32 = v25;
          if ( v25[3] > 0xFu )
            v32 = (_QWORD *)*v25;
          if ( v31 == v27 )
          {
            if ( !v31 || (v9 = (unsigned int)sub_1E5DD16BBF0(v32, v30, v31, v6) == 0, v26 = v65, v9) )
            {
              v33 = lpMem;
              if ( v48 > 0xF )
                v33 = v13;
              v34 = v25[10];
              v35 = (char *)(v25 + 8);
              if ( v25[11] > 0xFu )
                v35 = (char *)v25[8];
              if ( v34 == v47 )
              {
                if ( !v34 || !(unsigned int)sub_1E5DD16BBF0(v35, v33, v34, v6) )
                {
                  v57 = v61;
                  v66 = sub_1E5DCC0F400((__int64)v61, (__int64)(v25 + 13));
                  v58 = v62;
                  v50 = 0;
                  v51 = 0;
                  v36 = v43;
                  if ( v29 > 0xF )
                    v36 = v12;
                  if ( v27 > 0x7FFFFFFFFFFFFFFFLL )
                    goto LABEL_88;
                  if ( v27 > 0xF )
                  {
                    v37 = v27 | 0xF;
                    if ( (v27 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( v37 < 0x16 )
                        v37 = 22;
                    }
                    else
                    {
                      v37 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    *(_QWORD *)&v50 = sub_1E5DCC108E0(v37 + 1);
                    v51.m128i_i64[0] = v27;
                    v51.m128i_i64[1] = v37;
                    sub_1E5DD16B4D0(v50, v36, v27 + 1);
                  }
                  else
                  {
                    v51.m128i_i64[0] = v27;
                    v51.m128i_i64[1] = 15;
                    v50 = *(_OWORD *)v36;
                  }
                  v49 = v52;
                  sub_1E5DCC0F400((__int64)v52, (__int64)v25);
                  v38 = v25 + 4;
                  sub_1E5DCC0F400((__int64)v53, (__int64)(v25 + 4));
                  sub_1E5DCC0F400((__int64)v54, (__int64)(v25 + 8));
                  v55 = *((_DWORD *)v25 + 24);
                  sub_1E5DCC0F400((__int64)v56, (__int64)(v25 + 13));
                  v63 = 0;
                  v39 = sub_1E5DD09BEE4(176);
                  v49 = (_BYTE *)v39;
                  *(_QWORD *)v39 = ___7___Func_impl_no_alloc_V_lambda_1___CH___add_groupboxes_lua_support_ui_lua__YAXPEBD0_Z_X__V_std__6B_;
                  v59 = v39 + 8;
                  *(_OWORD *)(v39 + 8) = v50;
                  *(__m128i *)(v39 + 24) = v51;
                  v51 = si128;
                  LOBYTE(v50) = 0;
                  v60 = v39 + 40;
                  sub_1E5DCC0F400(v39 + 40, (__int64)v52);
                  sub_1E5DCC0F400(v39 + 72, (__int64)v53);
                  sub_1E5DCC0F400(v39 + 104, (__int64)v54);
                  *(_DWORD *)(v39 + 136) = v55;
                  sub_1E5DCC0F400(v39 + 144, (__int64)v56);
                  v63 = v39;
                  if ( v25[7] > 0xFu )
                    v38 = (_QWORD *)*v38;
                  sub_1E5DCE93380(v14, 0, v64, (_DWORD)v38, (__int64)v62, 0, 1, v66, v14 != 7);
                  sub_1E5DCC9D6F0((__int64)v52);
                  if ( v51.m128i_i64[1] > 0xFuLL )
                  {
                    v40 = (void *)v50;
                    if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v40 = *(void **)(v50 - 8);
                      if ( (unsigned __int64)(v50 - (_QWORD)v40 - 8) > 0x1F )
                        goto LABEL_87;
                    }
                    sub_1E5DD09C290(v40);
                  }
                  v12 = (LPVOID *)v43[0];
                  v29 = v45;
                  v13 = (LPVOID *)lpMem[0];
                }
                v26 = v65;
              }
            }
          }
          v25 += 17;
        }
        while ( v25 != (_QWORD *)v26 );
      }
    }
    if ( v48 > 0xF )
    {
      v41 = v13;
      if ( v48 + 1 >= 0x1000 )
      {
        v13 = (LPVOID *)*(v13 - 1);
        if ( (unsigned __int64)((char *)v41 - (char *)v13 - 8) > 0x1F )
          goto LABEL_86;
      }
      sub_1E5DD09C290(v13);
    }
    if ( v45 <= 0xF )
      return;
    v42 = v12;
    if ( v45 + 1 < 0x1000 || (v12 = (LPVOID *)*(v12 - 1), (unsigned __int64)((char *)v42 - (char *)v12 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v12);
      return;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_86:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_87:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_88:
    sub_1E5DCC05CE0();
  }
}

