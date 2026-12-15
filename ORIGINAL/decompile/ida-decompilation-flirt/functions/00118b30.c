// RVA 0x118B30  EA 0x1E5DCD18B30  size 43
// name sub_1E5DCD18B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD18B30(_QWORD *a1, char a2)
{
  *a1 = &std::_Ref_count_obj2<restinio::generic_request_t<restinio::no_extra_data_factory_t::data_t>>::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(a1);
  return a1;
}

