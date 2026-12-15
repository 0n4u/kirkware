// RVA 0xDDD50  EA 0x1E5DCCDDD50  size 66
// name ??_Gregex_error@std@@UEAAPEAXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// msvc144_libvcruntime
// msvc144_libvcruntime
// msvc144_libcmt
std::regex_error *__fastcall std::regex_error::`scalar deleting destructor'(std::regex_error *this, char a2)
{
  *(_QWORD *)this = &restinio::http_header_fields_t::`vftable';
  sub_1E5DCD08740((char *)this + 8);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(this);
  return this;
}

