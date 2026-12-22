// RVA 0x260b40  size 654 B  kind function
// class -
// symbol sub_1E5DCE60B40  category unknown
// body is Hex-Rays output, unmodified: 00260b40.c
// RVA 0x260B40  EA 0x1E5DCE60B40  size 654
// name sub_1E5DCE60B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE60B40(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r15
  int v5; // esi
  __int64 v6; // rdi
  __int64 v8; // rbx
  int v9; // r12d
  unsigned __int64 v10; // rcx
  int v11; // ebp
  int v12; // r9d
  __int64 v13; // r14
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // dl
  int v18; // eax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // [rsp+24h] [rbp-44h]
  _BYTE v24[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v25; // [rsp+70h] [rbp+8h] BYREF
  char v26; // [rsp+80h] [rbp+18h]

  v26 = a3;
  v25 = a1;
  v4 = xmmword_1E5DD769E90;
  v5 = 1;
  v6 = qword_1E5DD769E88;
  v8 = qword_1E5DD769EB0;
  v9 = 1;
  v23 = HIDWORD(qword_1E5DD769EB0);
  if ( qword_1E5DD769E88 != (_QWORD)xmmword_1E5DD769E90 )
  {
    v10 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
    if ( (int)qword_1E5DD769EB0 < v10 )
    {
      v11 = sub_1E5DCE58740(v10, (int *)&qword_1E5DD769EB0);
      v12 = v8;
      v13 = v11;
      do
      {
        --v9;
        if ( v11 < 0xAAAAAAAAAAAAAAABuLL
                 * ((__int64)(*(_QWORD *)(24LL * v12 + v6 + 8) - *(_QWORD *)(24LL * v12 + v6)) >> 2) )
        {
          v17 = *(_BYTE *)(*(_QWORD *)(v6 + 24LL * v12) + 12 * v13);
          if ( (v17 & 0xFE) == 0xFC )
          {
            v18 = 6;
            v19 = 6;
          }
          else if ( (v17 & 0xFC) == 0xF8 )
          {
            v18 = 5;
            v19 = 5;
          }
          else if ( (v17 & 0xF8) == 0xF0 )
          {
            v18 = 4;
            v19 = 4;
          }
          else if ( (v17 & 0xF0) == 0xE0 )
          {
            v18 = 3;
            v19 = 3;
          }
          else if ( (v17 & 0xE0) == 0xC0 )
          {
            v18 = 2;
            v19 = 2;
          }
          else
          {
            v18 = 1;
            v19 = 1;
          }
          v11 += v18;
          LODWORD(v25) = v12;
          v13 += v19;
          HIDWORD(v25) = sub_1E5DCE58860(v19, v12, v11);
          v16 = v25;
          qword_1E5DD769EB0 = v25;
          if ( a4 )
          {
            v20 = (__int64 *)sub_1E5DCE585A0(v15, (__int64)v24, &qword_1E5DD769EB0);
            v4 = xmmword_1E5DD769E90;
            v6 = qword_1E5DD769E88;
            v16 = *v20;
            qword_1E5DD769EB0 = v16;
            v12 = v16;
          }
          else
          {
            v12 = v25;
          }
        }
        else
        {
          v14 = 0xAAAAAAAAAAAAAAABuLL * ((v4 - v6) >> 3);
          if ( v12 >= v14 - 1 )
            return;
          HIDWORD(qword_1E5DD769EB0) = 0;
          v15 = (unsigned int)(v14 - 1);
          if ( v12 + 1 < (int)v15 )
            v15 = (unsigned int)(v12 + 1);
          v12 = 0;
          if ( (int)v15 > 0 )
            v12 = v15;
          LODWORD(qword_1E5DD769EB0) = v12;
          v16 = qword_1E5DD769EB0;
        }
      }
      while ( v9 > 0 );
      if ( v26 )
      {
        v15 = v23;
        if ( __PAIR64__(v23, v8) == qword_1E5DD76A230 )
        {
          v15 = *(_QWORD *)sub_1E5DCE576D0(v23, (unsigned int *)&v25, (unsigned int *)&qword_1E5DD769EB0);
          qword_1E5DD76A230 = v15;
        }
        else if ( __PAIR64__(v23, v8) == qword_1E5DD76A228 )
        {
          qword_1E5DD76A228 = v16;
        }
        else
        {
          qword_1E5DD76A228 = v8;
          qword_1E5DD76A230 = v16;
        }
        if ( a4 )
          goto LABEL_36;
      }
      else
      {
        qword_1E5DD76A230 = v16;
        qword_1E5DD76A228 = v16;
      }
      v5 = 0;
LABEL_36:
      sub_1E5DCE60190(v15, (unsigned int *)&qword_1E5DD76A228, (unsigned int *)&qword_1E5DD76A230, v5);
      sub_1E5DCE639A0(v22, v21);
    }
  }
}

