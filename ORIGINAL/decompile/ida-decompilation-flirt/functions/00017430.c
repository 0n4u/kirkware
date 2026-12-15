// RVA 0x17430  EA 0x1E5DCC17430  size 15
// name ?_Decref@facet@locale@std@@UEAAPEAV_Facet_base@3@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

std::locale::facet *__fastcall std::locale::facet::_Decref(std::locale::facet *this)
{
  std::locale::facet *result; // rax

  result = nullptr;
  if ( !_InterlockedAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) )
    return this;
  return result;
}

