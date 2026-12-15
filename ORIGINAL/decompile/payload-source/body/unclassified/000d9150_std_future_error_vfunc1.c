// RVA 0xd9150  size 58 B  kind function
// class -
// symbol std::future_error::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 000d9150.c
// RVA 0xD9150  EA 0x1E5DCCD9150  size 58
// name std::future_error::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall std::future_error::vfunc1(__int64 a1)
{
  switch ( *(_DWORD *)(a1 + 24) )
  {
    case 1:
      return "broken promise";
    case 2:
      return "future already retrieved";
    case 3:
      return "promise already satisfied";
    case 4:
      return "no state";
  }
  return nullptr;
}

