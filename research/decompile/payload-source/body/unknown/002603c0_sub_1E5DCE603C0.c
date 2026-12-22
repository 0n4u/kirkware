// RVA 0x2603c0  size 679 B  kind function
// class -
// symbol sub_1E5DCE603C0  category unknown
// body is Hex-Rays output, unmodified: 002603c0.c
// RVA 0x2603C0  EA 0x1E5DCE603C0  size 679
// name sub_1E5DCE603C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE603C0(__int64 a1, char *a2)
{
  unsigned int v3; // r15d
  __int64 v4; // rcx
  bool v5; // sf
  bool v6; // of
  int v7; // edi
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int128 v12; // kr00_16
  unsigned __int64 v13; // r8
  unsigned int v14; // r13d
  __int64 v15; // r14
  __int64 v16; // rax
  unsigned int v17; // eax
  int v18; // eax
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // r9
  int v21; // r12^4
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  bool v28; // zf
  bool v29; // sf
  bool v30; // of
  int v31; // eax
  __int128 v32; // [rsp+20h] [rbp-58h]
  bool v33; // [rsp+80h] [rbp+8h]
  int v34; // [rsp+88h] [rbp+10h]
  __int64 v35; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v36; // [rsp+98h] [rbp+20h]

  if ( a2 )
  {
    sub_1E5DCE576D0(a1, (unsigned int *)&v35, (unsigned int *)&qword_1E5DD769EB0);
    v3 = 0;
    v4 = 0;
    v6 = __OFSUB__((_DWORD)xmmword_1E5DD769EA0, (_DWORD)v35);
    v5 = (int)xmmword_1E5DD769EA0 - (int)v35 < 0;
    if ( (_DWORD)xmmword_1E5DD769EA0 == (_DWORD)v35 )
    {
      v6 = __OFSUB__(DWORD1(xmmword_1E5DD769EA0), HIDWORD(v35));
      v5 = DWORD1(xmmword_1E5DD769EA0) - HIDWORD(v35) < 0;
    }
    LOBYTE(v4) = v5 ^ v6;
    v7 = v35;
    if ( (_DWORD)v4 )
      v7 = xmmword_1E5DD769EA0;
    v8 = v35 - v7;
    v9 = v8 + sub_1E5DCE57A30(v4, (int *)&v35, a2);
    v10 = qword_1E5DD769E88;
    v11 = v35;
    v12 = xmmword_1E5DD769EA0;
    v34 = v9;
    v13 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
    v32 = xmmword_1E5DD769EA0;
    v36 = v13;
    if ( (int)v35 < (int)v13 )
    {
      v33 = qword_1E5DD769E88 == (_QWORD)xmmword_1E5DD769E90;
      if ( qword_1E5DD769E88 == (_QWORD)xmmword_1E5DD769E90 )
      {
        v10 = 0;
      }
      else
      {
        v18 = sub_1E5DCE58990(qword_1E5DD769E88, v35);
        v10 = HIDWORD(v35);
        LODWORD(v13) = v36;
        if ( v18 < SHIDWORD(v35) )
          v10 = (unsigned int)v18;
      }
      v14 = v13 - 1;
      v15 = (unsigned int)v10;
      v16 = (unsigned int)v11;
    }
    else
    {
      v14 = v13 - 1;
      v33 = qword_1E5DD769E88 == (_QWORD)xmmword_1E5DD769E90;
      if ( qword_1E5DD769E88 == (_QWORD)xmmword_1E5DD769E90 )
      {
        v15 = 0;
        v16 = 0;
      }
      else
      {
        v17 = sub_1E5DCE58990(qword_1E5DD769E88, v14);
        LODWORD(v13) = v36;
        v15 = v17;
        v16 = v14;
      }
    }
    v19 = v16 | (v15 << 32);
    *(_QWORD *)&xmmword_1E5DD769EA0 = v19;
    v20 = HIDWORD(v19);
    v21 = HIDWORD(v19);
    v36 = HIDWORD(v19);
    if ( (int)v11 < (int)v13 )
    {
      if ( !v33 )
      {
        v25 = sub_1E5DCE58990(v10, v11);
        v3 = HIDWORD(v35);
        LODWORD(v20) = v36;
        if ( v25 < SHIDWORD(v35) )
          v3 = v25;
      }
      v22 = v3;
      v23 = (unsigned int)v11;
    }
    else if ( v33 )
    {
      v22 = 0;
      v23 = 0;
    }
    else
    {
      v24 = sub_1E5DCE58990(v10, v14);
      LODWORD(v20) = v36;
      v22 = v24;
      v23 = v14;
    }
    v26 = v23 | (v22 << 32);
    *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = v26;
    v27 = (unsigned int)v26;
    v30 = __OFSUB__((_DWORD)v19, (_DWORD)v26);
    v28 = (_DWORD)v19 == (_DWORD)v26;
    v29 = (int)v19 - (int)v26 < 0;
    if ( (_DWORD)v19 == (_DWORD)v26 )
    {
      v30 = __OFSUB__((_DWORD)v20, HIDWORD(v26));
      v28 = (_DWORD)v20 == HIDWORD(v26);
      v29 = (int)v20 - HIDWORD(v26) < 0;
    }
    v31 = v19;
    if ( !(v29 ^ v30 | v28) )
    {
      v21 = HIDWORD(v26);
      *(_QWORD *)&xmmword_1E5DD769EA0 = v26;
      v26 = v19;
      v31 = v27;
      *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = v19;
      v27 = (unsigned int)v19;
    }
    if ( v31 != (_DWORD)v12
      || v21 != DWORD1(v32)
      || (_DWORD)v27 != DWORD2(v12)
      || (v26 >>= 32, (_DWORD)v26 != HIDWORD(v32)) )
    {
      byte_1E5DD769EE8 = 1;
    }
    if ( qword_1E5DD769EB0 != __PAIR64__(HIDWORD(v35), v11) )
    {
      qword_1E5DD769EB0 = v11;
      byte_1E5DD769EE8 = 1;
      sub_1E5DCE639A0(v26, v27);
    }
    sub_1E5DCE62790(v26, (unsigned int)(v7 - 1), (unsigned int)(v34 + 2));
  }
}

