// RVA 0x5295f0  size 91 B  kind function
// class -
// symbol sub_1E5DD1295F0  category unclassified
// body is Hex-Rays output, unmodified: 005295f0.c
// RVA 0x5295F0  EA 0x1E5DD1295F0  size 91
// name sub_1E5DD1295F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1295F0(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1E5DD10A240((__int64)a1, 1);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD10B010(a1, (unsigned __int64)*(unsigned __int16 *)(a2 + 10) << 7);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD10A300((__int64)a1, (__int64)a1, a2);
      if ( !(_DWORD)result )
        return sub_1E5DD10B110((__int64)a1, *(unsigned __int16 *)(a2 + 10));
    }
  }
  return result;
}

