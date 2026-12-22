// RVA 0x1077a0  size 60 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_restinio::websocket::basic::message_t_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 001077a0.c
// RVA 0x1077A0  EA 0x1E5DCD077A0  size 60
// name std::_Ref_count_obj2_class_restinio::websocket::basic::message_t_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall std::_Ref_count_obj2_class_restinio::websocket::basic::message_t_::vfunc0(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  std::string::_Tidy_deallocate(a1 + 40);
  v2 = *(volatile signed __int32 **)(a1 + 24);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

