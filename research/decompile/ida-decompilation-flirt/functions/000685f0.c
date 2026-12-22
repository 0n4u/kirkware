// RVA 0x685F0  EA 0x1E5DCC685F0  size 851
// name sub_1E5DCC685F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC685F0(__int64 a1, char *a2)
{
  int v3; // eax
  _BYTE *v4; // rdx
  __int64 v5; // rdx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-1E8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-1D8h]
  __int128 v13; // [rsp+60h] [rbp-1B8h] BYREF
  __m128i v14; // [rsp+70h] [rbp-1A8h]
  int v15; // [rsp+80h] [rbp-198h]
  __int64 v16; // [rsp+88h] [rbp-190h]
  __int64 v17[2]; // [rsp+90h] [rbp-188h] BYREF
  _QWORD v18[12]; // [rsp+A0h] [rbp-178h] BYREF
  __int64 v19; // [rsp+100h] [rbp-118h] BYREF
  _QWORD v20[16]; // [rsp+108h] [rbp-110h] BYREF
  void **v21; // [rsp+188h] [rbp-90h] BYREF

  __ExceptionPtrDestroy(&unk_1E5DD2F9E60);
  if ( v3 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2F9EAC == 0x7FFFFFFF )
  {
    dword_1E5DD2F9EAC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  sub_1E5DCC36CE0((__int64)&v19);
  sub_1E5DCC668E0((__int64)v17, (__int64)&v19, 3);
  v4 = a2 + 16;
  if ( *((_QWORD *)a2 + 5) > 0xFu )
    v4 = *((_BYTE **)a2 + 2);
  sub_1E5DCC37980(v17, v4, *((_QWORD *)a2 + 4));
  *(__int64 *)((char *)v17 + *(int *)(v17[0] + 4)) = (__int64)&bxz::ostream::`vftable';
  *(_DWORD *)((char *)&v16 + *(int *)(v17[0] + 4) + 4) = *(_DWORD *)(v17[0] + 4) - 16;
  v5 = v17[0];
  v6 = *(void (__fastcall ****)(_QWORD, __int64))((char *)&v18[7] + *(int *)(v17[0] + 4));
  if ( v6 )
  {
    (**v6)(v6, 1);
    v5 = v17[0];
  }
  *(__int64 *)((char *)v17 + *(int *)(v5 + 4)) = (__int64)&std::ostream::`vftable';
  *(_DWORD *)((char *)&v16 + *(int *)(v17[0] + 4) + 4) = *(_DWORD *)(v17[0] + 4) - 16;
  v18[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v18);
  sub_1E5DCC39A80((__int64)v20, (__int64)&v11);
  v13 = v11;
  v14 = si128;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v11) = 0;
  v15 = *((_DWORD *)a2 + 2);
  v16 = *(_QWORD *)a2;
  sub_1E5DCC6AC30(v7, &v13);
  if ( v14.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v13;
    if ( (unsigned __int64)(v14.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v8 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v8);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v9 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v9);
  }
  *(_QWORD *)((char *)&v20[-1] + *(int *)(v19 + 4)) = &std::ostringstream::`vftable';
  *(_DWORD *)((char *)&v18[11] + *(int *)(v19 + 4) + 4) = *(_DWORD *)(v19 + 4) - 136;
  v20[0] = &std::stringbuf::`vftable';
  sub_1E5DCC39990((__int64)v20);
  sub_1E5DCC37780(v20);
  *(_QWORD *)((char *)&v20[-1] + *(int *)(v19 + 4)) = &std::ostream::`vftable';
  *(_DWORD *)((char *)&v18[11] + *(int *)(v19 + 4) + 4) = *(_DWORD *)(v19 + 4) - 16;
  v21 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v21);
  sub_1E5DCC10CE0((__int64)(a2 + 16));
  j_j_j__free_base(a2);
  Mtx_unlock((_Mtx_t)&unk_1E5DD2F9E60);
  return 0;
}

