// RVA 0x69A40  EA 0x1E5DCC69A40  size 1035
// name sub_1E5DCC69A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC69A40(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  __int64 v4; // r8
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  __int128 v10; // [rsp+30h] [rbp-2E8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-2D8h]
  __int128 v12; // [rsp+60h] [rbp-2B8h] BYREF
  __m128i v13; // [rsp+70h] [rbp-2A8h]
  int v14; // [rsp+80h] [rbp-298h]
  __int64 v15; // [rsp+88h] [rbp-290h]
  _QWORD v16[3]; // [rsp+90h] [rbp-288h] BYREF
  _QWORD v17[13]; // [rsp+A8h] [rbp-270h] BYREF
  __int64 v18; // [rsp+110h] [rbp-208h] BYREF
  _QWORD v19[16]; // [rsp+118h] [rbp-200h] BYREF
  _QWORD v20[13]; // [rsp+198h] [rbp-180h] BYREF
  _QWORD v21[2]; // [rsp+200h] [rbp-118h] BYREF
  _QWORD v22[16]; // [rsp+210h] [rbp-108h] BYREF
  void **v23; // [rsp+290h] [rbp-88h] BYREF

  __ExceptionPtrDestroy(&unk_1E5DD2F9E60);
  if ( v3 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2F9EAC == 0x7FFFFFFF )
  {
    dword_1E5DD2F9EAC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  sub_1E5DCC6AD40(v21, a2 + 4, 1);
  sub_1E5DCC36CE0((__int64)&v18);
  sub_1E5DCC66680((__int64)v16, (__int64)v21);
  sub_1E5DCC6AE60(&v18, *(_QWORD *)((char *)&v17[6] + *(int *)(v16[0] + 4LL)));
  *(_QWORD *)((char *)v16 + *(int *)(v16[0] + 4LL)) = &bxz::istream::`vftable';
  *(_DWORD *)((char *)&v15 + *(int *)(v16[0] + 4LL) + 4) = *(_DWORD *)(v16[0] + 4LL) - 24;
  v4 = v16[0];
  v5 = *(void (__fastcall ****)(_QWORD, __int64))((char *)&v17[6] + *(int *)(v16[0] + 4LL));
  if ( v5 )
  {
    (**v5)(v5, 1);
    v4 = v16[0];
  }
  *(_QWORD *)((char *)v16 + *(int *)(v4 + 4)) = &std::istream::`vftable';
  *(_DWORD *)((char *)&v15 + *(int *)(v16[0] + 4LL) + 4) = *(_DWORD *)(v16[0] + 4LL) - 24;
  v17[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v17);
  sub_1E5DCC39A80((__int64)v19, (__int64)&v10);
  v12 = v10;
  v13 = si128;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v10) = 0;
  v14 = a2[2];
  v15 = *(_QWORD *)a2;
  sub_1E5DCC6AC30(v6, &v12);
  if ( v13.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v12;
    if ( (unsigned __int64)(v13.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v7 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v7);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v10;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v10 - 8);
      if ( (unsigned __int64)(v10 - (_QWORD)v8 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v8);
  }
  *(_QWORD *)((char *)&v19[-1] + *(int *)(v18 + 4)) = &std::ostringstream::`vftable';
  *(_DWORD *)((char *)&v17[12] + *(int *)(v18 + 4) + 4) = *(_DWORD *)(v18 + 4) - 136;
  v19[0] = &std::stringbuf::`vftable';
  sub_1E5DCC39990((__int64)v19);
  sub_1E5DCC37780(v19);
  *(_QWORD *)((char *)&v19[-1] + *(int *)(v18 + 4)) = &std::ostream::`vftable';
  *(_DWORD *)((char *)&v17[12] + *(int *)(v18 + 4) + 4) = *(_DWORD *)(v18 + 4) - 16;
  v20[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v20);
  *(_QWORD *)((char *)v21 + *(int *)(v21[0] + 4LL)) = &std::istringstream::`vftable';
  *(_DWORD *)((char *)&v20[12] + *(int *)(v21[0] + 4LL) + 4) = *(_DWORD *)(v21[0] + 4LL) - 144;
  v22[0] = &std::stringbuf::`vftable';
  sub_1E5DCC39990((__int64)v22);
  sub_1E5DCC37780(v22);
  *(_QWORD *)((char *)v21 + *(int *)(v21[0] + 4LL)) = &std::istream::`vftable';
  *(_DWORD *)((char *)&v20[12] + *(int *)(v21[0] + 4LL) + 4) = *(_DWORD *)(v21[0] + 4LL) - 24;
  v23 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v23);
  sub_1E5DCC10CE0((__int64)(a2 + 4));
  j_j_j__free_base(a2);
  Mtx_unlock((_Mtx_t)&unk_1E5DD2F9E60);
  return 0;
}

