// RVA 0x6a0d0  size 757 B  kind function
// class -
// symbol sub_1E5DCC6A0D0  category unclassified
// body is Hex-Rays output, unmodified: 0006a0d0.c
// RVA 0x6A0D0  EA 0x1E5DCC6A0D0  size 757
// name sub_1E5DCC6A0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6A0D0(__int64 a1, __int64 a2)
{
  int v3; // ecx
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // r14
  __int32 v8; // r15d
  __int64 v9; // rcx
  __m128i *v10; // rdx
  unsigned __int64 v11; // rax
  void *v12; // rcx
  __int64 (__fastcall **v14)(LPVOID); // [rsp+30h] [rbp-B8h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-B0h]
  __int64 v16; // [rsp+40h] [rbp-A8h]
  unsigned int v17; // [rsp+48h] [rbp-A0h]
  __int128 v18; // [rsp+50h] [rbp-98h] BYREF
  __m128i si128; // [rsp+60h] [rbp-88h]
  __int32 v20; // [rsp+70h] [rbp-78h]
  __int64 v21; // [rsp+78h] [rbp-70h]
  __int128 v22; // [rsp+80h] [rbp-68h] BYREF
  __m128i v23; // [rsp+90h] [rbp-58h]
  int v24; // [rsp+A0h] [rbp-48h]
  __int64 v25; // [rsp+A8h] [rbp-40h]

  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2F9E60) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2F9EAC == 0x7FFFFFFF )
  {
    dword_1E5DD2F9EAC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v14 = &LZMA::Bootil::AutoBuffer::vtable;
  v16 = 0;
  v17 = 0;
  lpMem = (LPVOID)sub_1E5DD0CB000(32);
  v3 = 0;
  if ( lpMem )
    v3 = 32;
  LODWORD(v16) = v3;
  LODWORD(v4) = a2 + 16;
  if ( *(_QWORD *)(a2 + 40) > 0xFu )
    v4 = *(_QWORD *)(a2 + 16);
  if ( sub_1E5DCC674C0(v4, *(_DWORD *)(a2 + 32), (__int64)&v14) )
  {
    v18 = 0;
    si128 = 0;
    std::string::string(&v18, lpMem, v17);
    v22 = v18;
    v23 = si128;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v18) = 0;
    v24 = *(_DWORD *)(a2 + 8);
    v25 = *(_QWORD *)a2;
    sub_1E5DCC6AC30(v5, &v22);
    if ( v23.m128i_i64[1] > 0xFuLL )
    {
      v6 = (void *)v22;
      if ( (unsigned __int64)(v23.m128i_i64[1] + 1) >= 0x1000 )
      {
        v6 = *(void **)(v22 - 8);
        if ( (unsigned __int64)(v22 - (_QWORD)v6 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v6);
    }
  }
  else if ( sub_1E5DCC56EB0(*(_QWORD *)a2) )
  {
    v7 = *(_QWORD *)a2;
    v8 = *(_DWORD *)(a2 + 8);
    v18 = 0;
    si128 = 0;
    std::string::string(&v18, &unk_1E5DD243C45, 0);
    v20 = v8;
    v21 = v7;
    v10 = (__m128i *)xmmword_1E5DD76B370;
    if ( (_QWORD)xmmword_1E5DD76B370 == *((_QWORD *)&xmmword_1E5DD76B370 + 1) )
    {
      sub_1E5DCC6B510(v9, xmmword_1E5DD76B370, &v18);
      v11 = si128.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B370 = v18;
      v10[1] = si128;
      v11 = 15;
      LOBYTE(v18) = 0;
      v10[2].m128i_i32[0] = v8;
      v10[2].m128i_i64[1] = v7;
      *(_QWORD *)&xmmword_1E5DD76B370 = xmmword_1E5DD76B370 + 48;
    }
    if ( v11 > 0xF )
    {
      v12 = (void *)v18;
      if ( v11 + 1 >= 0x1000 )
      {
        v12 = *(void **)(v18 - 8);
        if ( (unsigned __int64)(v18 - (_QWORD)v12 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v12);
    }
  }
  v14 = &LZMA::Bootil::AutoBuffer::vtable;
  if ( lpMem )
    sub_1E5DD0C58E0(lpMem);
  if ( a2 )
  {
    std::string::_Tidy_deallocate(a2 + 16);
    operator_delete((LPVOID)a2);
  }
  sub_1E5DD0A02D0(&unk_1E5DD2F9E60);
  return 0;
}

