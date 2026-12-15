// RVA 0x6ace0  size 91 B  kind function
// class -
// symbol sub_1E5DCC6ACE0  category unclassified
// body is Hex-Rays output, unmodified: 0006ace0.c
// RVA 0x6ACE0  EA 0x1E5DCC6ACE0  size 91
// name sub_1E5DCC6ACE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6ACE0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  if ( (unsigned int)sub_1E5DD0A02C8(a2) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a2 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a2 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}

