// RVA 0x1caa70  size 30 B  kind function
// class -
// symbol sub_1E5DCDCAA70  category unclassified
// body is Hex-Rays output, unmodified: 001caa70.c
// RVA 0x1CAA70  EA 0x1E5DCDCAA70  size 30
// name sub_1E5DCDCAA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *sub_1E5DCDCAA70()
{
  _BYTE *result; // rax

  result = (_BYTE *)(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216) + 72LL);
  if ( !*result )
    return nullptr;
  return result;
}

