// RVA 0x542950  size 71 B  kind function
// class -
// symbol sub_1E5DD142950  category unclassified
// body is Hex-Rays output, unmodified: 00542950.c
// RVA 0x542950  EA 0x1E5DD142950  size 71
// name sub_1E5DD142950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142950(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    sub_1E5DD12B610((_QWORD *)(a1 + 128));
    sub_1E5DD12B610((_QWORD *)(a1 + 224));
    sub_1E5DD101AA0((LPVOID *)(a1 + 72));
    sub_1E5DD101AA0((LPVOID *)(a1 + 96));
    return sub_1E5DD1016B0((void *)a1, 0x1C8u);
  }
  return result;
}

