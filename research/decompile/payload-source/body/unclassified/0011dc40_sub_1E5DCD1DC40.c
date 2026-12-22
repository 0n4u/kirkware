// RVA 0x11dc40  size 343 B  kind function
// class -
// symbol sub_1E5DCD1DC40  category unclassified
// body is Hex-Rays output, unmodified: 0011dc40.c
// RVA 0x11DC40  EA 0x1E5DCD1DC40  size 343
// name sub_1E5DCD1DC40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1DC40(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v10[24]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v11; // [rsp+38h] [rbp-50h]
  __int64 v12; // [rsp+48h] [rbp-40h]
  __int64 v13; // [rsp+50h] [rbp-38h]
  __int128 v14; // [rsp+58h] [rbp-30h]

  *(_QWORD *)(a1 + 56) = 0;
  v4 = sub_1E5DD09BEE4(128);
  *(_QWORD *)v4 = std::_Func_impl_no_alloc_class_asio::executor_binder_class__private__void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation_class_restinio::impl::write_group_output_ctx_t::file_write_operation_t____::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const___unsigned___int64_::vtable;
  if ( *(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)&v11 = *(_QWORD *)(a2 + 32);
    v12 = *(_QWORD *)(a2 + 48);
    (*(void (__fastcall **)(_BYTE *, __int64))(v11 + 8))(v10, a2 + 8);
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  v13 = *(_QWORD *)(a2 + 56);
  v14 = 0;
  v5 = *(_QWORD *)(a2 + 72);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v6 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)&v14 = v6;
  v7 = *(_QWORD *)(a2 + 72);
  *((_QWORD *)&v14 + 1) = v7;
  if ( *((_QWORD *)&v11 + 1) )
  {
    v8 = v11;
    *(_QWORD *)(v4 + 40) = v11;
    *(_QWORD *)(v4 + 56) = v12;
    *(_QWORD *)&v11 = 0;
    v12 = 0;
    (*(void (__fastcall **)(__int64, _BYTE *))(v8 + 16))(v4 + 16, v10);
    v7 = *((_QWORD *)&v14 + 1);
    v6 = v14;
  }
  else
  {
    *(_QWORD *)(v4 + 40) = 0;
    *(_QWORD *)(v4 + 48) = 0;
    *(_QWORD *)(v4 + 56) = 0;
  }
  *(_QWORD *)(v4 + 64) = v13;
  *(_QWORD *)(v4 + 72) = v6;
  *(_QWORD *)(v4 + 80) = v7;
  *(_QWORD *)(v4 + 88) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(v4 + 96) = 0;
  *(_QWORD *)(v4 + 104) = 0;
  *(_QWORD *)(v4 + 96) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v4 + 104) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a2 + 88) = 0;
  *(_QWORD *)(a2 + 96) = 0;
  *(_OWORD *)(v4 + 112) = *(_OWORD *)(a2 + 104);
  *(_QWORD *)(a1 + 56) = v4;
  return a1;
}

