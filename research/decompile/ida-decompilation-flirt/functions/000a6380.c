// RVA 0xA6380  EA 0x1E5DCCA6380  size 272
// name sub_1E5DCCA6380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6380(__int64 a1)
{
  unknown_libname_65(a1);
  unknown_libname_65(a1 + 32);
  unknown_libname_65(a1 + 64);
  *(_BYTE *)(a1 + 96) = 1;
  *(_BYTE *)(a1 + 97) = 1;
  *(_BYTE *)(a1 + 98) = 0;
  *(_BYTE *)(a1 + 99) = 0;
  sub_1E5DCC3E330((float *)(a1 + 100), 120.0, 120.0);
  sub_1E5DCC3E330((float *)(a1 + 108), 420.0, 360.0);
  *(_DWORD *)(a1 + 116) = 4;
  *(_DWORD *)(a1 + 120) = 4;
  *(_DWORD *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 128) = 1;
  sub_1E5DCCA6490(a1 + 132);
  sub_1E5DCCCE960(a1 + 320);
  return a1;
}

