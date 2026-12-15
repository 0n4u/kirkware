// RVA 0x1089d0  size 43 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_restinio::websocket::basic::message_t_::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 001089d0.c
// RVA 0x1089D0  EA 0x1E5DCD089D0  size 43
// name std::_Ref_count_obj2_class_restinio::websocket::basic::message_t_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::_Ref_count_obj2_class_restinio::websocket::basic::message_t_::vfunc2(_QWORD *a1, char a2)
{
  *a1 = std::_Ref_count_obj2_class_restinio::websocket::basic::message_t_::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

