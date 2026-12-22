// RVA 0x5323E0  EA 0x1E5DD1323E0  size 50
// name sub_1E5DD1323E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *sub_1E5DD1323E0()
{
  _OWORD *result; // rax
  _OWORD *v1; // rbx

  result = (_OWORD *)sub_1E5DD0C5850(1, 128);
  v1 = result;
  if ( result )
  {
    sub_1E5DD119B40(result);
    return v1;
  }
  return result;
}

