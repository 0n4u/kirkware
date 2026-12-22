// RVA 0xe8700  size 125 B  kind function
// class -
// symbol sub_1E5DCCE8700  category unclassified
// body is Hex-Rays output, unmodified: 000e8700.c
// RVA 0xE8700  EA 0x1E5DCCE8700  size 125
// name sub_1E5DCCE8700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE8700(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DCC29AA0(v4, a1 + 1992);
  while ( !(unsigned __int8)sub_1E5DCD021B0(a1 + 2072) )
  {
    v1 = sub_1E5DCD02190(a1 + 2072);
    sub_1E5DCCCEA60(v1, v2);
    sub_1E5DCD02D80(a1 + 2072);
  }
  return sub_1E5DCC29A90(v4);
}

