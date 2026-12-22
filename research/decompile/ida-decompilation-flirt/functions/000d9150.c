// RVA 0xD9150  EA 0x1E5DCCD9150  size 58
// name ?what@future_error@std@@UEBAPEBDXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall std::future_error::what(std::future_error *this)
{
  switch ( *((_DWORD *)this + 6) )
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

