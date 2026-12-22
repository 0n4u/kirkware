// RVA 0x260DD0  EA 0x1E5DCE60DD0  size 1119
// name sub_1E5DCE60DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE60DD0(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // rdi
  unsigned __int64 v3; // r14
  int v4; // eax
  __int64 v5; // rcx
  bool v6; // zf
  bool v7; // sf
  bool v8; // of
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r12d
  int v14; // ebx
  _QWORD *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rcx
  unsigned __int64 *v20; // rax
  void *v21; // rcx
  int i; // edi
  unsigned __int64 v23; // r8
  int v24; // edx
  int v25; // eax
  void *v26; // rcx
  void *v27; // rcx
  __int128 v28; // [rsp+30h] [rbp-79h] BYREF
  __m128i si128; // [rsp+40h] [rbp-69h]
  __int128 v30; // [rsp+50h] [rbp-59h]
  __int128 v31; // [rsp+60h] [rbp-49h] BYREF
  __int128 v32; // [rsp+70h] [rbp-39h]
  _OWORD v33[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-9h]
  _BYTE v35[24]; // [rsp+A8h] [rbp-1h] BYREF
  __int128 v36; // [rsp+C0h] [rbp+17h] BYREF
  __int128 v37; // [rsp+D0h] [rbp+27h]
  __int64 v38; // [rsp+110h] [rbp+67h] BYREF

  v38 = a1;
  v1 = qword_1E5DD769E88;
  v2 = xmmword_1E5DD769E90;
  if ( qword_1E5DD769E88 != (_QWORD)xmmword_1E5DD769E90 )
  {
    v28 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v28) = 0;
    v30 = 0;
    v31 = 0;
    *(_QWORD *)&v32 = 0;
    v3 = 15;
    *((_QWORD *)&v32 + 1) = 15;
    LOBYTE(v31) = 0;
    v33[0] = 0;
    memset(v35, 0, sizeof(v35));
    v33[1] = xmmword_1E5DD769EA0;
    v34 = qword_1E5DD769EB0;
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
      sub_1E5DCE576D0(v5, (unsigned int *)&v38, (unsigned int *)&qword_1E5DD769EB0);
      v13 = HIDWORD(v38);
      v14 = v38;
      if ( qword_1E5DD769EB0 != v38 )
      {
        qword_1E5DD769EB0 = v38;
        byte_1E5DD769EE8 = 1;
        sub_1E5DCE639A0(v12, v11);
        v2 = xmmword_1E5DD769E90;
        v1 = qword_1E5DD769E88;
      }
      v15 = (_QWORD *)(v1 + 24LL * v14);
      if ( v13 == (unsigned int)sub_1E5DCE58990(3LL * v14, v14) )
      {
        if ( v14 == -1431655765 * (unsigned int)((v2 - v1) >> 3) - 1 )
          goto LABEL_32;
        *(_QWORD *)&v32 = 1;
        LOWORD(v31) = 10;
        sub_1E5DCE576D0(0xAAAAAAAAAAAAAAABuLL, (unsigned int *)&v38, (unsigned int *)&qword_1E5DD769EB0);
        *((_QWORD *)&v33[0] + 1) = v38;
        *(_QWORD *)&v33[0] = v38;
        sub_1E5DCE577E0(v16, (int *)v33 + 2);
        sub_1E5DCE66350(
          v1 + 24LL * v14,
          v15[1],
          *(_QWORD *)(qword_1E5DD769E88 + 24LL * (v14 + 1)),
          0xAAAAAAAAAAAAAAABuLL
        * ((__int64)(*(_QWORD *)(qword_1E5DD769E88 + 24LL * (v14 + 1) + 8)
                   - *(_QWORD *)(qword_1E5DD769E88 + 24LL * (v14 + 1))) >> 2));
        sub_1E5DCE58E90(v17, v14 + 1);
      }
      else
      {
        v18 = (int)sub_1E5DCE58740(0xAAAAAAAAAAAAAAABuLL, (int *)&v38);
        sub_1E5DCE576D0(v19, (unsigned int *)&v38, (unsigned int *)&qword_1E5DD769EB0);
        *(_QWORD *)&v33[0] = v38;
        *((_QWORD *)&v33[0] + 1) = v38 + 0x100000000LL;
        v20 = sub_1E5DCE57250(
                (unsigned int)(HIDWORD(v38) + 1),
                (unsigned __int64 *)&v36,
                (signed int *)v33,
                (int *)v33 + 2);
        if ( &v31 != (__int128 *)v20 )
        {
          v31 = *(_OWORD *)v20;
          v32 = *((_OWORD *)v20 + 1);
          v20[2] = 0;
          v20[3] = 15;
          *(_BYTE *)v20 = 0;
        }
        if ( *((_QWORD *)&v37 + 1) > 0xFu )
        {
          v21 = (void *)v36;
          if ( (unsigned __int64)(*((_QWORD *)&v37 + 1) + 1LL) >= 0x1000 )
          {
            v21 = *(void **)(v36 - 8);
            if ( (unsigned __int64)(v36 - (_QWORD)v21 - 8) > 0x1F )
            {
LABEL_42:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCE6122ELL);
            }
          }
          sub_1E5DD09C290(v21);
        }
        for ( i = sub_1E5DCE57790(*(_BYTE *)(12 * v18 + *v15)); i > 0; v15[1] -= 12LL )
        {
          --i;
          if ( (int)v18 >= (int)(-1431655765 * ((__int64)(v15[1] - *v15) >> 2)) )
            break;
          sub_1E5DD16B4D0(12 * v18 + *v15, 12 * v18 + *v15 + 12, v15[1] - (12 * v18 + *v15 + 12));
        }
      }
      HIBYTE(word_1E5DD769EDC) = 1;
      v23 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
      if ( v14 + 1 < (int)v23 )
        LODWORD(v23) = v14 + 1;
      v10 = (unsigned int)qword_1E5DD769EEC;
      if ( v14 < (int)qword_1E5DD769EEC )
        v10 = (unsigned int)v14;
      v24 = HIDWORD(qword_1E5DD769EEC);
      if ( SHIDWORD(qword_1E5DD769EEC) < (int)v23 )
        v24 = v23;
      v25 = 0;
      if ( (int)v10 > 0 )
        v25 = v10;
      LODWORD(qword_1E5DD769EEC) = v25;
      if ( v25 < v24 )
        v25 = v24;
      HIDWORD(qword_1E5DD769EEC) = v25;
      byte_1E5DD76A1C8 = 1;
    }
    else
    {
      sub_1E5DCE57250(v5, (unsigned __int64 *)&v36, (signed int *)&xmmword_1E5DD769EA0, (int *)&xmmword_1E5DD769EA0 + 2);
      v31 = v36;
      v32 = v37;
      v33[0] = xmmword_1E5DD769EA0;
      sub_1E5DCE60670(v9);
    }
    *(_OWORD *)v35 = xmmword_1E5DD769EA0;
    *(_QWORD *)&v35[16] = qword_1E5DD769EB0;
    sub_1E5DCE57CB0(v10, (__int64)&v28);
    v3 = *((_QWORD *)&v32 + 1);
LABEL_32:
    if ( v3 > 0xF )
    {
      v26 = (void *)v31;
      if ( v3 + 1 >= 0x1000 )
      {
        v26 = *(void **)(v31 - 8);
        if ( (unsigned __int64)(v31 - (_QWORD)v26 - 8) > 0x1F )
        {
LABEL_41:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_42;
        }
      }
      sub_1E5DD09C290(v26);
    }
    if ( si128.m128i_i64[1] <= 0xFuLL )
      return;
    v27 = (void *)v28;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v27 = *(void **)(v28 - 8), (unsigned __int64)(v28 - (_QWORD)v27 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v27);
      return;
    }
    goto LABEL_41;
  }
}

