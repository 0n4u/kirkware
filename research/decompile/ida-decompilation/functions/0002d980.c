// RVA 0x2D980  EA 0x1E5DCC2D980  size 1928
// name sub_1E5DCC2D980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2D980(_QWORD *a1)
{
  __int64 result; // rax
  int v3; // edi
  __int64 v4; // rax
  signed int v5; // ebx
  __m128i si128; // xmm7
  __m128i v7; // xmm6
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rsi
  LPVOID *v14; // rcx
  void *v15; // rcx
  __int64 *v16; // rdi
  __int64 *v17; // r14
  char v18; // r12
  unsigned __int64 v19; // r13
  LPVOID *v20; // r15
  _QWORD *v21; // rcx
  LPVOID *v22; // rdx
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // r8
  int v25; // eax
  char v26; // cl
  __int64 *v27; // rax
  unsigned __int64 v28; // rbx
  _QWORD *v29; // rdx
  LPVOID *v30; // rcx
  unsigned __int64 v31; // r8
  int v32; // eax
  LPVOID *v33; // rax
  int v34; // eax
  __int64 *v35; // r14
  __int64 *v36; // rbx
  _QWORD *v37; // rcx
  LPVOID *v38; // rdx
  unsigned __int64 v39; // rdi
  unsigned __int64 v40; // r8
  int v41; // eax
  unsigned __int64 v42; // rbx
  _QWORD *v43; // rdx
  LPVOID *v44; // rcx
  unsigned __int64 v45; // r8
  int v46; // eax
  __int64 v47; // rbx
  LPVOID *v48; // r14
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rax
  __int64 v51; // rax
  char v52; // bl
  void *v53; // rcx
  __int64 v54; // rdi
  __int64 v55; // rax
  char v56; // bl
  void *v57; // rcx
  __int64 *v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rax
  int v61; // eax
  LPVOID *v62; // rax
  __int128 v63; // [rsp+30h] [rbp-F8h] BYREF
  __m128i v64; // [rsp+40h] [rbp-E8h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v66; // [rsp+60h] [rbp-C8h]
  unsigned __int64 v67; // [rsp+68h] [rbp-C0h]
  __int64 v68; // [rsp+70h] [rbp-B8h]
  __int128 v69; // [rsp+80h] [rbp-A8h] BYREF
  LPVOID *v70; // [rsp+90h] [rbp-98h]
  __int64 v71; // [rsp+98h] [rbp-90h]
  char v72[16]; // [rsp+A0h] [rbp-88h] BYREF
  char v73[32]; // [rsp+B0h] [rbp-78h] BYREF
  signed int v75; // [rsp+138h] [rbp+10h]
  __int64 *v76; // [rsp+140h] [rbp+18h] BYREF
  unsigned int v77; // [rsp+148h] [rbp+20h]

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, 0);
  a1[2] = result;
  if ( result )
  {
    v3 = *(_DWORD *)(qword_1E5DD3EA8B8 + 32);
    v77 = v3;
    if ( dword_1E5DD2F9E58 - 15 > v3 || (result = (unsigned int)(v3 - 15), dword_1E5DD2F9E58 < (int)result) )
    {
      v4 = a1[4];
      if ( v4 != a1[5] )
        a1[5] = v4;
      v5 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
      v7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
LABEL_7:
      while ( 1 )
      {
        v75 = v5;
        if ( v5 >= (int)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 48LL))(qword_1E5DD3EA8A0)
                       + 1) )
          break;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
               qword_1E5DD3EA8A0,
               (unsigned int)v5);
        v9 = v8;
        v68 = v8;
        if ( !v8 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 1376LL))(v8) )
          goto LABEL_52;
        v10 = sub_1E5DCF2DE20(v9);
        *(_OWORD *)lpMem = 0;
        v66 = 0;
        v67 = 0;
        v11 = -1;
        do
          ++v11;
        while ( *(_BYTE *)(v10 + v11) );
        sub_1E5DCC0CA90((__int64 *)lpMem, v10, v11);
        v13 = v66;
        if ( v66 )
        {
          *(_QWORD *)&v69 = qword_1E5DD769E70;
          v16 = *((__int64 **)qword_1E5DD769E70 + 1);
          v76 = v16;
          v17 = (__int64 *)qword_1E5DD769E70;
          v18 = *((_BYTE *)v16 + 25);
          v19 = v67;
          v20 = (LPVOID *)lpMem[0];
          if ( v18 )
            goto LABEL_37;
          while ( 1 )
          {
            v21 = v16 + 4;
            v22 = lpMem;
            if ( v19 > 0xF )
              v22 = v20;
            v23 = v16[6];
            if ( (unsigned __int64)v16[7] > 0xF )
              v21 = (_QWORD *)*v21;
            v24 = v16[6];
            if ( v13 < v23 )
              v24 = v13;
            v25 = sub_1E5DD16BBF0(v21, v22, v24, v12);
            if ( v25 )
            {
              if ( v25 >= 0 )
                goto LABEL_30;
              v26 = -1;
            }
            else
            {
              if ( v23 >= v13 )
              {
                if ( v23 <= v13 )
                  v26 = 0;
                else
LABEL_30:
                  v26 = 1;
                v17 = v16;
                goto LABEL_33;
              }
              v26 = -1;
            }
LABEL_33:
            v27 = v16 + 2;
            if ( v26 >= 0 )
              v27 = v16;
            v16 = (__int64 *)*v27;
            if ( *(_BYTE *)(*v27 + 25) )
            {
              v16 = v76;
LABEL_37:
              if ( !*((_BYTE *)v17 + 25) )
              {
                v28 = v17[6];
                v29 = v17 + 4;
                if ( (unsigned __int64)v17[7] > 0xF )
                  v29 = (_QWORD *)*v29;
                v30 = lpMem;
                if ( v19 > 0xF )
                  v30 = v20;
                v31 = v13;
                if ( v28 < v13 )
                  v31 = v17[6];
                v32 = sub_1E5DD16BBF0(v30, v29, v31, v12);
                if ( v32 )
                {
                  if ( v32 >= 0 )
                    goto LABEL_46;
                }
                else if ( v13 >= v28 )
                {
                  goto LABEL_46;
                }
              }
              v34 = 0;
              v35 = (__int64 *)v69;
              if ( !v18 )
              {
                v36 = v16;
                do
                {
                  v76 = v36;
                  v37 = v36 + 4;
                  v38 = lpMem;
                  if ( v19 > 0xF )
                    v38 = v20;
                  v39 = v36[6];
                  if ( (unsigned __int64)v36[7] > 0xF )
                    v37 = (_QWORD *)*v37;
                  v40 = v36[6];
                  if ( v13 < v39 )
                    v40 = v13;
                  v41 = sub_1E5DD16BBF0(v37, v38, v40, v12);
                  if ( v41 )
                  {
                    if ( v41 < 0 )
                      goto LABEL_77;
                  }
                  else if ( v39 < v13 )
                  {
LABEL_77:
                    v34 = 0;
                    v36 += 2;
                    goto LABEL_65;
                  }
                  v34 = 1;
                  v35 = v36;
LABEL_65:
                  v36 = (__int64 *)*v36;
                }
                while ( !*((_BYTE *)v36 + 25) );
              }
              *(_QWORD *)&v63 = v76;
              DWORD2(v63) = v34;
              if ( !*((_BYTE *)v35 + 25) )
              {
                v42 = v35[6];
                v43 = v35 + 4;
                if ( (unsigned __int64)v35[7] > 0xF )
                  v43 = (_QWORD *)*v43;
                v44 = lpMem;
                if ( v19 > 0xF )
                  v44 = v20;
                v45 = v13;
                if ( v42 < v13 )
                  v45 = v35[6];
                v46 = sub_1E5DD16BBF0(v44, v43, v45, v12);
                if ( v46 )
                {
                  if ( v46 >= 0 )
                    goto LABEL_46;
                }
                else if ( v13 >= v42 )
                {
                  goto LABEL_46;
                }
              }
              if ( qword_1E5DD769E78 == 0x38E38E38E38E38ELL )
                sub_1E5DCC2D740();
              v70 = &qword_1E5DD769E70;
              v71 = 0;
              v47 = sub_1E5DD09BEE4(72);
              v71 = v47;
              *(_OWORD *)(v47 + 32) = 0;
              *(_QWORD *)(v47 + 48) = 0;
              *(_QWORD *)(v47 + 56) = 0;
              v48 = lpMem;
              if ( v19 > 0xF )
                v48 = v20;
              if ( v13 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v13 > 0xF )
              {
                v49 = v13 | 0xF;
                if ( (v13 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v49 < 0x16 )
                    v49 = 22;
                }
                else
                {
                  v49 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v50 = sub_1E5DCC108E0(v49 + 1);
                *(_QWORD *)(v47 + 32) = v50;
                *(_QWORD *)(v47 + 48) = v13;
                *(_QWORD *)(v47 + 56) = v49;
                sub_1E5DD16B4D0(v50, v48, v13 + 1);
              }
              else
              {
                *(_QWORD *)(v47 + 48) = v13;
                *(_QWORD *)(v47 + 56) = 15;
                *(_OWORD *)(v47 + 32) = *(_OWORD *)v48;
              }
              *(_BYTE *)(v47 + 64) = 0;
              v51 = v69;
              *(_QWORD *)v47 = v69;
              *(_QWORD *)(v47 + 8) = v51;
              *(_QWORD *)(v47 + 16) = v51;
              *(_WORD *)(v47 + 24) = 0;
              v71 = 0;
              v69 = v63;
              sub_1E5DCC2E560(&qword_1E5DD769E70, &v69, v47);
LABEL_46:
              if ( sub_1E5DCC2E3F0(qword_1E5DD76BA28, qword_1E5DD76BA30, lpMem) == qword_1E5DD76BA30 )
                goto LABEL_47;
              v63 = 0;
              v64 = 0;
              *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
              v64 = v7;
              strcpy((char *)v63, "entities_dormant");
              v52 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v72, &v63) + 48LL);
              if ( v64.m128i_i64[1] > 0xFuLL )
              {
                v53 = (void *)v63;
                if ( (unsigned __int64)(v64.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v53 = *(void **)(v63 - 8);
                  if ( (unsigned __int64)(v63 - (_QWORD)v53 - 8) > 0x1F )
                  {
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    __debugbreak();
                  }
                }
                sub_1E5DD09C290(v53);
              }
              v54 = v68;
              if ( !v52
                && (v55 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v68 + 32LL))(v68),
                    (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v55 + 64LL))(v55)) )
              {
LABEL_47:
                if ( v19 <= 0xF )
                  goto LABEL_52;
                v33 = v20;
                if ( v19 + 1 >= 0x1000 )
                {
                  v20 = (LPVOID *)*(v20 - 1);
                  if ( (unsigned __int64)((char *)v33 - (char *)v20 - 8) > 0x1F )
                    goto LABEL_120;
                }
              }
              else
              {
                v63 = 0;
                v64 = 0;
                *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
                v64 = si128;
                strcpy((char *)v63, "entities_filter_owner");
                v56 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v73, &v63) + 48LL);
                if ( v64.m128i_i64[1] > 0xFuLL )
                {
                  v57 = (void *)v63;
                  if ( (unsigned __int64)(v64.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v57 = *(void **)(v63 - 8);
                    if ( (unsigned __int64)(v63 - (_QWORD)v57 - 8) > 0x1F )
                    {
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_120:
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      JUMPOUT(0x1E5DCC2E106LL);
                    }
                  }
                  sub_1E5DD09C290(v57);
                }
                if ( v56 )
                {
                  v58 = (__int64 *)a1[2];
                  v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v54 + 32LL))(v54);
                  if ( v59 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 72LL))(v59);
                  if ( sub_1E5DCC2D760(v58) )
                  {
                    if ( v19 > 0xF )
                    {
                      sub_1E5DCC11830((__int64)lpMem, v20, v19);
                      v5 = v75 + 1;
                      goto LABEL_7;
                    }
LABEL_52:
                    v5 = v75 + 1;
                    goto LABEL_7;
                  }
                }
                v60 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v54 + 32LL))(v54);
                if ( v60 )
                  v61 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v60 + 72LL))(v60);
                else
                  v61 = -1;
                LODWORD(v76) = v61;
                sub_1E5DCC2E210(a1 + 4, &v76);
                if ( v19 <= 0xF )
                  goto LABEL_52;
                v62 = v20;
                if ( v19 + 1 >= 0x1000 )
                {
                  v20 = (LPVOID *)*(v20 - 1);
                  if ( (unsigned __int64)((char *)v62 - (char *)v20 - 8) > 0x1F )
                    goto LABEL_120;
                }
              }
              v14 = v20;
LABEL_51:
              sub_1E5DD09C290(v14);
              goto LABEL_52;
            }
          }
        }
        if ( v67 <= 0xF )
          goto LABEL_52;
        v14 = (LPVOID *)lpMem[0];
        if ( v67 + 1 < 0x1000 )
          goto LABEL_51;
        v15 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v15 - 8) > 0x1F )
          goto LABEL_120;
        sub_1E5DD09C290(v15);
        v5 = v75 + 1;
      }
      result = v77;
      dword_1E5DD2F9E58 = v77;
    }
  }
  return result;
}

