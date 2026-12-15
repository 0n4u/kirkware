// RVA 0x11BCC0  EA 0x1E5DCD1BCC0  size 43
// name ??_Gtype_info@@UEAAPEAXI@Z_0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

type_info *__fastcall type_info::`scalar deleting destructor'(type_info *this, char a2)
{
  *(_QWORD *)this = &std::_Ref_count_obj2<restinio::no_extra_data_factory_t>::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(this);
  return this;
}

