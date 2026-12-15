// RVA 0x260920  size 534 B  kind function
// class -
// symbol sub_1E5DCE60920  category unknown
// body is Hex-Rays output, unmodified: 00260920.c
// RVA 0x260920  EA 0x1E5DCE60920  size 534
// name sub_1E5DCE60920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE60920(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r14
  __int64 v6; // rbp
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r15d
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  __int64 v15; // rdx
  _BYTE *v16; // r8
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // [rsp+24h] [rbp-34h]
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = a1;
  v4 = qword_1E5DD769E88;
  v6 = xmmword_1E5DD769E90;
  if ( qword_1E5DD769E88 != (_QWORD)xmmword_1E5DD769E90 )
  {
    v8 = qword_1E5DD769EB0;
    v21 = HIDWORD(qword_1E5DD769EB0);
    sub_1E5DCE576D0(a1, (unsigned int *)&v22, (unsigned int *)&qword_1E5DD769EB0);
    v9 = v22;
    qword_1E5DD769EB0 = v22;
    v11 = sub_1E5DCE58740(v10, (int *)&qword_1E5DD769EB0);
    v12 = 0;
    v13 = v9;
    LODWORD(v14) = v11;
    if ( v11 )
    {
      LODWORD(v14) = v11 - 1;
      if ( v11 - 1 > 0 && (int)(-1431655765 * ((v6 - v4) >> 3)) > v9 )
      {
        v15 = (int)v14;
        v13 = 3LL * (int)v14;
        v16 = (_BYTE *)(*(_QWORD *)(v4 + 24LL * v9) + 12LL * (int)v14);
        do
        {
          if ( (*v16 & 0xC0) != 0x80 )
            break;
          LODWORD(v14) = v14 - 1;
          --v15;
          v16 -= 12;
        }
        while ( v15 > 0 );
      }
    }
    else if ( v9 > 0 )
    {
      v13 = --v9;
      if ( (int)(-1431655765 * ((v6 - v4) >> 3)) <= v9 )
        LODWORD(v14) = 0;
      else
        v14 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(v4 + 24 * v13 + 8) - *(_QWORD *)(v4 + 24 * v13)) >> 2);
    }
    LODWORD(v22) = v9;
    HIDWORD(v22) = sub_1E5DCE58860(v13, v9, v14);
    qword_1E5DD769EB0 = v22;
    if ( a4 )
    {
      qword_1E5DD769EB0 = *(_QWORD *)sub_1E5DCE58210(v17, (__int64)&v22, &qword_1E5DD769EB0);
      LODWORD(v14) = sub_1E5DCE58740(qword_1E5DD769EB0, (int *)&qword_1E5DD769EB0);
    }
    v18 = (unsigned int)v9 | ((unsigned __int64)(unsigned int)sub_1E5DCE58860(v17, v9, v14) << 32);
    qword_1E5DD769EB0 = v18;
    if ( !a3 )
    {
      qword_1E5DD76A230 = v18;
      qword_1E5DD76A228 = v18;
LABEL_23:
      sub_1E5DCE60190(v18, (unsigned int *)&qword_1E5DD76A228, (unsigned int *)&qword_1E5DD76A230, v12);
      sub_1E5DCE639A0(v20, v19);
      return;
    }
    if ( __PAIR64__(v21, v8) != qword_1E5DD76A228 )
    {
      if ( __PAIR64__(v21, v8) == qword_1E5DD76A230 )
      {
        qword_1E5DD76A230 = v18;
        goto LABEL_20;
      }
      qword_1E5DD76A230 = v8;
    }
    qword_1E5DD76A228 = v18;
LABEL_20:
    if ( a4 )
      v12 = 1;
    goto LABEL_23;
  }
}

