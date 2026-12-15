// RVA 0x260190  size 551 B  kind function
// class -
// symbol sub_1E5DCE60190  category unknown
// body is Hex-Rays output, unmodified: 00260190.c
// RVA 0x260190  EA 0x1E5DCE60190  size 551
// name sub_1E5DCE60190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE60190(__int64 a1, unsigned int *a2, unsigned int *a3, int a4)
{
  int v4; // ebx
  int v6; // edi
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // r8d
  bool v12; // zf
  bool v13; // sf
  bool v14; // of
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r14d
  int v18; // esi
  _QWORD *v19; // rax
  __int64 *v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbp
  __int64 v25; // rcx
  bool v26; // zf
  int v27; // esi
  unsigned int *v28; // rax
  __int64 v29; // rcx
  __int128 v31; // [rsp+20h] [rbp-38h]
  _BYTE v32[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v33; // [rsp+60h] [rbp+8h] BYREF

  v33 = a1;
  v4 = xmmword_1E5DD769EA0;
  v6 = DWORD2(xmmword_1E5DD769EA0);
  v31 = xmmword_1E5DD769EA0;
  v8 = *(_QWORD *)sub_1E5DCE576D0(a1, (unsigned int *)&v33, a2);
  *(_QWORD *)&xmmword_1E5DD769EA0 = v8;
  v10 = *(_QWORD *)sub_1E5DCE576D0(v9, (unsigned int *)&v33, a3);
  *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = v10;
  v11 = v10;
  v14 = __OFSUB__((_DWORD)v8, (_DWORD)v10);
  v12 = (_DWORD)v8 == (_DWORD)v10;
  v13 = (int)v8 - (int)v10 < 0;
  if ( (_DWORD)v8 == (_DWORD)v10 )
  {
    v14 = __OFSUB__(HIDWORD(v8), HIDWORD(v10));
    v12 = HIDWORD(v8) == HIDWORD(v10);
    v13 = HIDWORD(v8) - HIDWORD(v10) < 0;
  }
  LOBYTE(v15) = !(v13 ^ v14 | v12);
  v16 = (unsigned int)v10;
  if ( !(v13 ^ v14 | v12) )
  {
    *(_QWORD *)&xmmword_1E5DD769EA0 = v10;
    v16 = (unsigned int)v8;
    v10 = v8;
    LODWORD(v8) = v11;
    *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = v10;
  }
  v17 = a4 - 1;
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      v33 = (unsigned int)v8;
      *(_QWORD *)&xmmword_1E5DD769EA0 = (unsigned int)v8;
      LODWORD(v33) = v16;
      LODWORD(v15) = sub_1E5DCE58990(v16, v16);
      HIDWORD(v33) = v15;
      HIDWORD(v10) = v15;
      *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = v33;
      v18 = v33;
    }
    else
    {
      v18 = v10;
    }
  }
  else
  {
    v19 = (_QWORD *)sub_1E5DCE58210(v16, (__int64)&v33, (__int64 *)&xmmword_1E5DD769EA0);
    v18 = DWORD2(xmmword_1E5DD769EA0);
    *(_QWORD *)&xmmword_1E5DD769EA0 = *v19;
    v15 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
    if ( SDWORD2(xmmword_1E5DD769EA0) >= (int)v15 )
      goto LABEL_17;
    if ( !HIDWORD(xmmword_1E5DD769EA0) )
      goto LABEL_17;
    v20 = (__int64 *)(qword_1E5DD769E88 + 24LL * SDWORD2(xmmword_1E5DD769EA0));
    LODWORD(v15) = sub_1E5DCE58740(3LL * SDWORD2(xmmword_1E5DD769EA0), (int *)&xmmword_1E5DD769EA0 + 2);
    v21 = *v20;
    if ( (int)v15 >= (int)(-1431655765 * ((v20[1] - *v20) >> 2)) )
      goto LABEL_17;
    v22 = (int)v15;
    v23 = 3LL * (int)v15;
    v24 = 4 * v23;
    if ( byte_1E5DD769EDE )
    {
      v25 = *(unsigned int *)(v21 + 12 * v22 - 8);
      v26 = *(_DWORD *)(v21 + v24 + 4) == (_DWORD)v25;
    }
    else
    {
      v27 = sub_1E5DD0CB390(*(unsigned __int8 *)(v21 + 4 * v23));
      v26 = v27 == (unsigned int)sub_1E5DD0CB390(*(unsigned __int8 *)(*v20 + v24 - 12));
      v18 = DWORD2(xmmword_1E5DD769EA0);
    }
    LOBYTE(v15) = !v26;
    if ( v26 )
    {
      v28 = (unsigned int *)sub_1E5DCE58210(v25, (__int64)&v33, (__int64 *)&xmmword_1E5DD769EA0 + 1);
      v15 = sub_1E5DCE58360(v29, (__int64)v32, v28);
      v10 = *(_QWORD *)v15;
      *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = v10;
      v18 = v10;
    }
    else
    {
LABEL_17:
      HIDWORD(v10) = HIDWORD(xmmword_1E5DD769EA0);
    }
  }
  if ( (_DWORD)xmmword_1E5DD769EA0 != v4
    || (LOBYTE(v15) = BYTE4(v31), DWORD1(xmmword_1E5DD769EA0) != DWORD1(v31))
    || v18 != v6
    || HIDWORD(v10) != HIDWORD(v31) )
  {
    byte_1E5DD769EE8 = 1;
  }
  return v15;
}

