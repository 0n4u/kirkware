// RVA 0x3F9BF0  EA 0x1E5DCFF9BF0  size 88
// name sub_1E5DCFF9BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF9BF0(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // rbx

  result = sub_1E5DCC0EAB0(a1 + 3504);
  v4 = result;
  if ( result )
  {
    while ( *(_DWORD *)(sub_1E5DCC0EAA0(v4) + 48) != a2 )
    {
      result = sub_1E5DCC50D80(v4);
      v4 = result;
      if ( !result )
        return result;
    }
    return sub_1E5DCFFDD10(v4);
  }
  return result;
}

