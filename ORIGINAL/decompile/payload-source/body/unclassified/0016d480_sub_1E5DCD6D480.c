// RVA 0x16d480  size 2437 B  kind function
// class -
// symbol sub_1E5DCD6D480  category unclassified
// body is Hex-Rays output, unmodified: 0016d480.c
// RVA 0x16D480  EA 0x1E5DCD6D480  size 2437
// name sub_1E5DCD6D480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD6D480(__int64 a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  LPVOID *v4; // rax
  __m128i v5; // xmm1
  void *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r13
  char *v9; // r15
  __int64 v10; // r12
  unsigned __int64 v11; // r14
  LPVOID *v12; // r15
  unsigned __int64 v13; // rdi
  LPVOID *v14; // r14
  unsigned __int64 v15; // rdi
  __int64 v16; // r13
  __int64 v17; // rsi
  __int64 v18; // r12
  unsigned __int64 v19; // r14
  LPVOID *v20; // r15
  unsigned __int64 v21; // rdi
  LPVOID *v22; // r14
  unsigned __int64 v23; // rdi
  unsigned int v24; // edi
  unsigned int v25; // ebx
  __int64 v26; // r13
  __int64 i; // rsi
  __int64 v28; // r12
  unsigned __int64 v29; // r14
  LPVOID *v30; // r15
  unsigned __int64 v31; // rdi
  LPVOID *v32; // r14
  unsigned __int64 v33; // rdi
  unsigned int v34; // edi
  _QWORD *v35; // rax
  void *v36; // r8
  char *v37; // rax
  __int128 v39; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+48h] [rbp-B8h]
  size_t v42[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v44; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v46; // [rsp+80h] [rbp-80h]
  unsigned __int64 v47; // [rsp+88h] [rbp-78h]
  LPVOID v48[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-48h]
  size_t v52[4]; // [rsp+C8h] [rbp-38h] BYREF
  size_t v53[4]; // [rsp+E8h] [rbp-18h] BYREF
  size_t v54[11]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v56; // [rsp+178h] [rbp+78h]

  *(_OWORD *)v48 = 0;
  v2 = 0;
  v49.m128i_i64[0] = 0;
  v3 = 15;
  v56 = 15;
  v49.m128i_i64[1] = 15;
  LOBYTE(v48[0]) = 0;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 1) )
  {
    v4 = (LPVOID *)sub_1E5DCC557E0(v42, a1, 1u);
    if ( v48 != v4 )
    {
      *(_OWORD *)v48 = *(_OWORD *)v4;
      v49 = *((__m128i *)v4 + 1);
      v5 = v49;
      v4[2] = nullptr;
      v4[3] = (LPVOID)15;
      *(_BYTE *)v4 = 0;
      v56 = _mm_srli_si128(v5, 8).m128i_u64[0];
      v2 = v5.m128i_i64[0];
    }
    if ( v44 > 0xF )
    {
      v6 = (void *)v42[0];
      if ( v44 + 1 >= 0x1000 )
      {
        v6 = *(void **)(v42[0] - 8);
        if ( v42[0] - (unsigned __int64)v6 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v6);
    }
    sub_1E5DCC52A80((__int64)lpMem, a1, 1u);
    sub_1E5DCC57020(&v50);
    v7 = v50;
    v8 = v51;
    v9 = (char *)v48[0];
    if ( v50 != v51 )
    {
      do
      {
        v10 = *(_QWORD *)(v7 + 32);
        HIBYTE(v52[1]) = 0;
        v52[2] = 14;
        v52[3] = 15;
        strcpy((char *)v52, "file.CreateDir");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v10, v52) )
        {
          v39 = 0;
          v40 = 0;
          v41 = 0;
          v11 = v46;
          v12 = lpMem;
          if ( v47 > 0xF )
            v12 = (LPVOID *)lpMem[0];
          if ( v46 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v46 > 0xF )
          {
            v13 = v46 | 0xF;
            if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v13 < 0x16 )
                v13 = 22;
            }
            else
            {
              v13 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v39 = operator_new(v13 + 1);
            v40 = v11;
            v41 = v13;
            memmove((void *)v39, v12, v11 + 1);
          }
          else
          {
            v40 = v46;
            v41 = 15;
            v39 = *(_OWORD *)v12;
          }
          sub_1E5DCC55850(v10, &v39);
          v39 = 0;
          v40 = 0;
          v41 = 0;
          v14 = v48;
          v9 = (char *)v48[0];
          if ( v56 > 0xF )
            v14 = (LPVOID *)v48[0];
          if ( v2 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v2 > 0xF )
          {
            v15 = v2 | 0xF;
            if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v15 < 0x16 )
                v15 = 22;
            }
            else
            {
              v15 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v39 = operator_new(v15 + 1);
            v40 = v2;
            v41 = v15;
            memmove((void *)v39, v14, v2 + 1);
          }
          else
          {
            v40 = v2;
            v41 = 15;
            v39 = *(_OWORD *)v14;
          }
          sub_1E5DCC55850(v10, &v39);
          HIBYTE(v53[1]) = 0;
          v53[2] = 14;
          v53[3] = 15;
          strcpy((char *)v53, "file.CreateDir");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v10, v53, 2u);
        }
        v7 += 40;
      }
      while ( v7 != v8 );
      v16 = v51;
      v17 = v50;
      if ( v50 != v51 )
      {
        do
        {
          v18 = *(_QWORD *)(v17 + 32);
          HIBYTE(v54[1]) = 0;
          v54[2] = 14;
          v54[3] = 15;
          strcpy((char *)v54, "file.CreateDir");
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v18, v54) )
          {
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v19 = v46;
            v20 = lpMem;
            if ( v47 > 0xF )
              v20 = (LPVOID *)lpMem[0];
            if ( v46 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v46 > 0xF )
            {
              v21 = v46 | 0xF;
              if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v21 < 0x16 )
                  v21 = 22;
              }
              else
              {
                v21 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v39 = operator_new(v21 + 1);
              v40 = v19;
              v41 = v21;
              memmove((void *)v39, v20, v19 + 1);
            }
            else
            {
              v40 = v46;
              v41 = 15;
              v39 = *(_OWORD *)v20;
            }
            sub_1E5DCC55850(v18, &v39);
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v22 = v48;
            v9 = (char *)v48[0];
            if ( v56 > 0xF )
              v22 = (LPVOID *)v48[0];
            if ( v2 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v2 > 0xF )
            {
              v23 = v2 | 0xF;
              if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v23 < 0x16 )
                  v23 = 22;
              }
              else
              {
                v23 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v39 = operator_new(v23 + 1);
              v40 = v2;
              v41 = v23;
              memmove((void *)v39, v22, v2 + 1);
            }
            else
            {
              v40 = v2;
              v41 = 15;
              v39 = *(_OWORD *)v22;
            }
            sub_1E5DCC55850(v18, &v39);
            HIBYTE(v42[1]) = 0;
            v43 = 14;
            v44 = 15;
            strcpy((char *)v42, "file.CreateDir");
            v24 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v18, (__int64)v42, 2u, 1);
            if ( sub_1E5DCC55C00(v18, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v18, 0xFFFFFFFFLL) == 1 )
            {
              sub_1E5DCC55E80(v18, v24);
              v25 = 0;
              goto LABEL_87;
            }
            sub_1E5DCC55E80(v18, v24);
          }
          v17 += 40;
        }
        while ( v17 != v16 );
        v26 = v51;
        for ( i = v50; i != v26; i += 40 )
        {
          v28 = *(_QWORD *)(i + 32);
          HIBYTE(v42[1]) = 0;
          v43 = 14;
          v44 = 15;
          strcpy((char *)v42, "file.CreateDir");
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v28, v42) )
          {
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v29 = v46;
            v30 = lpMem;
            if ( v47 > 0xF )
              v30 = (LPVOID *)lpMem[0];
            if ( v46 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v46 > 0xF )
            {
              v31 = v46 | 0xF;
              if ( (v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v31 < 0x16 )
                  v31 = 22;
              }
              else
              {
                v31 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v39 = operator_new(v31 + 1);
              v40 = v29;
              v41 = v31;
              memmove((void *)v39, v30, v29 + 1);
            }
            else
            {
              v40 = v46;
              v41 = 15;
              v39 = *(_OWORD *)v30;
            }
            sub_1E5DCC55850(v28, &v39);
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v32 = v48;
            v9 = (char *)v48[0];
            if ( v56 > 0xF )
              v32 = (LPVOID *)v48[0];
            if ( v2 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v2 > 0xF )
            {
              v33 = v2 | 0xF;
              if ( (v2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v33 < 0x16 )
                  v33 = 22;
              }
              else
              {
                v33 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v39 = operator_new(v33 + 1);
              v40 = v2;
              v41 = v33;
              memmove((void *)v39, v32, v2 + 1);
            }
            else
            {
              v40 = v2;
              v41 = 15;
              v39 = *(_OWORD *)v32;
            }
            sub_1E5DCC55850(v28, &v39);
            HIBYTE(v42[1]) = 0;
            v43 = 14;
            v44 = 15;
            strcpy((char *)v42, "file.CreateDir");
            v34 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v28, (__int64)v42, 2u, 1);
            if ( (unsigned int)qword_1E5DD3EA118(v28, 0xFFFFFFFFLL) )
            {
              v35 = sub_1E5DCC557E0(v42, v28, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v35);
              qword_1E5DD3EA488(a1, 1);
            }
            sub_1E5DCC55E80(v28, v34);
          }
        }
      }
    }
    v25 = qword_1E5DD3EA7A8(a1);
LABEL_87:
    sub_1E5DCC0EAC0(&v50);
    if ( v47 > 0xF )
    {
      v36 = lpMem[0];
      if ( v47 + 1 >= 0x1000 )
      {
        v36 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v36 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v36);
    }
    v46 = 0;
    v47 = 15;
    LOBYTE(lpMem[0]) = 0;
    v3 = v56;
  }
  else
  {
    v25 = qword_1E5DD3EA7A8(a1);
    v9 = (char *)v48[0];
  }
  if ( v3 > 0xF )
  {
    v37 = v9;
    if ( v3 + 1 >= 0x1000 )
    {
      v9 = *((char **)v9 - 1);
      if ( (unsigned __int64)(v37 - v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  return v25;
}

