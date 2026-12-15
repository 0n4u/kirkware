// RVA 0x1077e0  size 94 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_asio::io_context_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 001077e0.c
// RVA 0x1077E0  EA 0x1E5DCD077E0  size 94
// name std::_Ref_count_obj2_class_asio::io_context_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_obj2_class_asio::io_context_::vfunc0(__int64 a1)
{
  LPCRITICAL_SECTION *v1; // rdi
  _QWORD *i; // rbx

  v1 = (LPCRITICAL_SECTION *)(a1 + 16);
  for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 16) + 48LL); i; i = (_QWORD *)i[4] )
    (*(void (__fastcall **)(_QWORD *))(*i + 8LL))(i);
  if ( _InterlockedExchangeAdd(&dword_1E5DD76E6D0, 0xFFFFFFFF) == 1 )
    WSACleanup();
  return sub_1E5DCCD6810(v1);
}

