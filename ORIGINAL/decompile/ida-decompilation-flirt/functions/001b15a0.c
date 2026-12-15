// RVA 0x1B15A0  EA 0x1E5DCDB15A0  size 43
// name sub_1E5DCDB15A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDB15A0(_QWORD *a1, char a2)
{
  *a1 = &std::_Ref_count_obj2<nlohmann::json_abi_v3_11_2::detail::output_string_adapter<char,std::string>>::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(a1);
  return a1;
}

