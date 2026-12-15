// RVA 0xDDD40  EA 0x1E5DCCDDD40  size 11
// name ?state@?$fpos@U_Mbstatet@@@std@@QEBA?AU_Mbstatet@@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::fpos<_Mbstatet>::state(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 16);
  return a2;
}

