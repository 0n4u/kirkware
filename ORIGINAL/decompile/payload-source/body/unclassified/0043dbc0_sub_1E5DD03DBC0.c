// RVA 0x43dbc0  size 79 B  kind function
// class -
// symbol sub_1E5DD03DBC0  category unclassified
// body is Hex-Rays output, unmodified: 0043dbc0.c
// RVA 0x43DBC0  EA 0x1E5DD03DBC0  size 79
// name sub_1E5DD03DBC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03DBC0(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  __int64 result; // rax

  result = 0;
  do
  {
    if ( (unsigned __int64)a2 >= a3 )
      break;
    result = sub_1E5DCFE8520(a1, (__int64)"%02x:", *a2++);
  }
  while ( !(_DWORD)result );
  return result;
}

