// RVA 0x197CF0  EA 0x1E5DCD97CF0  size 1679
// name sub_1E5DCD97CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCD97CF0(unsigned __int64 *a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r15
  _QWORD *v15; // rdi
  _QWORD *v16; // rax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r14
  _QWORD *v23; // rdi
  _QWORD *v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rbp
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rcx
  _QWORD *v31; // rcx
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rbp
  _QWORD *v38; // rdi
  _QWORD *v39; // rcx
  char v40; // r14
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // rdi
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rbp
  _QWORD *v48; // rdi
  _QWORD *v49; // rdx

  v2 = a2;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v4 = 0;
  v5 = a2[2];
  if ( v5 )
  {
    do
    {
      v6 = v2;
      v7 = v2[3];
      if ( v7 > 0xF )
        v6 = (_QWORD *)*v2;
      if ( *((_BYTE *)v6 + v4) != 92 || v4 + 1 >= v5 )
      {
        v49 = v2;
        if ( v7 > 0xF )
          v49 = (_QWORD *)*v2;
        sub_1E5DCC29E30(a1, *((_BYTE *)v49 + v4));
LABEL_108:
        v2 = a2;
        goto LABEL_109;
      }
      v8 = v2;
      if ( v7 > 0xF )
        v8 = (_QWORD *)*v2;
      if ( *((_BYTE *)v8 + v4 + 1) == 110 )
      {
        v9 = a1[2];
        v10 = a1[3];
        if ( v9 >= v10 )
        {
          if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_112;
          v12 = (v9 + 1) | 0xF;
          if ( v12 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v13 = v10 >> 1;
            if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
            {
              if ( v12 < v10 + v13 )
                v12 = v10 + v13;
            }
            else
            {
              v12 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v12 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v14 = sub_1E5DCC108E0(v12 + 1);
          a1[2] = v9 + 1;
          a1[3] = v12;
          if ( v10 <= 0xF )
          {
            sub_1E5DD16B4D0(v14, a1, v9);
            *(_WORD *)(v14 + v9) = 10;
            v2 = a2;
            *a1 = v14;
            ++v4;
          }
          else
          {
            v15 = (_QWORD *)*a1;
            sub_1E5DD16B4D0(v14, *a1, v9);
            *(_WORD *)(v14 + v9) = 10;
            if ( v10 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
                goto LABEL_111;
              v15 = (_QWORD *)*(v15 - 1);
            }
            sub_1E5DD09C290(v15);
            v2 = a2;
            *a1 = v14;
            ++v4;
          }
        }
        else
        {
          a1[2] = v9 + 1;
          v11 = (unsigned __int64)a1;
          if ( v10 > 0xF )
            v11 = *a1;
          *(_WORD *)(v11 + v9) = 10;
          ++v4;
        }
        goto LABEL_109;
      }
      v16 = v2;
      if ( v7 > 0xF )
        v16 = (_QWORD *)*v2;
      if ( *((_BYTE *)v16 + v4 + 1) == 114 )
      {
        v17 = a1[2];
        v18 = a1[3];
        if ( v17 < v18 )
        {
          a1[2] = v17 + 1;
          v19 = (unsigned __int64)a1;
          if ( v18 > 0xF )
            v19 = *a1;
          *(_WORD *)(v19 + v17) = 13;
          ++v4;
          goto LABEL_109;
        }
        if ( v17 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_112;
        v20 = (v17 + 1) | 0xF;
        if ( v20 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v21 = v18 >> 1;
          if ( v18 <= 0x7FFFFFFFFFFFFFFFLL - (v18 >> 1) )
          {
            if ( v20 < v21 + v18 )
              v20 = v21 + v18;
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v20 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v22 = sub_1E5DCC108E0(v20 + 1);
        a1[2] = v17 + 1;
        a1[3] = v20;
        if ( v18 <= 0xF )
        {
          sub_1E5DD16B4D0(v22, a1, v17);
          *(_WORD *)(v17 + v22) = 13;
          v2 = a2;
          *a1 = v22;
          ++v4;
          goto LABEL_109;
        }
        v23 = (_QWORD *)*a1;
        sub_1E5DD16B4D0(v22, *a1, v17);
        *(_WORD *)(v17 + v22) = 13;
        if ( v18 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
            goto LABEL_111;
          v23 = (_QWORD *)*(v23 - 1);
        }
      }
      else
      {
        v24 = v2;
        v25 = v2[3];
        if ( v25 > 0xF )
          v24 = (_QWORD *)*v2;
        if ( *((_BYTE *)v24 + v4 + 1) != 116 )
        {
          v31 = v2;
          if ( v25 > 0xF )
            v31 = (_QWORD *)*v2;
          if ( *((_BYTE *)v31 + v4 + 1) == 92 )
          {
            v32 = a1[2];
            v33 = a1[3];
            if ( v32 >= v33 )
            {
              if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_112;
              v35 = (v32 + 1) | 0xF;
              if ( v35 <= 0x7FFFFFFFFFFFFFFFLL )
              {
                v36 = v33 >> 1;
                if ( v33 <= 0x7FFFFFFFFFFFFFFFLL - (v33 >> 1) )
                {
                  if ( v35 < v33 + v36 )
                    v35 = v33 + v36;
                }
                else
                {
                  v35 = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
              else
              {
                v35 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v37 = sub_1E5DCC108E0(v35 + 1);
              a1[2] = v32 + 1;
              a1[3] = v35;
              if ( v33 <= 0xF )
              {
                sub_1E5DD16B4D0(v37, a1, v32);
                *(_WORD *)(v32 + v37) = 92;
                v2 = a2;
                *a1 = v37;
                ++v4;
              }
              else
              {
                v38 = (_QWORD *)*a1;
                sub_1E5DD16B4D0(v37, *a1, v32);
                *(_WORD *)(v32 + v37) = 92;
                if ( v33 + 1 >= 0x1000 )
                {
                  if ( (unsigned __int64)v38 - *(v38 - 1) - 8 > 0x1F )
                    goto LABEL_111;
                  v38 = (_QWORD *)*(v38 - 1);
                }
                sub_1E5DD09C290(v38);
                v2 = a2;
                *a1 = v37;
                ++v4;
              }
            }
            else
            {
              a1[2] = v32 + 1;
              v34 = (unsigned __int64)a1;
              if ( v33 > 0xF )
                v34 = *a1;
              *(_WORD *)(v34 + v32) = 92;
              ++v4;
            }
            goto LABEL_109;
          }
          v39 = v2;
          if ( v25 > 0xF )
            v39 = (_QWORD *)*v2;
          v40 = *((_BYTE *)v39 + v4);
          v41 = a1[2];
          v42 = a1[3];
          if ( v41 < v42 )
          {
            a1[2] = v41 + 1;
            v43 = (unsigned __int64)a1;
            if ( v42 > 0xF )
              v43 = *a1;
            *(_BYTE *)(v43 + v41) = v40;
            *(_BYTE *)(v43 + v41 + 1) = 0;
            goto LABEL_109;
          }
          if ( v41 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_112:
            sub_1E5DCC05CE0();
          v44 = a1[3];
          v45 = (v41 + 1) | 0xF;
          if ( v45 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v46 = v42 >> 1;
            if ( v42 <= 0x7FFFFFFFFFFFFFFFLL - (v42 >> 1) )
            {
              if ( v45 < v46 + v42 )
                v45 = v46 + v42;
            }
            else
            {
              v45 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v45 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v47 = sub_1E5DCC108E0(v45 + 1);
          a1[2] = v41 + 1;
          a1[3] = v45;
          if ( v44 <= 0xF )
          {
            sub_1E5DD16B4D0(v47, a1, v41);
            *(_BYTE *)(v41 + v47) = v40;
            *(_BYTE *)(v41 + v47 + 1) = 0;
            *a1 = v47;
          }
          else
          {
            v48 = (_QWORD *)*a1;
            sub_1E5DD16B4D0(v47, *a1, v41);
            *(_BYTE *)(v41 + v47) = v40;
            *(_BYTE *)(v41 + v47 + 1) = 0;
            if ( v44 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v48 - *(v48 - 1) - 8 > 0x1F )
              {
LABEL_111:
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
              v48 = (_QWORD *)*(v48 - 1);
            }
            sub_1E5DD09C290(v48);
            *a1 = v47;
          }
          goto LABEL_108;
        }
        v26 = a1[2];
        v27 = a1[3];
        if ( v26 < v27 )
        {
          a1[2] = v26 + 1;
          v28 = (unsigned __int64)a1;
          if ( v27 > 0xF )
            v28 = *a1;
          *(_WORD *)(v28 + v26) = 9;
          ++v4;
          goto LABEL_109;
        }
        if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_112;
        v29 = (v26 + 1) | 0xF;
        if ( v29 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v30 = v27 >> 1;
          if ( v27 <= 0x7FFFFFFFFFFFFFFFLL - (v27 >> 1) )
          {
            if ( v29 < v30 + v27 )
              v29 = v30 + v27;
          }
          else
          {
            v29 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v29 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v22 = sub_1E5DCC108E0(v29 + 1);
        a1[2] = v26 + 1;
        a1[3] = v29;
        if ( v27 <= 0xF )
        {
          sub_1E5DD16B4D0(v22, a1, v26);
          *(_WORD *)(v22 + v26) = 9;
          v2 = a2;
          *a1 = v22;
          ++v4;
          goto LABEL_109;
        }
        v23 = (_QWORD *)*a1;
        sub_1E5DD16B4D0(v22, *a1, v26);
        *(_WORD *)(v22 + v26) = 9;
        if ( v27 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
            goto LABEL_111;
          v23 = (_QWORD *)*(v23 - 1);
        }
      }
      sub_1E5DD09C290(v23);
      v2 = a2;
      *a1 = v22;
      ++v4;
LABEL_109:
      ++v4;
      v5 = v2[2];
    }
    while ( v4 < v5 );
  }
  return a1;
}

