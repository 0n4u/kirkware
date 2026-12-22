// RVA 0x1a19e0  size 108 B  kind function
// class -
// symbol sub_1E5DCDA19E0  category unclassified
// body is Hex-Rays output, unmodified: 001a19e0.c
// RVA 0x1A19E0  EA 0x1E5DCDA19E0  size 108
// name sub_1E5DCDA19E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDA19E0()
{
  if ( (_QWORD)xmmword_1E5DD769BB0 != *((_QWORD *)&xmmword_1E5DD769BB0 + 1) )
    *((_QWORD *)&xmmword_1E5DD769BB0 + 1) = xmmword_1E5DD769BB0;
  dword_1E5DD769C50 = 0;
  dword_1E5DD769C94 = 1109393408;
  byte_1E5DD769C88 = 0;
  dword_1E5DD769C8C = 0;
  byte_1E5DD769C90 = 0;
  qword_1E5DD769BA0 = 0;
  dword_1E5DD769BA8 = 0;
  ClearGlobalState(0);
  return sub_1E5DCD928A0();
}

