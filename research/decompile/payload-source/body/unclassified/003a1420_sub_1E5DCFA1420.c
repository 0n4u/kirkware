// RVA 0x3a1420  size 66 B  kind function
// class -
// symbol sub_1E5DCFA1420  category unclassified
// body is Hex-Rays output, unmodified: 003a1420.c
// RVA 0x3A1420  EA 0x1E5DCFA1420  size 66
// name sub_1E5DCFA1420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1420(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v4; // rax

  if ( a2 != 0xFFFF )
  {
    if ( a2 <= 0x186 )
    {
      v4 = *(_QWORD *)(a1 + 4320);
      if ( v4 )
        return (*(__int64 (__fastcall **)(_QWORD))(v4 + 40))(a2);
    }
    else
    {
      v2 = a2 - 391;
      if ( (unsigned int)v2 < *(_DWORD *)(a1 + 1472) )
        return *(_QWORD *)(*(_QWORD *)(a1 + 1480) + 8 * v2);
    }
  }
  return 0;
}

