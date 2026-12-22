// RVA 0x4fa390  size 68 B  kind function
// class -
// symbol sub_1E5DD0FA390  category unclassified
// body is Hex-Rays output, unmodified: 004fa390.c
// RVA 0x4FA390  EA 0x1E5DD0FA390  size 68
// name sub_1E5DD0FA390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA390(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax

  if ( a2 >= 8 )
    result = ((__int64 (*)(void))sub_1E5DD119B70)();
  if ( a2 >= 0x10 )
    result = sub_1E5DD119B70(a1 + 8);
  if ( a2 >= 0x18 )
    return sub_1E5DD119B70(a1 + 16);
  return result;
}

