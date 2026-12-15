// RVA 0x100D00  EA 0x1E5DCD00D00  size 5
// name ?raw_name@type_info@@QEBAPEBDXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall type_info::raw_name(type_info *this)
{
  return (char *)this + 16;
}

