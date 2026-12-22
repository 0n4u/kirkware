// RVA 0x3f31a0  size 145 B  kind function
// class -
// symbol sub_1E5DCFF31A0  category unclassified
// body is Hex-Rays output, unmodified: 003f31a0.c
// RVA 0x3F31A0  EA 0x1E5DCFF31A0  size 145
// name sub_1E5DCFF31A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF31A0(_BYTE *a1, __int64 a2)
{
  bool v3; // zf
  __int64 result; // rax

  if ( a2 )
  {
    *(_BYTE *)(a2 + 964) = 0;
    if ( a1[4958] )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 992) + 156LL) & 0x1000) == 0 )
        a1[4958] = 0;
    }
  }
  v3 = a1[490] == 0;
  a1[4962] = 0;
  if ( !v3 )
    a1[4946] = 5;
  result = sub_1E5DCFFECD0(a1 + 256, a1);
  if ( !(_DWORD)result )
  {
    sub_1E5DD0344B0(a1);
    sub_1E5DD0070E0(a1, 0);
    sub_1E5DD0070A0(a1);
    return 0;
  }
  return result;
}

