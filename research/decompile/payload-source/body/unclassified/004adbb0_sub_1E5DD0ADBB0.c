// RVA 0x4adbb0  size 106 B  kind function
// class -
// symbol sub_1E5DD0ADBB0  category unclassified
// body is Hex-Rays output, unmodified: 004adbb0.c
// RVA 0x4ADBB0  EA 0x1E5DD0ADBB0  size 106
// name sub_1E5DD0ADBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ADBB0(__int64 a1)
{
  __int64 v2; // rbx

  v2 = a1 + 232;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 232) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v2 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224));
  return sub_1E5DD0A02D0(v2);
}

