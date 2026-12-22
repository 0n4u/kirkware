// RVA 0x2d980  size 1928 B  kind method
// class EntityManager  vtable slot 4
// symbol EntityManager::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 0002d980.c
// RVA 0x2D980  EA 0x1E5DCC2D980  size 1928
// name EntityManager::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall EntityManager::vfunc4(_QWORD *a1)
{
  __int64 result; // rax
  int v3; // edi
  __int64 v4; // rax
  signed int v5; // ebx
  __m128i si128; // xmm7
  __m128i v7; // xmm6
  __int64 v8; // rax
  __int64 v9; // rbx
  _BYTE *v10; // rax
  size_t v11; // r8
  unsigned __int64 v12; // rsi
  LPVOID *v13; // rcx
  void *v14; // rcx
  __int64 *v15; // rdi
  __int64 *v16; // r14
  char v17; // r12
  unsigned __int64 v18; // r13
  LPVOID *v19; // r15
  _QWORD *v20; // rcx
  LPVOID *v21; // rdx
  unsigned __int64 v22; // rbx
  size_t v23; // r8
  int v24; // eax
  char v25; // cl
  __int64 *v26; // rax
  unsigned __int64 v27; // rbx
  _QWORD *v28; // rdx
  LPVOID *v29; // rcx
  size_t v30; // r8
  int v31; // eax
  LPVOID *v32; // rax
  int v33; // eax
  __int64 *v34; // r14
  __int64 *v35; // rbx
  _QWORD *v36; // rcx
  LPVOID *v37; // rdx
  unsigned __int64 v38; // rdi
  size_t v39; // r8
  int v40; // eax
  unsigned __int64 v41; // rbx
  _QWORD *v42; // rdx
  LPVOID *v43; // rcx
  size_t v44; // r8
  int v45; // eax
  __int64 v46; // rbx
  LPVOID *v47; // r14
  unsigned __int64 v48; // rdi
  void *v49; // rax
  __int64 v50; // rax
  char v51; // bl
  void *v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // rax
  char v55; // bl
  void *v56; // rcx
  __int64 *v57; // rbx
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // eax
  LPVOID *v61; // rax
  __int128 v62; // [rsp+30h] [rbp-F8h] BYREF
  __m128i v63; // [rsp+40h] [rbp-E8h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v65; // [rsp+60h] [rbp-C8h]
  unsigned __int64 v66; // [rsp+68h] [rbp-C0h]
  __int64 v67; // [rsp+70h] [rbp-B8h]
  __int128 v68; // [rsp+80h] [rbp-A8h] BYREF
  LPVOID *v69; // [rsp+90h] [rbp-98h]
  __int64 v70; // [rsp+98h] [rbp-90h]
  char v71[16]; // [rsp+A0h] [rbp-88h] BYREF
  char v72[32]; // [rsp+B0h] [rbp-78h] BYREF
  signed int v74; // [rsp+138h] [rbp+10h]
  __int64 *v75; // [rsp+140h] [rbp+18h] BYREF
  unsigned int v76; // [rsp+148h] [rbp+20h]

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, 0);
  a1[2] = result;
  if ( result )
  {
    v3 = *(_DWORD *)(qword_1E5DD3EA8B8 + 32);
    v76 = v3;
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
        v74 = v5;
        if ( v5 >= (int)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 48LL))(qword_1E5DD3EA8A0)
                       + 1) )
          break;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
               qword_1E5DD3EA8A0,
               (unsigned int)v5);
        v9 = v8;
        v67 = v8;
        if ( !v8 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 1376LL))(v8) )
          goto LABEL_52;
        v10 = (_BYTE *)sub_1E5DCF2DE20(v9);
        *(_OWORD *)lpMem = 0;
        v65 = 0;
        v66 = 0;
        v11 = -1;
        do
          ++v11;
        while ( v10[v11] );
        std::string::string(lpMem, v10, v11);
        v12 = v65;
        if ( v65 )
        {
          *(_QWORD *)&v68 = qword_1E5DD769E70;
          v15 = *((__int64 **)qword_1E5DD769E70 + 1);
          v75 = v15;
          v16 = (__int64 *)qword_1E5DD769E70;
          v17 = *((_BYTE *)v15 + 25);
          v18 = v66;
          v19 = (LPVOID *)lpMem[0];
          if ( v17 )
            goto LABEL_37;
          while ( 1 )
          {
            v20 = v15 + 4;
            v21 = lpMem;
            if ( v18 > 0xF )
              v21 = v19;
            v22 = v15[6];
            if ( (unsigned __int64)v15[7] > 0xF )
              v20 = (_QWORD *)*v20;
            v23 = v15[6];
            if ( v12 < v22 )
              v23 = v12;
            v24 = memcmp(v20, v21, v23);
            if ( v24 )
            {
              if ( v24 >= 0 )
                goto LABEL_30;
              v25 = -1;
            }
            else
            {
              if ( v22 >= v12 )
              {
                if ( v22 <= v12 )
                  v25 = 0;
                else
LABEL_30:
                  v25 = 1;
                v16 = v15;
                goto LABEL_33;
              }
              v25 = -1;
            }
LABEL_33:
            v26 = v15 + 2;
            if ( v25 >= 0 )
              v26 = v15;
            v15 = (__int64 *)*v26;
            if ( *(_BYTE *)(*v26 + 25) )
            {
              v15 = v75;
LABEL_37:
              if ( !*((_BYTE *)v16 + 25) )
              {
                v27 = v16[6];
                v28 = v16 + 4;
                if ( (unsigned __int64)v16[7] > 0xF )
                  v28 = (_QWORD *)*v28;
                v29 = lpMem;
                if ( v18 > 0xF )
                  v29 = v19;
                v30 = v12;
                if ( v27 < v12 )
                  v30 = v16[6];
                v31 = memcmp(v29, v28, v30);
                if ( v31 )
                {
                  if ( v31 >= 0 )
                    goto LABEL_46;
                }
                else if ( v12 >= v27 )
                {
                  goto LABEL_46;
                }
              }
              v33 = 0;
              v34 = (__int64 *)v68;
              if ( !v17 )
              {
                v35 = v15;
                do
                {
                  v75 = v35;
                  v36 = v35 + 4;
                  v37 = lpMem;
                  if ( v18 > 0xF )
                    v37 = v19;
                  v38 = v35[6];
                  if ( (unsigned __int64)v35[7] > 0xF )
                    v36 = (_QWORD *)*v36;
                  v39 = v35[6];
                  if ( v12 < v38 )
                    v39 = v12;
                  v40 = memcmp(v36, v37, v39);
                  if ( v40 )
                  {
                    if ( v40 < 0 )
                      goto LABEL_77;
                  }
                  else if ( v38 < v12 )
                  {
LABEL_77:
                    v33 = 0;
                    v35 += 2;
                    goto LABEL_65;
                  }
                  v33 = 1;
                  v34 = v35;
LABEL_65:
                  v35 = (__int64 *)*v35;
                }
                while ( !*((_BYTE *)v35 + 25) );
              }
              *(_QWORD *)&v62 = v75;
              DWORD2(v62) = v33;
              if ( !*((_BYTE *)v34 + 25) )
              {
                v41 = v34[6];
                v42 = v34 + 4;
                if ( (unsigned __int64)v34[7] > 0xF )
                  v42 = (_QWORD *)*v42;
                v43 = lpMem;
                if ( v18 > 0xF )
                  v43 = v19;
                v44 = v12;
                if ( v41 < v12 )
                  v44 = v34[6];
                v45 = memcmp(v43, v42, v44);
                if ( v45 )
                {
                  if ( v45 >= 0 )
                    goto LABEL_46;
                }
                else if ( v12 >= v41 )
                {
                  goto LABEL_46;
                }
              }
              if ( qword_1E5DD769E78 == 0x38E38E38E38E38ELL )
                sub_1E5DCC2D740();
              v69 = &qword_1E5DD769E70;
              v70 = 0;
              v46 = sub_1E5DD09BEE4(72);
              v70 = v46;
              *(_OWORD *)(v46 + 32) = 0;
              *(_QWORD *)(v46 + 48) = 0;
              *(_QWORD *)(v46 + 56) = 0;
              v47 = lpMem;
              if ( v18 > 0xF )
                v47 = v19;
              if ( v12 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v12 > 0xF )
              {
                v48 = v12 | 0xF;
                if ( (v12 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v48 < 0x16 )
                    v48 = 22;
                }
                else
                {
                  v48 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v49 = (void *)operator_new(v48 + 1);
                *(_QWORD *)(v46 + 32) = v49;
                *(_QWORD *)(v46 + 48) = v12;
                *(_QWORD *)(v46 + 56) = v48;
                memmove(v49, v47, v12 + 1);
              }
              else
              {
                *(_QWORD *)(v46 + 48) = v12;
                *(_QWORD *)(v46 + 56) = 15;
                *(_OWORD *)(v46 + 32) = *(_OWORD *)v47;
              }
              *(_BYTE *)(v46 + 64) = 0;
              v50 = v68;
              *(_QWORD *)v46 = v68;
              *(_QWORD *)(v46 + 8) = v50;
              *(_QWORD *)(v46 + 16) = v50;
              *(_WORD *)(v46 + 24) = 0;
              v70 = 0;
              v68 = v62;
              sub_1E5DCC2E560(&qword_1E5DD769E70, &v68, v46);
LABEL_46:
              if ( sub_1E5DCC2E3F0(qword_1E5DD76BA28, qword_1E5DD76BA30, lpMem) == qword_1E5DD76BA30 )
                goto LABEL_47;
              v62 = 0;
              v63 = 0;
              *(_QWORD *)&v62 = operator_new(0x20u);
              v63 = v7;
              strcpy((char *)v62, "entities_dormant");
              v51 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v71, &v62) + 48LL);
              if ( v63.m128i_i64[1] > 0xFuLL )
              {
                v52 = (void *)v62;
                if ( (unsigned __int64)(v63.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v52 = *(void **)(v62 - 8);
                  if ( (unsigned __int64)(v62 - (_QWORD)v52 - 8) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v52);
              }
              v53 = v67;
              if ( !v51
                && (v54 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v67 + 32LL))(v67),
                    (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v54 + 64LL))(v54)) )
              {
LABEL_47:
                if ( v18 <= 0xF )
                  goto LABEL_52;
                v32 = v19;
                if ( v18 + 1 >= 0x1000 )
                {
                  v19 = (LPVOID *)*(v19 - 1);
                  if ( (unsigned __int64)((char *)v32 - (char *)v19 - 8) > 0x1F )
                    goto LABEL_120;
                }
              }
              else
              {
                v62 = 0;
                v63 = 0;
                *(_QWORD *)&v62 = operator_new(0x20u);
                v63 = si128;
                strcpy((char *)v62, "entities_filter_owner");
                v55 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v72, &v62) + 48LL);
                if ( v63.m128i_i64[1] > 0xFuLL )
                {
                  v56 = (void *)v62;
                  if ( (unsigned __int64)(v63.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v56 = *(void **)(v62 - 8);
                    if ( (unsigned __int64)(v62 - (_QWORD)v56 - 8) > 0x1F )
                      invalid_parameter_noinfo_noreturn();
                  }
                  operator_delete(v56);
                }
                if ( v55 )
                {
                  v57 = (__int64 *)a1[2];
                  v58 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v53 + 32LL))(v53);
                  if ( v58 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 72LL))(v58);
                  if ( sub_1E5DCC2D760(v57) )
                  {
                    if ( v18 > 0xF )
                    {
                      sub_1E5DCC11830((__int64)lpMem, v19, v18);
                      v5 = v74 + 1;
                      goto LABEL_7;
                    }
LABEL_52:
                    v5 = v74 + 1;
                    goto LABEL_7;
                  }
                }
                v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v53 + 32LL))(v53);
                if ( v59 )
                  v60 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 72LL))(v59);
                else
                  v60 = -1;
                LODWORD(v75) = v60;
                sub_1E5DCC2E210(a1 + 4, &v75);
                if ( v18 <= 0xF )
                  goto LABEL_52;
                v61 = v19;
                if ( v18 + 1 >= 0x1000 )
                {
                  v19 = (LPVOID *)*(v19 - 1);
                  if ( (unsigned __int64)((char *)v61 - (char *)v19 - 8) > 0x1F )
LABEL_120:
                    invalid_parameter_noinfo_noreturn();
                }
              }
              v13 = v19;
LABEL_51:
              operator_delete(v13);
              goto LABEL_52;
            }
          }
        }
        if ( v66 <= 0xF )
          goto LABEL_52;
        v13 = (LPVOID *)lpMem[0];
        if ( v66 + 1 < 0x1000 )
          goto LABEL_51;
        v14 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v14 - 8) > 0x1F )
          goto LABEL_120;
        operator_delete(v14);
        v5 = v74 + 1;
      }
      result = v76;
      dword_1E5DD2F9E58 = v76;
    }
  }
  return result;
}

