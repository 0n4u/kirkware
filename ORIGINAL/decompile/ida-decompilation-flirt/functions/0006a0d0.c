// RVA 0x6A0D0  EA 0x1E5DCC6A0D0  size 757
// name sub_1E5DCC6A0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6A0D0(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // r14
  __int32 v9; // r15d
  __int64 v10; // rcx
  __m128i *v11; // rdx
  unsigned __int64 v12; // rax
  void *v13; // rcx
  void **v15; // [rsp+30h] [rbp-B8h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-B0h]
  __int64 v17; // [rsp+40h] [rbp-A8h]
  unsigned int v18; // [rsp+48h] [rbp-A0h]
  __int128 v19; // [rsp+50h] [rbp-98h] BYREF
  __m128i si128; // [rsp+60h] [rbp-88h]
  __int32 v21; // [rsp+70h] [rbp-78h]
  __int64 v22; // [rsp+78h] [rbp-70h]
  __int128 v23; // [rsp+80h] [rbp-68h] BYREF
  __m128i v24; // [rsp+90h] [rbp-58h]
  int v25; // [rsp+A0h] [rbp-48h]
  __int64 v26; // [rsp+A8h] [rbp-40h]

  __ExceptionPtrDestroy(&unk_1E5DD2F9E60);
  if ( v3 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2F9EAC == 0x7FFFFFFF )
  {
    dword_1E5DD2F9EAC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v15 = &LZMA::Bootil::AutoBuffer::`vftable';
  v17 = 0;
  v18 = 0;
  lpMem = j__malloc_base(0x20u);
  v4 = 0;
  if ( lpMem )
    v4 = 32;
  LODWORD(v17) = v4;
  LODWORD(v5) = a2 + 16;
  if ( *(_QWORD *)(a2 + 40) > 0xFu )
    v5 = *(_QWORD *)(a2 + 16);
  if ( sub_1E5DCC674C0(v5, *(_DWORD *)(a2 + 32), (__int64)&v15) )
  {
    v19 = 0;
    si128 = 0;
    sub_1E5DCC0CA90(&v19, lpMem, v18);
    v23 = v19;
    v24 = si128;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v19) = 0;
    v25 = *(_DWORD *)(a2 + 8);
    v26 = *(_QWORD *)a2;
    sub_1E5DCC6AC30(v6, &v23);
    if ( v24.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v23;
      if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v23 - 8);
        if ( (unsigned __int64)(v23 - (_QWORD)v7 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v7);
    }
  }
  else if ( sub_1E5DCC56EB0(*(_QWORD *)a2) )
  {
    v8 = *(_QWORD *)a2;
    v9 = *(_DWORD *)(a2 + 8);
    v19 = 0;
    si128 = 0;
    sub_1E5DCC0CA90(&v19, Source, 0);
    v21 = v9;
    v22 = v8;
    v11 = (__m128i *)xmmword_1E5DD76B370;
    if ( (_QWORD)xmmword_1E5DD76B370 == *((_QWORD *)&xmmword_1E5DD76B370 + 1) )
    {
      sub_1E5DCC6B510(v10, xmmword_1E5DD76B370, &v19);
      v12 = si128.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B370 = v19;
      v11[1] = si128;
      v12 = 15;
      LOBYTE(v19) = 0;
      v11[2].m128i_i32[0] = v9;
      v11[2].m128i_i64[1] = v8;
      *(_QWORD *)&xmmword_1E5DD76B370 = xmmword_1E5DD76B370 + 48;
    }
    if ( v12 > 0xF )
    {
      v13 = (void *)v19;
      if ( v12 + 1 >= 0x1000 )
      {
        v13 = *(void **)(v19 - 8);
        if ( (unsigned __int64)(v19 - (_QWORD)v13 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v13);
    }
  }
  v15 = &LZMA::Bootil::AutoBuffer::`vftable';
  if ( lpMem )
    j__free_base(lpMem);
  if ( a2 )
  {
    sub_1E5DCC10CE0(a2 + 16);
    j_j_j__free_base((LPVOID)a2);
  }
  Mtx_unlock((_Mtx_t)&unk_1E5DD2F9E60);
  return 0;
}

