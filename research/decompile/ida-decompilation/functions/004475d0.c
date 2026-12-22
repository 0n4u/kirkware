// RVA 0x4475D0  EA 0x1E5DD0475D0  size 96
// name sub_1E5DD0475D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0475D0(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 && a2 )
  {
    v3 = *a2;
    if ( *a2 )
    {
      *a2 = 0;
      sub_1E5DD047630(a1, v3, 0xFFFF, 0xFFFFFFFFLL);
      sub_1E5DD16B110(v3, 0, 368);
      return sub_1E5DD04DE40(a1, v3);
    }
  }
  return result;
}

