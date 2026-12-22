// RVA 0x49bee4  size 60 B  kind function
// class -
// symbol sub_1E5DD09BEE4  category unknown
// body is Hex-Rays output, unmodified: 0049bee4.c
// RVA 0x49BEE4  EA 0x1E5DD09BEE4  size 60
// name sub_1E5DD09BEE4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09BEE4(__int64 a1)
{
  __int64 i; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax

  for ( i = a1; ; a1 = i )
  {
    result = sub_1E5DD0CB000(a1);
    if ( result )
      break;
    if ( !(unsigned int)sub_1E5DD0D85A0(i) )
    {
      if ( i != -1 )
      {
        sub_1E5DD09CFE8();
        __debugbreak();
      }
      sub_1E5DCC05B10(v3, v2);
    }
  }
  return result;
}

