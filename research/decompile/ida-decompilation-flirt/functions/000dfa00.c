// RVA 0xDFA00  EA 0x1E5DCCDFA00  size 43
// name ??_G_Facet_base@std@@UEAAPEAXI@Z_1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

std::_Facet_base *__fastcall std::_Facet_base::`scalar deleting destructor'(std::_Facet_base *this, char a2)
{
  *(_QWORD *)this = &restinio::impl::writable_base_t::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(this);
  return this;
}

