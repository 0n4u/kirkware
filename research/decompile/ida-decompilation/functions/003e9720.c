// RVA 0x3E9720  EA 0x1E5DCFE9720  size 133
// name sub_1E5DCFE9720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE9720(__int64 a1)
{
  unsigned __int64 v2; // rax
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx

  v2 = -1;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
    return 0;
  v4 = 2 * v2 + 2;
  result = off_1E5DD2F6D98(v4);
  v5 = result;
  if ( result )
  {
    sub_1E5DD16B4D0(result, a1, v4);
    return v5;
  }
  return result;
}

