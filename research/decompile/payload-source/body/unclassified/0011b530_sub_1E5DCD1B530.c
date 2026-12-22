// RVA 0x11b530  size 420 B  kind function
// class -
// symbol sub_1E5DCD1B530  category unclassified
// body is Hex-Rays output, unmodified: 0011b530.c
// RVA 0x11B530  EA 0x1E5DCD1B530  size 420
// name sub_1E5DCD1B530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD1B530(_QWORD *a1, __int64 a2, char a3)
{
  void (__fastcall *v5)(LPVOID *, __int64, char *); // rbx
  __int64 v6; // rax
  _QWORD *v7; // rsi
  volatile signed __int32 *v8; // rbx
  _BYTE v10[24]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v11[7]; // [rsp+38h] [rbp-70h] BYREF
  __int128 v12; // [rsp+70h] [rbp-38h]
  char v13; // [rsp+C0h] [rbp+18h] BYREF
  LPVOID lpMem; // [rsp+C8h] [rbp+20h] BYREF

  v13 = a3;
  if ( !*(_QWORD *)(a2 + 32) )
  {
    sub_1E5DCCD6690((__int64)v10);
    sub_1E5DCCFE190((__int64)v10);
  }
  v5 = *(void (__fastcall **)(LPVOID *, __int64, char *))(*(_QWORD *)(a2 + 48) + 48LL);
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a2 + 24) + 24LL))(a2);
  v5(&lpMem, v6, &v13);
  operator_delete(lpMem);
  a1[5] = off_1E5DD2674B0;
  a1[3] = &off_1E5DD267090;
  v7 = (_QWORD *)sub_1E5DD09BEE4(88);
  lpMem = v7;
  sub_1E5DCD04700(v11, (_QWORD *)a2);
  v12 = *(_OWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0;
  *(_QWORD *)(a2 + 64) = 0;
  *((_DWORD *)v7 + 2) = 1;
  *v7 = &asio::execution::detail::shared_target_executor::impl_class_asio::strand_class_asio::any_io_executor__::vtable;
  sub_1E5DCD04700(v7 + 2, v11);
  v7[9] = 0;
  v7[10] = 0;
  *(_OWORD *)(v7 + 9) = v12;
  v12 = 0;
  if ( v11[4] )
    (*(void (__fastcall **)(_QWORD *))v11[3])(v11);
  *a1 = v7;
  a1[4] = v7 + 2;
  v8 = *(volatile signed __int32 **)(a2 + 64);
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  if ( *(_QWORD *)(a2 + 32) )
    (**(void (__fastcall ***)(__int64))(a2 + 24))(a2);
  return a1;
}

