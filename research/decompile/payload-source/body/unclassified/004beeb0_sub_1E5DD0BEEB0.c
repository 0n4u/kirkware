// RVA 0x4beeb0  size 1263 B  kind function
// class -
// symbol sub_1E5DD0BEEB0  category unclassified
// body is Hex-Rays output, unmodified: 004beeb0.c
// RVA 0x4BEEB0  EA 0x1E5DD0BEEB0  size 1263
// name sub_1E5DD0BEEB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BEEB0(
        ULONG_PTR a1,
        void **a2,
        ULONG_PTR a3,
        ULONG64 *a4,
        ULONG_PTR a5,
        unsigned __int8 a6,
        int a7,
        __int64 a8)
{
  void **v8; // r12
  ULONG_PTR v9; // r15
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // eax
  __int64 result; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  unsigned int v25; // r15d
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  __m128i v29; // xmm0
  __int64 v30; // rcx
  ULONG64 v31; // rcx
  __int64 v32; // r12
  unsigned __int64 v33; // xmm0_8
  __int64 v34; // rbx
  __int64 v35; // rbx
  int v36; // r13d
  int *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rdx
  _QWORD *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // [rsp+50h] [rbp-B0h]
  char v48; // [rsp+60h] [rbp-A0h]
  int v49; // [rsp+64h] [rbp-9Ch]
  ULONG_PTR v50; // [rsp+68h] [rbp-98h]
  int *v51; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+80h] [rbp-80h]
  __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v55; // [rsp+90h] [rbp-70h]
  ULONG64 v56; // [rsp+98h] [rbp-68h]
  __m128i v57; // [rsp+A0h] [rbp-60h] BYREF
  int v58; // [rsp+B0h] [rbp-50h]
  _QWORD v59[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v60; // [rsp+C8h] [rbp-38h]
  __int128 v61; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v62; // [rsp+F0h] [rbp-10h]
  __int128 v63; // [rsp+F8h] [rbp-8h] BYREF
  int v64; // [rsp+108h] [rbp+8h]

  v8 = a2;
  LODWORD(v9) = a3;
  v50 = a3;
  v54 = a8;
  v48 = 0;
  v12 = sub_1E5DD0C124C(a2, a4, a5);
  v49 = v12;
  v15 = v12;
  if ( v12 < -1 || v12 >= *(_DWORD *)(a5 + 4) )
    goto LABEL_58;
  if ( *(_DWORD *)a1 == -529697949 && *(_DWORD *)(a1 + 24) == 4 )
  {
    v16 = *(_DWORD *)(a1 + 32);
    if ( (v16 == 429065504 || (unsigned int)(v16 - 429065505) <= 1) && !*(_QWORD *)(a1 + 48) )
    {
      result = sub_1E5DD0BE3E4();
      if ( !*(_QWORD *)(result + 32) )
        return result;
      a1 = *(_QWORD *)(sub_1E5DD0BE3E4() + 32);
      v48 = 1;
      v9 = *(_QWORD *)(sub_1E5DD0BE3E4() + 40);
      v50 = v9;
      sub_1E5DD0BD7C8(*(_QWORD *)(a1 + 56));
      if ( !a1 )
        goto LABEL_58;
      if ( *(_DWORD *)a1 == -529697949 && *(_DWORD *)(a1 + 24) == 4 )
      {
        v18 = *(_DWORD *)(a1 + 32);
        if ( (v18 == 429065504 || (unsigned int)(v18 - 429065505) <= 1) && !*(_QWORD *)(a1 + 48) )
          goto LABEL_58;
      }
      if ( *(_QWORD *)(sub_1E5DD0BE3E4() + 56) )
      {
        v19 = *(_QWORD *)(sub_1E5DD0BE3E4() + 56);
        *(_QWORD *)(sub_1E5DD0BE3E4() + 56) = 0;
        if ( !(unsigned __int8)sub_1E5DD0C12E4(a1, v19) )
        {
          if ( (unsigned __int8)sub_1E5DD0C13CC(v19) )
          {
            sub_1E5DD0BDA00(a1);
            sub_1E5DD0A1B74(&v57);
            sub_1E5DD0BE040(&v57, &_TI2_AVbad_exception_std__);
            __debugbreak();
          }
          sub_1E5DD0C5B10(v21, v20, v22, v23);
        }
        v15 = v49;
      }
    }
  }
  v59[1] = a4[1];
  v59[0] = a5;
  if ( *(_DWORD *)a1 == -529697949
    && *(_DWORD *)(a1 + 24) == 4
    && ((v24 = *(_DWORD *)(a1 + 32), v24 == 429065504) || (unsigned int)(v24 - 429065505) <= 1) )
  {
    if ( *(_DWORD *)(a5 + 12) )
    {
      sub_1E5DD0BD030(&v61, (__int64)v59, v15, (__int64)a4, a5);
      v60 = v61;
      if ( DWORD2(v61) < v62 )
      {
        v25 = DWORD2(v60);
        v26 = v61;
        v53 = v61;
        do
        {
          v27 = *(_QWORD *)(v26 + 8);
          v28 = *(int *)(*(_QWORD *)v60 + 16LL) + 20LL * v25;
          v29 = *(__m128i *)(v28 + v27);
          v30 = *(int *)(v28 + v27 + 16);
          v58 = *(_DWORD *)(v28 + v27 + 16);
          v57 = v29;
          if ( _mm_cvtsi128_si32(v29) <= v15 && v15 <= v29.m128i_i32[1] )
          {
            v31 = a4[1] + v30;
            v32 = 0;
            v33 = _mm_srli_si128(v29, 8).m128i_u64[0];
            v56 = v31;
            v55 = HIDWORD(v33);
            if ( HIDWORD(v33) )
            {
              while ( 1 )
              {
                v63 = *(_OWORD *)(v31 + 20 * v32);
                v64 = *(_DWORD *)(v31 + 20 * v32 + 16);
                v34 = *(int *)(*(_QWORD *)(a1 + 48) + 12LL);
                v51 = (int *)(v34 + sub_1E5DD0BD79C() + 4);
                v35 = *(int *)(*(_QWORD *)(a1 + 48) + 12LL);
                v36 = *(_DWORD *)(sub_1E5DD0BD79C() + v35);
                if ( v36 > 0 )
                  break;
LABEL_34:
                v32 = (unsigned int)(v32 + 1);
                if ( (_DWORD)v32 == (_DWORD)v55 )
                {
                  v15 = v49;
                  v26 = v53;
                  goto LABEL_38;
                }
                v31 = v56;
              }
              v37 = v51;
              while ( 1 )
              {
                v38 = *v37;
                v39 = sub_1E5DD0BD79C() + v38;
                if ( (unsigned int)sub_1E5DD0BFE44(&v63, v39, *(_QWORD *)(a1 + 48)) )
                  break;
                --v36;
                v37 = ++v51;
                if ( v36 <= 0 )
                  goto LABEL_34;
              }
              v8 = a2;
              LOBYTE(v47) = v48;
              sub_1E5DD0BED00(a1, a2, v50, a4, a5, (int *)&v63, v39, v57.m128i_i32, a7, v54, v47, a6);
              v26 = v53;
              v15 = v49;
            }
            else
            {
LABEL_38:
              v8 = a2;
            }
          }
          ++v25;
        }
        while ( v25 < v62 );
      }
    }
    if ( (*(_DWORD *)a5 & 0x1FFFFFFFu) >= 0x19930521 )
    {
      if ( (v40 = *(int *)(a5 + 32), (_DWORD)v40) && v40 + sub_1E5DD0BD788()
        || (*(_BYTE *)(a5 + 36) & 4) != 0 && !sub_1E5DD0BCE58((__int64)a4, a5) )
      {
        if ( (*(_BYTE *)(a5 + 36) & 4) != 0 )
        {
          *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = a1;
          *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v50;
          sub_1E5DD0C5B10(v50, v44, v45, v46);
        }
        v41 = *(int *)(a5 + 32);
        if ( (_DWORD)v41 )
          v42 = v41 + sub_1E5DD0BD788();
        else
          v42 = 0;
        if ( !(unsigned __int8)sub_1E5DD0C12E4(a1, v42) )
        {
          v43 = sub_1E5DD0BCF24(v8, a4, a5, &v54);
          sub_1E5DD0BD2E8(v8, a1, v50, (ULONG_PTR)v43, 0, a5, -1, -1, 0, (__int64)a4, a6);
        }
      }
    }
  }
  else if ( *(_DWORD *)(a5 + 12) )
  {
    if ( a6 )
      goto LABEL_58;
    sub_1E5DD0BF8D8(a1, (_DWORD)v8, v9, (_DWORD)a4, a5, v15, a7, a8);
  }
  result = sub_1E5DD0BE3E4();
  if ( *(_QWORD *)(result + 56) )
LABEL_58:
    sub_1E5DD0CEBC4(v14, v13);
  return result;
}

