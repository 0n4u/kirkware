// RVA 0x4FA310  EA 0x1E5DD0FA310  size 114
// name sub_1E5DD0FA310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA310(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax

  *a3 = 0;
  a3[1] = 0;
  if ( a2 )
  {
    v6 = sub_1E5DD0C5850(a2, 1);
    *a3 = v6;
    if ( !v6 )
      return 4294967155LL;
    a3[1] = a2;
    sub_1E5DD16B4D0(v6, a1, a2);
  }
  return 0;
}

