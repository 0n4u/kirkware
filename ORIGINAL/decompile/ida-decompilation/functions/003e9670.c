// RVA 0x3E9670  EA 0x1E5DCFE9670  size 92
// name sub_1E5DCFE9670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE9670(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx

  result = off_1E5DD2F6D98(a2 + 1);
  v5 = result;
  if ( result )
  {
    sub_1E5DD16B4D0(result, a1, a2);
    *(_BYTE *)(v5 + a2) = 0;
    return v5;
  }
  return result;
}

