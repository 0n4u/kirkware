// RVA 0x486E0  EA 0x1E5DCC486E0  size 82
// name sub_1E5DCC486E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DCC486E0()
{
  _QWORD *v0; // rax
  _QWORD *v2; // [rsp+28h] [rbp-10h]

  v2 = operator new(0x10u);
  *v2 = 0;
  v2[1] = 0;
  v0 = operator new(0x50u);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  *v2 = v0;
  return v2;
}

