// RVA 0xfe560  size 86 B  kind function
// class -
// symbol sub_1E5DCCFE560  category unclassified
// body is Hex-Rays output, unmodified: 000fe560.c
// RVA 0xFE560  EA 0x1E5DCCFE560  size 86
// name sub_1E5DCCFE560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFE560(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = std::_Func_impl_no_alloc_class__public___public__Interstellar::IOT::CSocket::CSocket_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const____::_2_::_lambda_1_::operator()_class_std::unique_ptr_struct_ix::WebSocketMessage_struct_std::default_delete_struct_ix::WebSocketMessage___const___const_::_5_::_lambda_1__void__::vtable;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_BYTE *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 15;
  *(_BYTE *)(a1 + 48) = *(_BYTE *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = a1;
  return a1;
}

