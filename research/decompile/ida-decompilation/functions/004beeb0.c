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
  int v20; // eax
  unsigned int v21; // r15d
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // r8
  __m128i v25; // xmm0
  __int64 v26; // rcx
  ULONG64 v27; // rcx
  __int64 v28; // r12
  unsigned __int64 v29; // xmm0_8
  __int64 v30; // rbx
  __int64 v31; // rbx
  int v32; // r13d
  int *v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // rbx
  __int64 v37; // rbx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  int v40; // [rsp+50h] [rbp-B0h]
  char v41; // [rsp+60h] [rbp-A0h]
  int v42; // [rsp+64h] [rbp-9Ch]
  ULONG_PTR v43; // [rsp+68h] [rbp-98h]
  int *v44; // [rsp+70h] [rbp-90h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v48; // [rsp+90h] [rbp-70h]
  ULONG64 v49; // [rsp+98h] [rbp-68h]
  __m128i v50; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+B0h] [rbp-50h]
  _QWORD v52[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v53; // [rsp+C8h] [rbp-38h]
  __int128 v54; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v55; // [rsp+F0h] [rbp-10h]
  __int128 v56; // [rsp+F8h] [rbp-8h] BYREF
  int v57; // [rsp+108h] [rbp+8h]

  v8 = a2;
  LODWORD(v9) = a3;
  v43 = a3;
  v47 = a8;
  v41 = 0;
  v12 = sub_1E5DD0C124C(a2, a4, a5);
  v42 = v12;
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
      v41 = 1;
      v9 = *(_QWORD *)(sub_1E5DD0BE3E4() + 40);
      v43 = v9;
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
            sub_1E5DD0A1B74(&v50);
            sub_1E5DD0BE040(&v50, &_TI2_AVbad_exception_std__);
            __debugbreak();
          }
          sub_1E5DD0C5B10();
        }
        v15 = v42;
      }
    }
  }
  v52[1] = a4[1];
  v52[0] = a5;
  if ( *(_DWORD *)a1 == -529697949
    && *(_DWORD *)(a1 + 24) == 4
    && ((v20 = *(_DWORD *)(a1 + 32), v20 == 429065504) || (unsigned int)(v20 - 429065505) <= 1) )
  {
    if ( *(_DWORD *)(a5 + 12) )
    {
      sub_1E5DD0BD030(&v54, (__int64)v52, v15, (__int64)a4, a5);
      v53 = v54;
      if ( DWORD2(v54) < v55 )
      {
        v21 = DWORD2(v53);
        v22 = v54;
        v46 = v54;
        do
        {
          v23 = *(_QWORD *)(v22 + 8);
          v24 = *(int *)(*(_QWORD *)v53 + 16LL) + 20LL * v21;
          v25 = *(__m128i *)(v24 + v23);
          v26 = *(int *)(v24 + v23 + 16);
          v51 = *(_DWORD *)(v24 + v23 + 16);
          v50 = v25;
          if ( _mm_cvtsi128_si32(v25) <= v15 && v15 <= v25.m128i_i32[1] )
          {
            v27 = a4[1] + v26;
            v28 = 0;
            v29 = _mm_srli_si128(v25, 8).m128i_u64[0];
            v49 = v27;
            v48 = HIDWORD(v29);
            if ( HIDWORD(v29) )
            {
              while ( 1 )
              {
                v56 = *(_OWORD *)(v27 + 20 * v28);
                v57 = *(_DWORD *)(v27 + 20 * v28 + 16);
                v30 = *(int *)(*(_QWORD *)(a1 + 48) + 12LL);
                v44 = (int *)(v30 + sub_1E5DD0BD79C() + 4);
                v31 = *(int *)(*(_QWORD *)(a1 + 48) + 12LL);
                v32 = *(_DWORD *)(sub_1E5DD0BD79C() + v31);
                if ( v32 > 0 )
                  break;
LABEL_34:
                v28 = (unsigned int)(v28 + 1);
                if ( (_DWORD)v28 == (_DWORD)v48 )
                {
                  v15 = v42;
                  v22 = v46;
                  goto LABEL_38;
                }
                v27 = v49;
              }
              v33 = v44;
              while ( 1 )
              {
                v34 = *v33;
                v35 = sub_1E5DD0BD79C() + v34;
                if ( (unsigned int)sub_1E5DD0BFE44(&v56, v35, *(_QWORD *)(a1 + 48)) )
                  break;
                --v32;
                v33 = ++v44;
                if ( v32 <= 0 )
                  goto LABEL_34;
              }
              v8 = a2;
              LOBYTE(v40) = v41;
              sub_1E5DD0BED00(a1, a2, v43, a4, a5, (int *)&v56, v35, v50.m128i_i32, a7, v47, v40, a6);
              v22 = v46;
              v15 = v42;
            }
            else
            {
LABEL_38:
              v8 = a2;
            }
          }
          ++v21;
        }
        while ( v21 < v55 );
      }
    }
    if ( (*(_DWORD *)a5 & 0x1FFFFFFFu) >= 0x19930521 )
    {
      if ( (v36 = *(int *)(a5 + 32), (_DWORD)v36) && v36 + sub_1E5DD0BD788()
        || (*(_BYTE *)(a5 + 36) & 4) != 0 && !sub_1E5DD0BCE58((__int64)a4, a5) )
      {
        if ( (*(_BYTE *)(a5 + 36) & 4) != 0 )
        {
          *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = a1;
          *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v43;
          sub_1E5DD0C5B10();
        }
        v37 = *(int *)(a5 + 32);
        if ( (_DWORD)v37 )
          v38 = v37 + sub_1E5DD0BD788();
        else
          v38 = 0;
        if ( !(unsigned __int8)sub_1E5DD0C12E4(a1, v38) )
        {
          v39 = sub_1E5DD0BCF24(v8, a4, a5, &v47);
          sub_1E5DD0BD2E8(v8, a1, v43, (ULONG_PTR)v39, 0, a5, -1, -1, 0, (__int64)a4, a6);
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

