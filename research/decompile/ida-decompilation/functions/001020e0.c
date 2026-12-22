// RVA 0x1020E0  EA 0x1E5DCD020E0  size 112
// name sub_1E5DCD020E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD020E0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdi

  if ( a3 == a4 )
  {
    *a2 = a3;
    return a2;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 8) - a4;
    sub_1E5DD16B4D0(a3, a4, v7);
    *a2 = a3;
    *(_QWORD *)(a1 + 8) = v7 + a3;
    return a2;
  }
}

