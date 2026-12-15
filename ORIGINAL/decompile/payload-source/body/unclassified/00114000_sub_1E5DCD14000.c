// RVA 0x114000  size 213 B  kind function
// class -
// symbol sub_1E5DCD14000  category unclassified
// body is Hex-Rays output, unmodified: 00114000.c
// RVA 0x114000  EA 0x1E5DCD14000  size 213
// name sub_1E5DCD14000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD14000(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  void (__fastcall **v6)(LPCRITICAL_SECTION **, __int64, _QWORD **); // rbx
  void (__fastcall *v7)(LPCRITICAL_SECTION **, __int64, _QWORD **); // rbx
  __int64 v8; // rax
  struct _RTL_CRITICAL_SECTION *v9; // rax
  _BYTE v11[72]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v12; // [rsp+70h] [rbp+8h] BYREF
  LPCRITICAL_SECTION *v13; // [rsp+78h] [rbp+10h] BYREF
  _QWORD *v14; // [rsp+80h] [rbp+18h]

  v12 = a1;
  *a1 = &restinio::impl::executor_wrapper_t_class_asio::strand_class_asio::any_io_executor__::vtable;
  v4 = a1 + 1;
  v14 = a1 + 1;
  if ( a2[4] )
  {
    v5 = a2[3];
    v4[3] = v5;
    v4[5] = a2[5];
    (*(void (__fastcall **)(_QWORD *))(v5 + 8))(v4);
  }
  else
  {
    a1[4] = 0;
    a1[5] = 0;
    a1[6] = 0;
  }
  v6 = (void (__fastcall **)(LPCRITICAL_SECTION **, __int64, _QWORD **))a2[6];
  v4[6] = v6;
  v12 = v4 + 7;
  if ( !v4[4] )
  {
    sub_1E5DCCD6690((__int64)v11);
    sub_1E5DCCFE190((__int64)v11);
  }
  v13 = nullptr;
  v7 = *v6;
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(v4[3] + 24LL))(v4);
  v7(&v13, v8, &v12);
  v9 = (struct _RTL_CRITICAL_SECTION *)sub_1E5DCD1B3C0(*v13);
  sub_1E5DCCD9640(v9, v4 + 7);
  return a1;
}

