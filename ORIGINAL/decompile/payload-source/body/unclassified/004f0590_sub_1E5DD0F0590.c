// RVA 0x4f0590  size 1185 B  kind function
// class -
// symbol sub_1E5DD0F0590  category unclassified
// body is Hex-Rays output, unmodified: 004f0590.c
// RVA 0x4F0590  EA 0x1E5DD0F0590  size 1185
// name sub_1E5DD0F0590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0F0590(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  volatile signed __int32 *v5; // rax
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rdi
  unsigned __int64 v10; // xmm0_8
  volatile signed __int32 *v11; // rbx
  __int64 v12; // [rsp+38h] [rbp-81h]
  __int128 v13; // [rsp+40h] [rbp-79h]
  int v14; // [rsp+54h] [rbp-65h]
  __int128 v15; // [rsp+60h] [rbp-59h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-49h]
  void (__fastcall __noreturn **v17)(); // [rsp+80h] [rbp-39h]
  __m128i v18; // [rsp+90h] [rbp-29h] BYREF
  void (__fastcall __noreturn **v19)(); // [rsp+A0h] [rbp-19h]
  __int64 v20; // [rsp+A8h] [rbp-11h]
  __int128 v21; // [rsp+B0h] [rbp-9h]
  int v22; // [rsp+C0h] [rbp+7h]
  int v23; // [rsp+C4h] [rbp+Bh]
  void **v24; // [rsp+C8h] [rbp+Fh]
  _QWORD v25[8]; // [rsp+D0h] [rbp+17h] BYREF
  _QWORD *v26; // [rsp+120h] [rbp+67h] BYREF
  __int64 v27; // [rsp+128h] [rbp+6Fh]
  volatile signed __int32 *v28; // [rsp+130h] [rbp+77h] BYREF

  v26 = a1;
  v20 = 0;
  v21 = 0;
  v22 = -1;
  v23 = -1;
  v25[1] = 0;
  v25[0] = "bad exception";
  v19 = (void (__fastcall __noreturn **)())&boost::exception_detail::bad_exception_::vtable;
  v24 = &boost::exception_detail::bad_exception_::`vftable';
  v16[0] = &unk_1E5DD2007F8;
  v17 = boost::exception_detail::clone_base::vtable;
  v15 = 0;
  sub_1E5DD0BD930((__int64)v25, (__int64)&v15);
  *(_QWORD *)((char *)v16 + *(int *)(v16[0] + 4LL)) = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
  *(_DWORD *)((char *)&v15 + *(int *)(v16[0] + 4LL) + 12) = *(_DWORD *)(v16[0] + 4LL) - 16;
  v2 = 0;
  v27 = 0;
  if ( v20 )
  {
    v2 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v20 + 40LL))(v20, &v26);
    v27 = v2;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    if ( v26 && (*(unsigned __int8 (__fastcall **)(_QWORD *))(*v26 + 32LL))(v26) )
      v26 = nullptr;
  }
  v14 = v23;
  v12 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  *(_QWORD *)&v13 = "class boost::exception_ptr __cdecl boost::exception_detail::get_static_exception_object<struct boost"
                    "::exception_detail::bad_exception_>(void)";
  *((_QWORD *)&v13 + 1) = "C:\\Users\\User\\vcpkg\\installed\\x64-windows-static\\include\\boost/exception/detail/exception_ptr.hpp";
  if ( dword_1E5DD3E6384 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD3E6384);
    if ( dword_1E5DD3E6384 == -1 )
    {
      v5 = (volatile signed __int32 *)sub_1E5DD09BEE4(88);
      v6 = (__int64)v5;
      v28 = v5;
      if ( v5 )
      {
        *((_QWORD *)v5 + 8) = &unk_1E5DD2007F8;
        *((_QWORD *)v5 + 10) = boost::exception_detail::clone_base::vtable;
        *(_QWORD *)v5 = &boost::exception::vtable;
        *((_QWORD *)v5 + 1) = v12;
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
        *(_OWORD *)(v6 + 16) = v13;
        *(_DWORD *)(v6 + 32) = 183;
        *(_DWORD *)(v6 + 36) = v14;
        *(_QWORD *)(v6 + 40) = &std::exception::vtable;
        *(_OWORD *)(v6 + 48) = 0;
        sub_1E5DD0BD930((__int64)&v15, v6 + 48);
        *(_QWORD *)v6 = &boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_exception__::vtable;
        *(_QWORD *)(v6 + 40) = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
        *(_QWORD *)(*(int *)(*(_QWORD *)(v6 + 64) + 4LL) + v6 + 64) = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
        *(_DWORD *)(*(int *)(*(_QWORD *)(v6 + 64) + 4LL) + v6 + 60) = 0;
      }
      else
      {
        v6 = 0;
      }
      if ( v6 )
        v18.m128i_i64[0] = v6 + *(int *)(*(_QWORD *)(v6 + 64) + 4LL) + 64LL;
      else
        v18.m128i_i64[0] = 0;
      v18.m128i_i64[1] = 0;
      v7 = sub_1E5DD0F0060((__int64 *)&v28, v6);
      v8 = v18.m128i_i64[1];
      v18.m128i_i64[1] = *v7;
      *v7 = v8;
      v9 = v28;
      if ( v28 )
      {
        if ( _InterlockedExchangeAdd(v28 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
          if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      sub_1E5DD0F1D90(&v18, v6, v6);
      xmmword_1E5DD3E6340 = (__int128)v18;
      v10 = _mm_srli_si128(v18, 8).m128i_u64[0];
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        v11 = (volatile signed __int32 *)v18.m128i_i64[1];
        if ( v18.m128i_i64[1] )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
            if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      sub_1E5DD09C278((__int64)sub_1E5DD18EC40);
      sub_1E5DD09BDFC(&dword_1E5DD3E6384);
    }
  }
  *a1 = xmmword_1E5DD3E6340;
  v3 = *((_QWORD *)&xmmword_1E5DD3E6340 + 1);
  a1[1] = *((_QWORD *)&xmmword_1E5DD3E6340 + 1);
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  *(_QWORD *)((char *)v16 + *(int *)(v16[0] + 4LL)) = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
  *(_DWORD *)((char *)&v15 + *(int *)(v16[0] + 4LL) + 12) = *(_DWORD *)(v16[0] + 4LL) - 16;
  sub_1E5DD0BD9B0((__int64)&v15);
  if ( v12 )
    (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
  v17 = boost::exception_detail::clone_base::vtable;
  v19 = (void (__fastcall __noreturn **)())&boost::exception_detail::bad_exception_::vtable;
  v24 = (void **)&std::exception::vtable;
  sub_1E5DD0BD9B0((__int64)v25);
  v19 = &boost::exception::vtable;
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20);
  return a1;
}

