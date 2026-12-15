// RVA 0xe1970  size 730 B  kind function
// class -
// symbol sub_1E5DCCE1970  category unclassified
// body is Hex-Rays output, unmodified: 000e1970.c
// RVA 0xE1970  EA 0x1E5DCCE1970  size 730
// name sub_1E5DCCE1970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE1970(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  size_t v14; // rdi
  void *v15; // rbx
  __int64 *v16; // r12
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  LPCRITICAL_SECTION *v19; // rax
  _QWORD *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __m128i v27; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v28[24]; // [rsp+30h] [rbp-B8h] BYREF
  void (__fastcall **v29)(_BYTE *); // [rsp+48h] [rbp-A0h]
  __int64 v30; // [rsp+50h] [rbp-98h]
  __int64 v31; // [rsp+68h] [rbp-80h] BYREF
  __int64 v32; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v33; // [rsp+100h] [rbp+18h]

  v33 = a3;
  v9 = a5;
  v10 = sub_1E5DCC49110((__int64)&v31, a5);
  sub_1E5DCD04700(v28, a3);
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = &restinio::impl::sendfile_operation_runner_base_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vtable;
  *(_QWORD *)(a1 + 24) = *a2;
  *(_QWORD *)(a1 + 32) = a2[3];
  *(_QWORD *)(a1 + 40) = a2[4];
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = a2[5];
  v11 = a2[6];
  *(_QWORD *)(a1 + 64) = v11 + *sub_1E5DCCD6C60(&v32);
  sub_1E5DCD04700(a1 + 72, v28);
  *(_QWORD *)(a1 + 128) = a4;
  sub_1E5DCC49110(a1 + 136, v10);
  if ( v30 )
    (*v29)(v28);
  v13 = *(_QWORD *)(v10 + 56);
  if ( v13 )
  {
    LOBYTE(v12) = v13 != v10;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v12);
    *(_QWORD *)(v10 + 56) = 0;
  }
  *(_QWORD *)a1 = &restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vtable;
  v14 = *(_QWORD *)(a1 + 56);
  v15 = (void *)sub_1E5DD09C5B0(v14);
  memset(v15, 0, v14);
  *(_QWORD *)(a1 + 200) = v15;
  v16 = (__int64 *)(a1 + 208);
  v32 = a1 + 208;
  v17 = *(_QWORD **)(a1 + 128);
  v19 = (LPCRITICAL_SECTION *)sub_1E5DCD10F40(v18, v17 + 13);
  *(_QWORD *)(a1 + 208) = sub_1E5DCD11310(*v19);
  v20 = (_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 216) = -1;
  *(_DWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0;
  if ( v17[17] )
  {
    v21 = v17[16];
    *(_QWORD *)(a1 + 272) = v21;
    *(_QWORD *)(a1 + 288) = v17[18];
    (*(void (__fastcall **)(__int64, _QWORD *))(v21 + 8))(a1 + 248, v17 + 13);
  }
  else
  {
    *(_QWORD *)(a1 + 272) = 0;
    *(_QWORD *)(a1 + 280) = 0;
    *(_QWORD *)(a1 + 288) = 0;
  }
  *(_QWORD *)(a1 + 296) = v17[19];
  v22 = *v16;
  *v20 = -1;
  *(_DWORD *)(a1 + 224) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(v22 + 96);
  *(_QWORD *)(a1 + 240) = 0;
  v23 = *(_QWORD *)(v22 + 96);
  if ( v23 )
    *(_QWORD *)(v23 + 24) = v20;
  *(_QWORD *)(v22 + 96) = v20;
  LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
  if ( *v20 != -1 )
  {
    v27.m128i_i32[0] = 1;
    v27.m128i_i64[1] = (__int64)sub_1E5DCCD6560();
    goto LABEL_19;
  }
  if ( !CreateIoCompletionPort(*(HANDLE *)(a1 + 24), *(HANDLE *)(*(_QWORD *)(*v16 + 40) + 40LL), 0, 0) )
  {
    v27.m128i_i32[0] = GetLastError();
    v27.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    if ( v27.m128i_i32[0] )
LABEL_19:
      sub_1E5DCCD6310(&v27, "assign");
  }
  *v20 = *(_QWORD *)(a1 + 24);
  *a2 = -1;
  if ( *(_QWORD *)(a3 + 32) )
    (**(void (__fastcall ***)(__int64))(a3 + 24))(a3);
  v25 = *(_QWORD *)(v9 + 56);
  if ( v25 )
  {
    LOBYTE(v24) = v25 != v9;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 32LL))(v25, v24);
    *(_QWORD *)(v9 + 56) = 0;
  }
  return a1;
}

