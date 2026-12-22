// RVA 0x4E7E60  EA 0x1E5DD0E7E60  size 81
// name sub_1E5DD0E7E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *sub_1E5DD0E7E60()
{
  _DWORD *result; // rax

  result = sub_1E5DD0C5C70();
  *result = 34;
  return result;
}

