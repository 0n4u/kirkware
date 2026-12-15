// RVA 0x4de8d4  size 66 B  kind function
// class -
// symbol sub_1E5DD0DE8D4  category unclassified
// body is Hex-Rays output, unmodified: 004de8d4.c
// RVA 0x4DE8D4  EA 0x1E5DD0DE8D4  size 66
// name sub_1E5DD0DE8D4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

PVOID sub_1E5DD0DE8D4()
{
  PVOID result; // rax

  if ( dwFlsIndex == -1 )
    result = nullptr;
  else
    result = FlsGetValue(dwFlsIndex);
  if ( result == (PVOID)-1LL || !result && (result = sub_1E5DD0DE748()) == nullptr )
    sub_1E5DD0CEBC4();
  return result;
}

