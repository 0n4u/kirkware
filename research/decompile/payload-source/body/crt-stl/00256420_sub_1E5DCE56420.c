// RVA 0x256420  size 1665 B  kind function
// class -
// symbol sub_1E5DCE56420  category crt-stl
// body is Hex-Rays output, unmodified: 00256420.c
// RVA 0x256420  EA 0x1E5DCE56420  size 1665
// name sub_1E5DCE56420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE56420(_QWORD *a1, _QWORD *a2)
{
  int v3; // r13d
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  _QWORD *v7; // rax
  unsigned __int64 v8; // r14
  size_t v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rsi
  _QWORD *v14; // rax
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r14
  _QWORD *v17; // rax
  size_t v18; // r8
  unsigned __int64 v19; // rsi
  _QWORD *v20; // rax
  unsigned __int64 v21; // r14
  _QWORD *v22; // rax
  unsigned __int8 v23; // di
  unsigned __int64 v24; // rax
  size_t v25; // rax
  size_t v26; // rsi
  _QWORD *v27; // rax
  char *v28; // r15
  unsigned __int64 v29; // r14
  void *v30; // rdi
  void *v31; // rcx
  _QWORD *v32; // rax
  unsigned __int64 v33; // r15
  _QWORD *v34; // rax
  unsigned __int8 v35; // di
  unsigned __int64 v36; // rax
  size_t v37; // rax
  size_t v38; // r14
  _QWORD *v39; // rax
  char *v40; // r12
  unsigned __int64 v41; // r15
  void *v42; // rdi
  void *v43; // rcx
  _QWORD *v44; // rax
  unsigned __int64 v45; // rdi
  _QWORD *v46; // rax
  unsigned __int64 v47; // rsi
  _QWORD *v48; // rax
  size_t v49; // r8
  unsigned __int64 v50; // rsi
  _QWORD *v51; // rax
  unsigned __int64 v52; // r14
  _QWORD *v53; // rax
  unsigned __int8 v54; // di
  unsigned __int64 v55; // rax
  size_t v56; // rax
  size_t v57; // rsi
  _QWORD *v58; // rax
  char *v59; // r15
  unsigned __int64 v60; // r14
  void *v61; // rdi
  char v62[16]; // [rsp+30h] [rbp-50h] BYREF
  char v63[16]; // [rsp+40h] [rbp-40h] BYREF
  char v64[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v65; // [rsp+60h] [rbp-20h] BYREF
  __int128 v66; // [rsp+70h] [rbp-10h]
  unsigned __int64 v67; // [rsp+C0h] [rbp+40h]

  v3 = 0;
  v4 = 0;
  v67 = 0;
  v5 = a1[2];
  if ( v5 )
  {
    do
    {
      v6 = 6;
      if ( v5 - v4 < 6 )
        v6 = v5 - v4;
      v7 = a1;
      v8 = a1[3];
      if ( v8 > 0xF )
        v7 = (_QWORD *)*a1;
      v9 = v6;
      if ( v6 > 6 )
        v9 = 6;
      if ( !memcmp((char *)v7 + v4, "local ", v9) && v6 == 6 )
      {
        v13 = v4 + 6;
        if ( v4 + 6 < v5 )
        {
          do
          {
            v14 = a1;
            if ( a1[3] > 0xFu )
              v14 = (_QWORD *)*a1;
            if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v14 + v13)) )
              break;
            ++v13;
          }
          while ( v13 < a1[2] );
        }
        v15 = a1[2];
        if ( v13 + 8 > v15 )
          goto LABEL_55;
        if ( v15 < v13 )
          goto LABEL_133;
        v16 = 8;
        if ( v15 - v13 < 8 )
          v16 = v15 - v13;
        v17 = a1;
        if ( a1[3] > 0xFu )
          v17 = (_QWORD *)*a1;
        v18 = v16;
        if ( v16 > 8 )
          v18 = 8;
        if ( memcmp((char *)v17 + v13, "function", v18) || v16 != 8 )
        {
LABEL_55:
          if ( v13 < v15 )
          {
            do
            {
              do
              {
                v32 = a1;
                if ( a1[3] > 0xFu )
                  v32 = (_QWORD *)*a1;
                if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v32 + v13)) )
                  break;
                ++v13;
              }
              while ( v13 < a1[2] );
              v33 = v13;
              if ( v13 < a1[2] )
              {
                do
                {
                  v34 = a1;
                  if ( a1[3] > 0xFu )
                    v34 = (_QWORD *)*a1;
                  v35 = *((_BYTE *)v34 + v13);
                  if ( !(unsigned int)sub_1E5DD0CB010(v35) && v35 != 95 )
                    break;
                  ++v13;
                }
                while ( v13 < a1[2] );
                if ( v13 > v33 )
                {
                  v65 = 0;
                  v66 = 0;
                  v36 = a1[2];
                  if ( v36 < v33 )
                    goto LABEL_133;
                  v37 = v36 - v33;
                  v38 = v13 - v33;
                  if ( v37 < v13 - v33 )
                    v38 = v37;
                  v39 = a1;
                  if ( a1[3] > 0xFu )
                    v39 = (_QWORD *)*a1;
                  v40 = (char *)v39 + v33;
                  if ( v38 > 0x7FFFFFFFFFFFFFFFLL )
                    goto LABEL_132;
                  if ( v38 > 0xF )
                  {
                    v41 = v38 | 0xF;
                    if ( (v38 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( v41 < 0x16 )
                        v41 = 22;
                    }
                    else
                    {
                      v41 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    v42 = (void *)operator_new(v41 + 1);
                    *(_QWORD *)&v65 = v42;
                    *(_QWORD *)&v66 = v38;
                    *((_QWORD *)&v66 + 1) = v41;
                    memmove(v42, v40, v38);
                    *((_BYTE *)v42 + v38) = 0;
                  }
                  else
                  {
                    *(_QWORD *)&v66 = v38;
                    *((_QWORD *)&v66 + 1) = 15;
                    memmove(&v65, v40, v38);
                    *((_BYTE *)&v65 + v38) = 0;
                  }
                  v3 |= 1u;
                  sub_1E5DCDAEB10(a2, (__int64)v63, (size_t *)&v65);
                  if ( *((_QWORD *)&v66 + 1) > 0xFu )
                  {
                    v43 = (void *)v65;
                    if ( (unsigned __int64)(*((_QWORD *)&v66 + 1) + 1LL) >= 0x1000 )
                    {
                      v43 = *(void **)(v65 - 8);
                      if ( (unsigned __int64)(v65 - (_QWORD)v43 - 8) > 0x1F )
                        goto LABEL_134;
                    }
                    operator_delete(v43);
                  }
                }
                for ( ; v13 < a1[2]; ++v13 )
                {
                  v44 = a1;
                  if ( a1[3] > 0xFu )
                    v44 = (_QWORD *)*a1;
                  if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v44 + v13)) )
                    break;
                }
              }
              v45 = a1[2];
              if ( v13 >= v45 )
                break;
              v46 = a1;
              if ( a1[3] > 0xFu )
                v46 = (_QWORD *)*a1;
              if ( *((_BYTE *)v46 + v13) != 44 )
                break;
              ++v13;
            }
            while ( v13 < v45 );
            v4 = v67;
          }
          goto LABEL_95;
        }
        v19 = v13 + 8;
        if ( v19 < v15 )
        {
          do
          {
            v20 = a1;
            if ( a1[3] > 0xFu )
              v20 = (_QWORD *)*a1;
            if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v20 + v19)) )
              break;
            ++v19;
          }
          while ( v19 < a1[2] );
        }
        v21 = v19;
        if ( v19 < a1[2] )
        {
          do
          {
            v22 = a1;
            if ( a1[3] > 0xFu )
              v22 = (_QWORD *)*a1;
            v23 = *((_BYTE *)v22 + v19);
            if ( !(unsigned int)sub_1E5DD0CB010(v23) && v23 != 95 )
              break;
            ++v19;
          }
          while ( v19 < a1[2] );
          if ( v19 > v21 )
          {
            v65 = 0;
            v66 = 0;
            v24 = a1[2];
            if ( v24 < v21 )
              goto LABEL_133;
            v25 = v24 - v21;
            v26 = v19 - v21;
            if ( v25 < v26 )
              v26 = v25;
            v27 = a1;
            if ( a1[3] > 0xFu )
              v27 = (_QWORD *)*a1;
            v28 = (char *)v27 + v21;
            if ( v26 > 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_132;
            if ( v26 > 0xF )
            {
              v29 = v26 | 0xF;
              if ( (v26 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v29 < 0x16 )
                  v29 = 22;
              }
              else
              {
                v29 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v30 = (void *)operator_new(v29 + 1);
              *(_QWORD *)&v65 = v30;
              *(_QWORD *)&v66 = v26;
              *((_QWORD *)&v66 + 1) = v29;
              memmove(v30, v28, v26);
              *((_BYTE *)v30 + v26) = 0;
            }
            else
            {
              *(_QWORD *)&v66 = v26;
              *((_QWORD *)&v66 + 1) = 15;
              memmove(&v65, v28, v26);
              *((_BYTE *)&v65 + v26) = 0;
            }
            v3 |= 4u;
            sub_1E5DCDAEB10(a2, (__int64)v62, (size_t *)&v65);
LABEL_51:
            if ( *((_QWORD *)&v66 + 1) > 0xFu )
            {
              v31 = (void *)v65;
              if ( (unsigned __int64)(*((_QWORD *)&v66 + 1) + 1LL) >= 0x1000 )
              {
                v31 = *(void **)(v65 - 8);
                if ( (unsigned __int64)(v65 - (_QWORD)v31 - 8) > 0x1F )
LABEL_134:
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v31);
            }
          }
        }
      }
      else
      {
        if ( v5 < v4 )
          goto LABEL_133;
        v47 = 9;
        if ( v5 - v4 < 9 )
          v47 = v5 - v4;
        v48 = a1;
        if ( v8 > 0xF )
          v48 = (_QWORD *)*a1;
        v49 = v47;
        if ( v47 > 9 )
          v49 = 9;
        if ( !memcmp((char *)v48 + v4, "function ", v49) && v47 == 9 )
        {
          v50 = v4 + 9;
          if ( v4 + 9 < v5 )
          {
            do
            {
              v51 = a1;
              if ( a1[3] > 0xFu )
                v51 = (_QWORD *)*a1;
              if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v51 + v50)) )
                break;
              ++v50;
            }
            while ( v50 < a1[2] );
          }
          v52 = v50;
          if ( v50 < a1[2] )
          {
            do
            {
              v53 = a1;
              if ( a1[3] > 0xFu )
                v53 = (_QWORD *)*a1;
              v54 = *((_BYTE *)v53 + v50);
              if ( !(unsigned int)sub_1E5DD0CB010(v54) && v54 != 95 )
                break;
              ++v50;
            }
            while ( v50 < a1[2] );
            if ( v50 > v52 )
            {
              v65 = 0;
              v66 = 0;
              v55 = a1[2];
              if ( v55 < v52 )
LABEL_133:
                sub_1E5DCC20E30(v11, v10, v12);
              v56 = v55 - v52;
              v57 = v50 - v52;
              if ( v56 < v57 )
                v57 = v56;
              v58 = a1;
              if ( a1[3] > 0xFu )
                v58 = (_QWORD *)*a1;
              v59 = (char *)v58 + v52;
              if ( v57 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_132:
                std::_Xlength_error();
              if ( v57 > 0xF )
              {
                v60 = v57 | 0xF;
                if ( (v57 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v60 < 0x16 )
                    v60 = 22;
                }
                else
                {
                  v60 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v61 = (void *)operator_new(v60 + 1);
                *(_QWORD *)&v65 = v61;
                *(_QWORD *)&v66 = v57;
                *((_QWORD *)&v66 + 1) = v60;
                memmove(v61, v59, v57);
                *((_BYTE *)v61 + v57) = 0;
              }
              else
              {
                *(_QWORD *)&v66 = v57;
                *((_QWORD *)&v66 + 1) = 15;
                memmove(&v65, v59, v57);
                *((_BYTE *)&v65 + v57) = 0;
              }
              v3 |= 2u;
              sub_1E5DCDAEB10(a2, (__int64)v64, (size_t *)&v65);
              goto LABEL_51;
            }
          }
        }
      }
LABEL_95:
      v67 = ++v4;
      v5 = a1[2];
    }
    while ( v4 < v5 );
  }
}

