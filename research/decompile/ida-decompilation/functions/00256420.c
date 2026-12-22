// RVA 0x256420  EA 0x1E5DCE56420  size 1665
// name sub_1E5DCE56420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE56420(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v5; // r13d
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rax
  unsigned __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rsi
  _QWORD *v16; // rax
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r14
  _QWORD *v19; // rax
  __int64 v20; // r8
  unsigned __int64 v21; // rsi
  _QWORD *v22; // rax
  unsigned __int64 v23; // r14
  _QWORD *v24; // rax
  unsigned __int8 v25; // di
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rsi
  _QWORD *v29; // rax
  char *v30; // r15
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // rdi
  void *v33; // rcx
  _QWORD *v34; // rax
  unsigned __int64 v35; // r15
  _QWORD *v36; // rax
  unsigned __int8 v37; // di
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // r14
  _QWORD *v41; // rax
  char *v42; // r12
  unsigned __int64 v43; // r15
  unsigned __int64 v44; // rdi
  void *v45; // rcx
  _QWORD *v46; // rax
  unsigned __int64 v47; // rdi
  _QWORD *v48; // rax
  unsigned __int64 v49; // rsi
  _QWORD *v50; // rax
  __int64 v51; // r8
  unsigned __int64 v52; // rsi
  _QWORD *v53; // rax
  unsigned __int64 v54; // r14
  _QWORD *v55; // rax
  unsigned __int8 v56; // di
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rsi
  _QWORD *v60; // rax
  char *v61; // r15
  unsigned __int64 v62; // r14
  unsigned __int64 v63; // rdi
  char v64[16]; // [rsp+30h] [rbp-50h] BYREF
  char v65[16]; // [rsp+40h] [rbp-40h] BYREF
  char v66[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v67; // [rsp+60h] [rbp-20h] BYREF
  __int128 v68; // [rsp+70h] [rbp-10h]
  unsigned __int64 v69; // [rsp+C0h] [rbp+40h]

  v5 = 0;
  v6 = 0;
  v69 = 0;
  v7 = a1[2];
  if ( v7 )
  {
    do
    {
      v8 = 6;
      if ( v7 - v6 < 6 )
        v8 = v7 - v6;
      v9 = a1;
      v10 = a1[3];
      if ( v10 > 0xF )
        v9 = (_QWORD *)*a1;
      v11 = v8;
      if ( v8 > 6 )
        v11 = 6;
      if ( (unsigned int)sub_1E5DD16BBF0((char *)v9 + v6, "local ", v11, a4) || v8 != 6 )
      {
        if ( v7 < v6 )
          goto LABEL_133;
        v49 = 9;
        if ( v7 - v6 < 9 )
          v49 = v7 - v6;
        v50 = a1;
        if ( v10 > 0xF )
          v50 = (_QWORD *)*a1;
        v51 = v49;
        if ( v49 > 9 )
          v51 = 9;
        if ( !(unsigned int)sub_1E5DD16BBF0((char *)v50 + v6, "function ", v51, a4) && v49 == 9 )
        {
          v52 = v6 + 9;
          if ( v6 + 9 < v7 )
          {
            do
            {
              v53 = a1;
              if ( a1[3] > 0xFu )
                v53 = (_QWORD *)*a1;
              if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v53 + v52)) )
                break;
              ++v52;
            }
            while ( v52 < a1[2] );
          }
          v54 = v52;
          if ( v52 < a1[2] )
          {
            do
            {
              v55 = a1;
              if ( a1[3] > 0xFu )
                v55 = (_QWORD *)*a1;
              v56 = *((_BYTE *)v55 + v52);
              if ( !(unsigned int)sub_1E5DD0CB010(v56) && v56 != 95 )
                break;
              ++v52;
            }
            while ( v52 < a1[2] );
            if ( v52 > v54 )
            {
              v67 = 0;
              v68 = 0;
              v57 = a1[2];
              if ( v57 < v54 )
LABEL_133:
                sub_1E5DCC20E30(v13, v12, v14);
              v58 = v57 - v54;
              v59 = v52 - v54;
              if ( v58 < v59 )
                v59 = v58;
              v60 = a1;
              if ( a1[3] > 0xFu )
                v60 = (_QWORD *)*a1;
              v61 = (char *)v60 + v54;
              if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_132:
                sub_1E5DCC05CE0();
              if ( v59 > 0xF )
              {
                v62 = v59 | 0xF;
                if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v62 < 0x16 )
                    v62 = 22;
                }
                else
                {
                  v62 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v63 = sub_1E5DCC108E0(v62 + 1);
                *(_QWORD *)&v67 = v63;
                *(_QWORD *)&v68 = v59;
                *((_QWORD *)&v68 + 1) = v62;
                sub_1E5DD16B4D0(v63, v61, v59);
                *(_BYTE *)(v59 + v63) = 0;
              }
              else
              {
                *(_QWORD *)&v68 = v59;
                *((_QWORD *)&v68 + 1) = 15;
                sub_1E5DD16B4D0(&v67, v61, v59);
                *((_BYTE *)&v67 + v59) = 0;
              }
              v5 |= 2u;
              sub_1E5DCDAEB10(a2, (__int64)v66, &v67);
              goto LABEL_51;
            }
          }
        }
      }
      else
      {
        v15 = v6 + 6;
        if ( v6 + 6 < v7 )
        {
          do
          {
            v16 = a1;
            if ( a1[3] > 0xFu )
              v16 = (_QWORD *)*a1;
            if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v16 + v15)) )
              break;
            ++v15;
          }
          while ( v15 < a1[2] );
        }
        v17 = a1[2];
        if ( v15 + 8 > v17 )
          goto LABEL_55;
        if ( v17 < v15 )
          goto LABEL_133;
        v18 = 8;
        if ( v17 - v15 < 8 )
          v18 = v17 - v15;
        v19 = a1;
        if ( a1[3] > 0xFu )
          v19 = (_QWORD *)*a1;
        v20 = v18;
        if ( v18 > 8 )
          v20 = 8;
        if ( (unsigned int)sub_1E5DD16BBF0((char *)v19 + v15, "function", v20, a4) || v18 != 8 )
        {
LABEL_55:
          if ( v15 < v17 )
          {
            do
            {
              do
              {
                v34 = a1;
                if ( a1[3] > 0xFu )
                  v34 = (_QWORD *)*a1;
                if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v34 + v15)) )
                  break;
                ++v15;
              }
              while ( v15 < a1[2] );
              v35 = v15;
              if ( v15 < a1[2] )
              {
                do
                {
                  v36 = a1;
                  if ( a1[3] > 0xFu )
                    v36 = (_QWORD *)*a1;
                  v37 = *((_BYTE *)v36 + v15);
                  if ( !(unsigned int)sub_1E5DD0CB010(v37) && v37 != 95 )
                    break;
                  ++v15;
                }
                while ( v15 < a1[2] );
                if ( v15 > v35 )
                {
                  v67 = 0;
                  v68 = 0;
                  v38 = a1[2];
                  if ( v38 < v35 )
                    goto LABEL_133;
                  v39 = v38 - v35;
                  v40 = v15 - v35;
                  if ( v39 < v15 - v35 )
                    v40 = v39;
                  v41 = a1;
                  if ( a1[3] > 0xFu )
                    v41 = (_QWORD *)*a1;
                  v42 = (char *)v41 + v35;
                  if ( v40 > 0x7FFFFFFFFFFFFFFFLL )
                    goto LABEL_132;
                  if ( v40 > 0xF )
                  {
                    v43 = v40 | 0xF;
                    if ( (v40 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( v43 < 0x16 )
                        v43 = 22;
                    }
                    else
                    {
                      v43 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    v44 = sub_1E5DCC108E0(v43 + 1);
                    *(_QWORD *)&v67 = v44;
                    *(_QWORD *)&v68 = v40;
                    *((_QWORD *)&v68 + 1) = v43;
                    sub_1E5DD16B4D0(v44, v42, v40);
                    *(_BYTE *)(v40 + v44) = 0;
                  }
                  else
                  {
                    *(_QWORD *)&v68 = v40;
                    *((_QWORD *)&v68 + 1) = 15;
                    sub_1E5DD16B4D0(&v67, v42, v40);
                    *((_BYTE *)&v67 + v40) = 0;
                  }
                  v5 |= 1u;
                  sub_1E5DCDAEB10(a2, (__int64)v65, &v67);
                  if ( *((_QWORD *)&v68 + 1) > 0xFu )
                  {
                    v45 = (void *)v67;
                    if ( (unsigned __int64)(*((_QWORD *)&v68 + 1) + 1LL) >= 0x1000 )
                    {
                      v45 = *(void **)(v67 - 8);
                      if ( (unsigned __int64)(v67 - (_QWORD)v45 - 8) > 0x1F )
                        goto LABEL_134;
                    }
                    sub_1E5DD09C290(v45);
                  }
                }
                for ( ; v15 < a1[2]; ++v15 )
                {
                  v46 = a1;
                  if ( a1[3] > 0xFu )
                    v46 = (_QWORD *)*a1;
                  if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v46 + v15)) )
                    break;
                }
              }
              v47 = a1[2];
              if ( v15 >= v47 )
                break;
              v48 = a1;
              if ( a1[3] > 0xFu )
                v48 = (_QWORD *)*a1;
              if ( *((_BYTE *)v48 + v15) != 44 )
                break;
              ++v15;
            }
            while ( v15 < v47 );
            v6 = v69;
          }
          goto LABEL_95;
        }
        v21 = v15 + 8;
        if ( v21 < v17 )
        {
          do
          {
            v22 = a1;
            if ( a1[3] > 0xFu )
              v22 = (_QWORD *)*a1;
            if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v22 + v21)) )
              break;
            ++v21;
          }
          while ( v21 < a1[2] );
        }
        v23 = v21;
        if ( v21 < a1[2] )
        {
          do
          {
            v24 = a1;
            if ( a1[3] > 0xFu )
              v24 = (_QWORD *)*a1;
            v25 = *((_BYTE *)v24 + v21);
            if ( !(unsigned int)sub_1E5DD0CB010(v25) && v25 != 95 )
              break;
            ++v21;
          }
          while ( v21 < a1[2] );
          if ( v21 > v23 )
          {
            v67 = 0;
            v68 = 0;
            v26 = a1[2];
            if ( v26 < v23 )
              goto LABEL_133;
            v27 = v26 - v23;
            v28 = v21 - v23;
            if ( v27 < v28 )
              v28 = v27;
            v29 = a1;
            if ( a1[3] > 0xFu )
              v29 = (_QWORD *)*a1;
            v30 = (char *)v29 + v23;
            if ( v28 > 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_132;
            if ( v28 > 0xF )
            {
              v31 = v28 | 0xF;
              if ( (v28 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v31 < 0x16 )
                  v31 = 22;
              }
              else
              {
                v31 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v32 = sub_1E5DCC108E0(v31 + 1);
              *(_QWORD *)&v67 = v32;
              *(_QWORD *)&v68 = v28;
              *((_QWORD *)&v68 + 1) = v31;
              sub_1E5DD16B4D0(v32, v30, v28);
              *(_BYTE *)(v32 + v28) = 0;
            }
            else
            {
              *(_QWORD *)&v68 = v28;
              *((_QWORD *)&v68 + 1) = 15;
              sub_1E5DD16B4D0(&v67, v30, v28);
              *((_BYTE *)&v67 + v28) = 0;
            }
            v5 |= 4u;
            sub_1E5DCDAEB10(a2, (__int64)v64, &v67);
LABEL_51:
            if ( *((_QWORD *)&v68 + 1) > 0xFu )
            {
              v33 = (void *)v67;
              if ( (unsigned __int64)(*((_QWORD *)&v68 + 1) + 1LL) >= 0x1000 )
              {
                v33 = *(void **)(v67 - 8);
                if ( (unsigned __int64)(v67 - (_QWORD)v33 - 8) > 0x1F )
                {
LABEL_134:
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  JUMPOUT(0x1E5DCE56AA0LL);
                }
              }
              sub_1E5DD09C290(v33);
            }
          }
        }
      }
LABEL_95:
      v69 = ++v6;
      v7 = a1[2];
    }
    while ( v6 < v7 );
  }
}

