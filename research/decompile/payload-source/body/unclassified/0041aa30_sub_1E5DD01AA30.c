// RVA 0x41aa30  size 62 B  kind function
// class -
// symbol sub_1E5DD01AA30  category unclassified
// body is Hex-Rays output, unmodified: 0041aa30.c
// RVA 0x41AA30  EA 0x1E5DD01AA30  size 62
// name sub_1E5DD01AA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01AA30(__int64 a1, bool *a2)
{
  __int64 result; // rax

  result = sub_1E5DD01A990(a1, a2);
  if ( !(_DWORD)result && *a2 )
  {
    if ( **(_DWORD **)(a1 + 456) )
      sub_1E5DD0337A0(a1);
    return 0;
  }
  return result;
}

