// RVA 0x4b1b20  size 128 B  kind function
// class -
// symbol sub_1E5DD0B1B20  category unclassified
// body is Hex-Rays output, unmodified: 004b1b20.c
// RVA 0x4B1B20  EA 0x1E5DD0B1B20  size 128
// name sub_1E5DD0B1B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B1B20(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int8 v5; // di

  v4 = a1 + 232;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 232) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v4 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v5 = sub_1E5DD0B2560(*(_QWORD *)(a1 + 224), a2);
  sub_1E5DD0A02D0(v4);
  return v5;
}

