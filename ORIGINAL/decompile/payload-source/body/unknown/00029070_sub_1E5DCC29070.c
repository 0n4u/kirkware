// RVA 0x29070  size 62 B  kind function
// class -
// symbol sub_1E5DCC29070  category unknown
// body is Hex-Rays output, unmodified: 00029070.c
// RVA 0x29070  EA 0x1E5DCC29070  size 62
// name sub_1E5DCC29070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC29070(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DD0A02C8();
  if ( (_DWORD)result )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  return result;
}

