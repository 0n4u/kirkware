// RVA 0x2F030  EA 0x1E5DCC2F030  size 14
// name ?do_tolower@?$ctype@D@std@@MEBADD@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall std::ctype<char>::do_tolower(__int64 a1, unsigned __int8 a2)
{
  return Tolower(a2, (const _Ctypevec *)(a1 + 16));
}

