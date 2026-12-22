// RVA 0x1ddd40  size 91 B  kind function
// class -
// symbol sub_1E5DCDDDD40  category unknown
// body is Hex-Rays output, unmodified: 001ddd40.c
// RVA 0x1DDD40  EA 0x1E5DCDDDD40  size 91
// name sub_1E5DCDDDD40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDDD40(int a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  __int64 v3; // r8

  result = 0;
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24384);
  if ( v2 )
    result = v2 + 4;
  if ( !result )
    return 0;
  while ( *(_DWORD *)result != a1 || *(_BYTE *)(result + 14) )
  {
    v3 = result + *(int *)(result - 4);
    result = 0;
    if ( v3 != *(int *)(qword_1E5DD3EA8C8 + 24376) + *(_QWORD *)(qword_1E5DD3EA8C8 + 24384) + 4LL )
      result = v3;
    if ( !result )
      return 0;
  }
  return result;
}

