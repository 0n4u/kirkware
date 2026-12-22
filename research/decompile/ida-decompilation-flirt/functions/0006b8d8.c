// RVA 0x6B8D8  EA 0x1E5DCC6B8D8  size 12
// name ??_E?$basic_iostream@DU?$char_traits@D@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z_1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall std::iostream::`vector deleting destructor'(__int64 a1, char a2)
{
  return std::istream::`scalar deleting destructor'((struct std::ios_base *)(a1 - *(int *)(a1 - 4)), a2);
}

