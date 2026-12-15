// RVA 0x261230  size 1584 B  kind function
// class -
// symbol sub_1E5DCE61230  category crt-stl
// body is Hex-Rays output, unmodified: 00261230.c
// RVA 0x261230  EA 0x1E5DCE61230  size 1584
// name sub_1E5DCE61230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE61230(unsigned __int64 a1)
{
  int v1; // esi
  __int64 v2; // rdi
  __m128i si128; // xmm6
  int v4; // eax
  __int64 v5; // rcx
  bool v6; // zf
  bool v7; // sf
  bool v8; // of
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebx
  int v15; // r12d
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  int v18; // r15d
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  __int64 *v21; // rbx
  int v22; // ecx
  LPVOID v23; // r14
  _QWORD *v24; // rdx
  int v25; // ecx
  _BYTE *v26; // r8
  int v27; // edi
  _QWORD *v28; // rax
  __int64 v29; // rax
  __int64 **v30; // rcx
  __int64 *j; // rax
  __int64 *k; // rcx
  void *v33; // rcx
  void *v34; // rcx
  _QWORD *v35; // rdi
  void *v36; // rbx
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 i; // rcx
  __int64 *v40; // r14
  __int64 v41; // rcx
  int v42; // r15d
  int v43; // edi
  __int64 v44; // r9
  unsigned __int8 *v45; // r10
  int v46; // eax
  unsigned __int64 v47; // rdx
  int v48; // eax
  LPVOID lpMem; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v50; // [rsp+30h] [rbp-D8h]
  _OWORD v51[2]; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v52[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v53; // [rsp+88h] [rbp-80h] BYREF
  __int128 v54; // [rsp+98h] [rbp-70h]
  _OWORD v55[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-40h]
  _BYTE v57[24]; // [rsp+D0h] [rbp-38h] BYREF
  int v58; // [rsp+E8h] [rbp-20h]
  __int128 v59; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v60; // [rsp+100h] [rbp-8h]
  LPVOID *p_lpMem; // [rsp+110h] [rbp+8h]
  __int64 v62; // [rsp+118h] [rbp+10h]
  unsigned __int64 v63; // [rsp+168h] [rbp+60h] BYREF

  v63 = a1;
  v1 = 0;
  v2 = qword_1E5DD769E88;
  if ( qword_1E5DD769E88 != (_QWORD)xmmword_1E5DD769E90 )
  {
    v52[0] = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v52[1] = si128;
    LOBYTE(v52[0]) = 0;
    v52[2] = 0;
    v53 = 0;
    *(_QWORD *)&v54 = 0;
    *((_QWORD *)&v54 + 1) = 15;
    LOBYTE(v53) = 0;
    v55[0] = 0;
    memset(v57, 0, sizeof(v57));
    v55[1] = xmmword_1E5DD769EA0;
    v56 = qword_1E5DD769EB0;
    v4 = _mm_cvtsi128_si32((__m128i)xmmword_1E5DD769EA0);
    v5 = DWORD2(xmmword_1E5DD769EA0);
    v8 = __OFSUB__(DWORD2(xmmword_1E5DD769EA0), v4);
    v6 = DWORD2(xmmword_1E5DD769EA0) == v4;
    v7 = DWORD2(xmmword_1E5DD769EA0) - v4 < 0;
    if ( DWORD2(xmmword_1E5DD769EA0) == v4 )
    {
      v5 = HIDWORD(xmmword_1E5DD769EA0);
      v8 = __OFSUB__(HIDWORD(xmmword_1E5DD769EA0), DWORD1(xmmword_1E5DD769EA0));
      v6 = HIDWORD(xmmword_1E5DD769EA0) == DWORD1(xmmword_1E5DD769EA0);
      v7 = HIDWORD(xmmword_1E5DD769EA0) - DWORD1(xmmword_1E5DD769EA0) < 0;
    }
    if ( v7 ^ v8 | v6 )
    {
      sub_1E5DCE576D0(v5, (unsigned int *)&v63, (unsigned int *)&qword_1E5DD769EB0);
      v13 = qword_1E5DD769EB0;
      v14 = v63;
      if ( (_DWORD)qword_1E5DD769EB0 != (_DWORD)v63
        || (v15 = HIDWORD(qword_1E5DD769EB0), HIDWORD(qword_1E5DD769EB0) != HIDWORD(v63)) )
      {
        qword_1E5DD769EB0 = v63;
        byte_1E5DD769EE8 = 1;
        sub_1E5DCE639A0(v12, v11);
        v15 = HIDWORD(qword_1E5DD769EB0);
        v13 = qword_1E5DD769EB0;
        v2 = qword_1E5DD769E88;
      }
      if ( v15 )
      {
        v40 = (__int64 *)(v2 + 24LL * v13);
        v42 = sub_1E5DCE58740(3LL * v13, (int *)&v63);
        v43 = v42 - 1;
        if ( v42 - 1 > 0 )
        {
          v44 = v43;
          v45 = (unsigned __int8 *)(*v40 + 12LL * v43);
          do
          {
            v41 = *v45;
            LOBYTE(v41) = v41 & 0xC0;
            if ( (_BYTE)v41 != 0x80 )
              break;
            --v43;
            --v44;
            v45 -= 12;
          }
          while ( v44 > 0 );
        }
        sub_1E5DCE576D0(v41, (unsigned int *)&v63, (unsigned int *)&qword_1E5DD769EB0);
        *((_QWORD *)&v55[0] + 1) = v63;
        *(_QWORD *)&v55[0] = v63 - 0x100000000LL;
        HIDWORD(qword_1E5DD769EB0) = v15 - 1;
        for ( i = *v40; v43 < 0xAAAAAAAAAAAAAAABuLL * ((v40[1] - *v40) >> 2); i = *v40 )
        {
          v46 = v42--;
          if ( v46 <= v43 )
            break;
          sub_1E5DCC29E30((void **)&v53, *(_BYTE *)(12LL * v43 + i));
          memmove(
            (void *)(12LL * v43 + *v40),
            (const void *)(12LL * v43 + *v40 + 12),
            v40[1] - (12LL * v43 + *v40 + 12));
          v40[1] -= 12;
        }
      }
      else
      {
        if ( !v13 )
        {
LABEL_56:
          std::string::_Tidy_deallocate((__int64)&v53);
          std::string::_Tidy_deallocate((__int64)v52);
          return;
        }
        *(_QWORD *)&v54 = 1;
        LOWORD(v53) = 10;
        v63 = __PAIR64__(sub_1E5DCE58990(v12, v14 - 1), v14 - 1);
        *((_QWORD *)&v55[0] + 1) = v63;
        *(_QWORD *)&v55[0] = v63;
        sub_1E5DCE577E0(v16, (int *)v55 + 2);
        v17 = (_QWORD *)(qword_1E5DD769E88 + 24LL * (int)qword_1E5DD769EB0);
        v18 = sub_1E5DCE58990(3LL * (int)qword_1E5DD769EB0, (int)qword_1E5DD769EB0 - 1);
        sub_1E5DCE66350(v17 - 3, *(v17 - 2), *v17, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v17[1] - *v17) >> 2));
        v50 = 0;
        v19 = (_QWORD *)sub_1E5DD09BEE4(72);
        *v19 = v19;
        v19[1] = v19;
        v19[2] = v19;
        *((_WORD *)v19 + 12) = 257;
        lpMem = v19;
        v20 = qword_1E5DD76A210;
        v21 = *(__int64 **)qword_1E5DD76A210;
        if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD76A210 + 25LL) )
        {
          do
          {
            v22 = *((_DWORD *)v21 + 8);
            if ( v22 - 1 == (_DWORD)qword_1E5DD769EB0 )
              --v22;
            v58 = v22;
            sub_1E5DCC0F400((__int64)&v59, (__int64)(v21 + 5));
            v23 = lpMem;
            v24 = *((_QWORD **)lpMem + 1);
            v25 = 0;
            v26 = lpMem;
            v27 = v58;
            if ( !*((_BYTE *)v24 + 25) )
            {
              v28 = *((_QWORD **)lpMem + 1);
              do
              {
                v24 = v28;
                if ( *((_DWORD *)v28 + 8) >= v58 )
                {
                  v25 = 1;
                  v26 = v28;
                }
                else
                {
                  v25 = 0;
                  v28 += 2;
                }
                v28 = (_QWORD *)*v28;
              }
              while ( !*((_BYTE *)v28 + 25) );
            }
            *(_QWORD *)&v51[0] = v24;
            DWORD2(v51[0]) = v25;
            if ( v26[25] || v58 < *((_DWORD *)v26 + 8) )
            {
              if ( v50 == 0x38E38E38E38E38ELL )
                sub_1E5DCC2D740();
              p_lpMem = &lpMem;
              v62 = 0;
              v29 = sub_1E5DD09BEE4(72);
              *(_DWORD *)(v29 + 32) = v27;
              *(_OWORD *)(v29 + 40) = v59;
              *(__m128i *)(v29 + 56) = v60;
              v60 = si128;
              LOBYTE(v59) = 0;
              *(_QWORD *)v29 = v23;
              *(_QWORD *)(v29 + 8) = v23;
              *(_QWORD *)(v29 + 16) = v23;
              *(_WORD *)(v29 + 24) = 0;
              v62 = 0;
              sub_1E5DCC2E560(&lpMem, (__int64)v51, v29);
            }
            std::string::_Tidy_deallocate((__int64)&v59);
            v30 = (__int64 **)v21[2];
            if ( *((_BYTE *)v30 + 25) )
            {
              for ( j = (__int64 *)v21[1]; !*((_BYTE *)j + 25); j = (__int64 *)j[1] )
              {
                if ( v21 != (__int64 *)j[2] )
                  break;
                v21 = j;
              }
              v21 = j;
            }
            else
            {
              v21 = (__int64 *)v21[2];
              for ( k = *v30; !*((_BYTE *)k + 25); k = (__int64 *)*k )
                v21 = k;
            }
          }
          while ( !*((_BYTE *)v21 + 25) );
          v20 = qword_1E5DD76A210;
        }
        sub_1E5DCC633E0((__int64)&qword_1E5DD76A210, (__int64)&qword_1E5DD76A210, v20[1]);
        v20[1] = v20;
        *v20 = v20;
        v20[2] = v20;
        v33 = qword_1E5DD76A210;
        qword_1E5DD76A210 = lpMem;
        lpMem = v33;
        qword_1E5DD76A218 = v50;
        v50 = 0;
        sub_1E5DCE58E90((__int64)v33, qword_1E5DD769EB0);
        LODWORD(qword_1E5DD769EB0) = qword_1E5DD769EB0 - 1;
        HIDWORD(qword_1E5DD769EB0) = v18;
        v34 = lpMem;
        v35 = *((_QWORD **)lpMem + 1);
        if ( !*((_BYTE *)v35 + 25) )
        {
          do
          {
            sub_1E5DCC633E0((__int64)&lpMem, (__int64)&lpMem, v35[2]);
            v36 = v35;
            v37 = v35;
            v35 = (_QWORD *)*v35;
            std::string::_Tidy_deallocate((__int64)(v37 + 5));
            operator_delete(v36);
          }
          while ( !*((_BYTE *)v35 + 25) );
          v34 = lpMem;
        }
        operator_delete(v34);
      }
      HIBYTE(word_1E5DD769EDC) = 1;
      sub_1E5DCE639A0(i, v38);
      v47 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
      if ( (int)qword_1E5DD769EB0 + 1 < (int)v47 )
        LODWORD(v47) = qword_1E5DD769EB0 + 1;
      v48 = qword_1E5DD769EEC;
      if ( (int)qword_1E5DD769EB0 < (int)qword_1E5DD769EEC )
        v48 = qword_1E5DD769EB0;
      v10 = HIDWORD(qword_1E5DD769EEC);
      if ( SHIDWORD(qword_1E5DD769EEC) < (int)v47 )
        v10 = (unsigned int)v47;
      if ( v48 > 0 )
        v1 = v48;
      LODWORD(qword_1E5DD769EEC) = v1;
      if ( v1 < (int)v10 )
        v1 = v10;
      HIDWORD(qword_1E5DD769EEC) = v1;
      byte_1E5DD76A1C8 = 1;
    }
    else
    {
      sub_1E5DCE57250(v5, (char *)v51, (signed int *)&xmmword_1E5DD769EA0, (int *)&xmmword_1E5DD769EA0 + 2);
      v53 = v51[0];
      v54 = v51[1];
      v55[0] = xmmword_1E5DD769EA0;
      sub_1E5DCE60670(v9);
    }
    *(_OWORD *)v57 = xmmword_1E5DD769EA0;
    *(_QWORD *)&v57[16] = qword_1E5DD769EB0;
    sub_1E5DCE57CB0(v10, (const void **)v52);
    goto LABEL_56;
  }
}

