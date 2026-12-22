// RVA 0x31ac30  size 1177 B  kind function
// class -
// symbol sub_1E5DCF1AC30  category unclassified
// body is Hex-Rays output, unmodified: 0031ac30.c
// RVA 0x31AC30  EA 0x1E5DCF1AC30  size 1177
// name sub_1E5DCF1AC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF1AC30(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // eax
  __int64 v9; // rax
  int v10; // edi
  __int64 result; // rax
  int v12; // ecx
  __int64 v13; // rdi
  int v14; // r14d
  __int64 v15; // rax
  char v16; // di
  char v17; // r14
  void *v18; // rcx
  __m128i v19; // xmm0
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // [rsp+38h] [rbp-C0h] BYREF
  int v23; // [rsp+40h] [rbp-B8h]
  char v24[14]; // [rsp+48h] [rbp-B0h] BYREF
  __int16 v25; // [rsp+56h] [rbp-A2h]
  __m128i v26; // [rsp+58h] [rbp-A0h]
  _QWORD v27[2]; // [rsp+68h] [rbp-90h] BYREF
  __m128i si128; // [rsp+78h] [rbp-80h]
  __int128 v29; // [rsp+88h] [rbp-70h] BYREF
  __m128i v30; // [rsp+98h] [rbp-60h]
  _BYTE v31[16]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v32[16]; // [rsp+B8h] [rbp-40h] BYREF
  _BYTE v33[24]; // [rsp+C8h] [rbp-30h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v8);
  if ( !v9 || !a2 || a2 != v9 || !a3 )
    return qword_1E5DD40A9B0(a1, a2, a3, qword_1E5DD3EA860);
  if ( *(_DWORD *)(a3 + 4) == 0x7FFFFFFF )
  {
    v10 = m_nTickBase(a2);
    result = LookupNetvarOffset(a2, (__int64)"m_nTickBase");
    if ( result )
      *(_DWORD *)(result + a2) = v10 + 1;
    *(_BYTE *)(a3 + 52) = 1;
  }
  else
  {
    v12 = (*(_DWORD *)a3 - 1) % 150;
    v13 = v12;
    if ( *((_BYTE *)&unk_1E5DD76AA54 + 8 * v12 + 4) )
    {
      v14 = *((_DWORD *)&unk_1E5DD76AA54 + 2 * v12) - 1;
      v15 = LookupNetvarOffset(a2, (__int64)"m_nTickBase");
      if ( v15 )
        *(_DWORD *)(v15 + a2) = v14;
      *((_DWORD *)&unk_1E5DD76AA54 + 2 * v13) = -1;
      *((_BYTE *)&unk_1E5DD76AA54 + 8 * v13 + 4) = 0;
    }
    qword_1E5DD3EA860 = a4;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
    v27[0] = 0x616E655F65676172LL;
    v27[1] = 6646882;
    v16 = 1;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v31, v27) + 48LL) )
      goto LABEL_17;
    v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    strcpy(v24, "rage_norecoil");
    v25 = 0;
    v16 = 3;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v32, v24) + 48LL) )
      goto LABEL_17;
    v29 = 0;
    v30 = 0;
    *(_QWORD *)&v29 = operator_new(0x20u);
    v30 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v29, "rage_norecoil_visual");
    v16 = 7;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v33, &v29) + 48LL) )
      v17 = 1;
    else
LABEL_17:
      v17 = 0;
    if ( (v16 & 4) != 0 )
    {
      v16 &= ~4u;
      if ( v30.m128i_i64[1] > 0xFuLL )
      {
        v18 = (void *)v29;
        if ( (unsigned __int64)(v30.m128i_i64[1] + 1) >= 0x1000 )
        {
          v18 = *(void **)(v29 - 8);
          if ( (unsigned __int64)(v29 - (_QWORD)v18 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v18);
      }
      v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v30 = v19;
      LOBYTE(v29) = 0;
    }
    else
    {
      v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    if ( (v16 & 2) != 0 )
    {
      v16 &= ~2u;
      if ( v26.m128i_i64[1] > 0xFuLL )
      {
        v20 = *(void **)v24;
        if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
        {
          v20 = *(void **)(*(_QWORD *)v24 - 8LL);
          if ( (unsigned __int64)(*(_QWORD *)v24 - (_QWORD)v20 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v20);
        v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      }
      v26 = v19;
      v24[0] = 0;
    }
    if ( (v16 & 1) != 0 )
    {
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v21 = (void *)v27[0];
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v21 = *(void **)(v27[0] - 8LL);
          if ( (unsigned __int64)(v27[0] - (_QWORD)v21 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v21);
        v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      }
      si128 = v19;
      LOBYTE(v27[0]) = 0;
    }
    if ( v17 )
    {
      v22 = 0;
      v23 = 0;
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(qword_1E5DD3EA8A8, &v22);
      qword_1E5DD40A9B0(a1, a2, a3, qword_1E5DD3EA860);
      return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 160LL))(
               qword_1E5DD3EA8A8,
               &v22);
    }
    else
    {
      return qword_1E5DD40A9B0(a1, a2, a3, qword_1E5DD3EA860);
    }
  }
  return result;
}

