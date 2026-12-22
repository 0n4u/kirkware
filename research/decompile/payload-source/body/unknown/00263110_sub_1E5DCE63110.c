// RVA 0x263110  size 1549 B  kind function
// class -
// symbol sub_1E5DCE63110  category unknown
// body is Hex-Rays output, unmodified: 00263110.c
// RVA 0x263110  EA 0x1E5DCE63110  size 1549
// name sub_1E5DCE63110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE63110(__int64 a1, int a2)
{
  int v2; // r10d
  unsigned __int64 v3; // r12
  int v4; // r11d
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // r13d
  int v8; // edi
  __int64 *v9; // r15
  __int64 v10; // rcx
  char v11; // r8
  __int64 v12; // rsi
  int v13; // ebp
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  char v18; // dl
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  bool v22; // zf
  char v23; // r8
  unsigned __int8 *v24; // r8
  unsigned __int8 *v25; // r11
  __int64 *v26; // rcx
  __int64 *v27; // rdx
  unsigned __int8 *v28; // rax
  char v29; // r10
  unsigned __int8 *v30; // r11
  __int64 *v31; // rax
  __int64 *v32; // rdx
  unsigned __int8 *v33; // rcx
  char v34; // al
  unsigned __int8 *v35; // r10
  __int64 *v36; // rcx
  unsigned __int8 *v37; // rax
  __int64 *v38; // rdx
  int v39; // eax
  int v40; // ebx
  int v41; // ebx
  char v42; // [rsp+20h] [rbp-68h]
  int v43; // [rsp+24h] [rbp-64h]
  unsigned __int64 v44; // [rsp+28h] [rbp-60h]
  unsigned __int64 v45; // [rsp+30h] [rbp-58h]
  char v46; // [rsp+90h] [rbp+8h]
  char v47; // [rsp+98h] [rbp+10h]
  int v48; // [rsp+A0h] [rbp+18h]
  int v49; // [rsp+A8h] [rbp+20h]

  if ( qword_1E5DD769E88 != (_QWORD)xmmword_1E5DD769E90 && byte_1E5DD769EDE )
  {
    if ( byte_1E5DD76A1C8 )
    {
      LOBYTE(v2) = 1;
      v3 = 0;
      v4 = 0;
      v5 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
      LOBYTE(a2) = 0;
      v6 = v5;
      v45 = v5;
      v7 = 0;
      v44 = v5;
      v49 = 0;
      v47 = 0;
      v46 = 0;
      v42 = 0;
      v48 = v2;
LABEL_5:
      v8 = 0;
      while ( 1 )
      {
        if ( v3 >= v5 && v8 >= 0 )
        {
          byte_1E5DD76A1C8 = 0;
          break;
        }
        v9 = (__int64 *)(qword_1E5DD769E88 + 24 * v3);
        if ( !v8 && !(_BYTE)a2 )
        {
          v46 = 0;
          v42 = 0;
          LOBYTE(v2) = 1;
          v48 = v2;
        }
        v10 = *v9;
        LOBYTE(a2) = 0;
        v43 = a2;
        if ( *v9 == v9[1] )
        {
          v5 = v45;
          ++v7;
          ++v3;
          goto LABEL_5;
        }
        v11 = byte_1E5DD76A180;
        v12 = v8;
        v13 = *(unsigned __int8 *)(v10 + 12LL * v8);
        v14 = 12LL * v8;
        if ( v13 != byte_1E5DD76A180 )
        {
          v15 = sub_1E5DD0CB390(*(unsigned __int8 *)(v10 + 12LL * v8));
          v11 = byte_1E5DD76A180;
          v6 = v44;
          v4 = v49;
          LOBYTE(a2) = v43;
          v2 = (unsigned __int8)v48;
          if ( !v15 )
            v2 = 0;
          v48 = v2;
        }
        v16 = *v9;
        v17 = 0xAAAAAAAAAAAAAAABuLL * ((v9[1] - *v9) >> 2);
        if ( v8 == (_DWORD)v17 - 1 )
        {
          a2 = (unsigned __int8)a2;
          if ( *(_BYTE *)(v16 + 4 * ((v9[1] - *v9) >> 2) - 12) == 92 )
            a2 = 1;
          v43 = a2;
        }
        if ( v6 < v3 || v6 == v3 && v4 <= v8 )
          v18 = 2;
        else
          v18 = 0;
        if ( v47 )
        {
          *(_BYTE *)(v14 + v16 + 8) &= ~2u;
          *(_BYTE *)(v14 + v16 + 8) |= v18;
          if ( (_BYTE)v13 == 34 )
          {
            v19 = *v9;
            if ( v8 + 1 < (int)(-1431655765 * ((v9[1] - *v9) >> 2)) && *(_BYTE *)(v19 + 12LL * v8 + 12) == 34 )
            {
              *(_BYTE *)(v19 + 12LL * v8++ + 20) &= ~2u;
              *(_BYTE *)(v19 + 12 * v12 + 20) |= v18;
            }
            else
            {
              v47 = 0;
            }
          }
          else if ( (_BYTE)v13 == 92 )
          {
            v20 = *v9;
            if ( ++v8 < (int)(-1431655765 * ((v9[1] - *v9) >> 2)) )
            {
              v21 = 3LL * v8;
              *(_BYTE *)(v20 + 4 * v21 + 8) &= ~2u;
              *(_BYTE *)(v20 + 4 * v21 + 8) |= v18;
            }
          }
          goto LABEL_82;
        }
        if ( (_BYTE)v2 )
        {
          v22 = v13 == v11;
          v23 = v42;
          if ( v22 )
            v23 = 1;
          v42 = v23;
        }
        if ( (_BYTE)v13 == 34 )
        {
          *(_BYTE *)(v14 + v16 + 8) &= ~2u;
          *(_BYTE *)(v14 + v16 + 8) |= v18;
          v47 = 1;
          goto LABEL_82;
        }
        v24 = (unsigned __int8 *)(v16 + v14);
        if ( qword_1E5DD76A170 && v8 + qword_1E5DD76A170 <= v17 )
        {
          v25 = &v24[12 * qword_1E5DD76A170];
          if ( (unsigned __int64)qword_1E5DD76A178 <= 0xF )
          {
            v27 = (__int64 *)((char *)&qword_1E5DD76A160 + qword_1E5DD76A170);
            v26 = &qword_1E5DD76A160;
          }
          else
          {
            v26 = (__int64 *)qword_1E5DD76A160;
            v27 = (__int64 *)(qword_1E5DD76A160 + qword_1E5DD76A170);
          }
          v28 = v24;
          if ( v26 == v27 )
          {
LABEL_50:
            if ( v28 == v25 )
            {
              v29 = 1;
              v46 = 1;
              goto LABEL_75;
            }
          }
          else
          {
            while ( v28 != v25 && *(char *)v26 == *v28 )
            {
              v26 = (__int64 *)((char *)v26 + 1);
              v28 += 12;
              if ( v26 == v27 )
              {
                v6 = v44;
                goto LABEL_50;
              }
            }
          }
        }
        v29 = v46;
        if ( !v46 && v8 + qword_1E5DD76A130 <= v17 )
        {
          v30 = &v24[12 * qword_1E5DD76A130];
          v31 = (__int64 *)qword_1E5DD76A120;
          if ( (unsigned __int64)qword_1E5DD76A138 <= 0xF )
            v31 = &qword_1E5DD76A120;
          v32 = (__int64 *)((char *)v31 + qword_1E5DD76A130);
          v33 = v24;
          if ( v31 == (__int64 *)((char *)v31 + qword_1E5DD76A130) )
          {
LABEL_61:
            if ( v33 == v30 )
            {
              v6 = v7;
              v4 = v8;
              v44 = v7;
              v49 = v8;
              goto LABEL_63;
            }
          }
          else
          {
            while ( v33 != v30 && *(char *)v31 == *v33 )
            {
              v31 = (__int64 *)((char *)v31 + 1);
              v33 += 12;
              if ( v31 == v32 )
              {
                v29 = 0;
                goto LABEL_61;
              }
            }
            v29 = 0;
          }
        }
        v6 = v44;
LABEL_75:
        v4 = v49;
        if ( v6 >= v7 && (v6 != v7 || v49 > v8) )
        {
          v34 = 0;
          goto LABEL_64;
        }
LABEL_63:
        v34 = 2;
LABEL_64:
        v24[8] &= ~2u;
        v24[8] |= v34;
        *(_BYTE *)(*v9 + v14 + 8) ^= (v29 ^ *(_BYTE *)(*v9 + v14 + 8)) & 1;
        if ( v8 + 1 < (int)qword_1E5DD76A150 )
          goto LABEL_81;
        v35 = v24 + 12;
        v36 = (__int64 *)qword_1E5DD76A140;
        v37 = &v24[-12 * qword_1E5DD76A150 + 12];
        if ( (unsigned __int64)qword_1E5DD76A158 <= 0xF )
          v36 = &qword_1E5DD76A140;
        v38 = (__int64 *)((char *)v36 + qword_1E5DD76A150);
        if ( v36 != (__int64 *)((char *)v36 + qword_1E5DD76A150) )
        {
          while ( v37 != v35 && *(char *)v36 == *v37 )
          {
            v36 = (__int64 *)((char *)v36 + 1);
            v37 += 12;
            if ( v36 == v38 )
              goto LABEL_71;
          }
          v6 = v44;
LABEL_81:
          v2 = v48;
          goto LABEL_82;
        }
LABEL_71:
        v22 = v37 == v35;
        v2 = v48;
        if ( v22 )
        {
          v6 = v45;
          v4 = 0;
          v44 = v45;
          v49 = 0;
        }
        else
        {
          v6 = v44;
        }
LABEL_82:
        *(_BYTE *)(*v9 + 12LL * v8 + 8) ^= (*(_BYTE *)(*v9 + 12LL * v8 + 8) ^ (4 * v42)) & 4;
        if ( (v13 & 0xFE) == 0xFC )
        {
          v39 = 6;
        }
        else if ( (v13 & 0xFC) == 0xF8 )
        {
          v39 = 5;
        }
        else if ( (v13 & 0xF8) == 0xF0 )
        {
          v39 = 4;
        }
        else if ( (v13 & 0xF0) == 0xE0 )
        {
          v39 = 3;
        }
        else
        {
          v39 = ((v13 & 0xE0) == 0xC0) + 1;
        }
        v5 = v45;
        v8 += v39;
        a2 = v43;
        if ( v8 >= (int)(-1431655765 * ((v9[1] - *v9) >> 2)) )
        {
          ++v7;
          ++v3;
          goto LABEL_5;
        }
      }
    }
    if ( (int)qword_1E5DD769EEC < SHIDWORD(qword_1E5DD769EEC) )
    {
      v40 = 10000;
      if ( !qword_1E5DD76A188 )
        v40 = 10;
      v41 = qword_1E5DD769EEC + v40;
      if ( SHIDWORD(qword_1E5DD769EEC) < v41 )
        v41 = HIDWORD(qword_1E5DD769EEC);
      sub_1E5DCE62810(HIDWORD(qword_1E5DD769EEC), qword_1E5DD769EEC, v41);
      LODWORD(qword_1E5DD769EEC) = v41;
      if ( HIDWORD(qword_1E5DD769EEC) == v41 )
        qword_1E5DD769EEC = 0x7FFFFFFF;
    }
  }
}

