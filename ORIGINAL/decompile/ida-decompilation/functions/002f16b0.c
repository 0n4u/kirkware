// RVA 0x2F16B0  EA 0x1E5DCEF16B0  size 115
// name sub_1E5DCEF16B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEF16B0(__int128 *a1, __int128 *a2, __int128 *a3, __int64 a4)
{
  __int64 v7; // rcx
  __int64 v8; // r9
  char result; // al
  __int64 v10; // rcx
  __int64 v11; // r9

  if ( sub_1E5DCECB0A0((__int64)a1, a2, a1, a4) )
    sub_1E5DCEEFF20(a2, a1);
  result = sub_1E5DCECB0A0(v7, a3, a2, v8);
  if ( result )
  {
    sub_1E5DCEEFF20(a3, a2);
    result = sub_1E5DCECB0A0(v10, a2, a1, v11);
    if ( result )
      return sub_1E5DCEEFF20(a2, a1);
  }
  return result;
}

