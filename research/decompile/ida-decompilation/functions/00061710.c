// RVA 0x61710  EA 0x1E5DCC61710  size 56
// name sub_1E5DCC61710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC61710(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = 256;
  if ( !*a2 )
    return sub_1E5DD16B110(a1, 0, 2048);
  do
  {
    *a1 = *a2;
    a1 += 2;
    result = *a2;
    *(a1 - 1) = *a2;
    v2 -= 2;
  }
  while ( v2 );
  return result;
}

