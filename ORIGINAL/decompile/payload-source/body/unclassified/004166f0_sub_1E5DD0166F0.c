// RVA 0x4166f0  size 163 B  kind function
// class -
// symbol sub_1E5DD0166F0  category unclassified
// body is Hex-Rays output, unmodified: 004166f0.c
// RVA 0x4166F0  EA 0x1E5DD0166F0  size 163
// name sub_1E5DD0166F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0166F0(unsigned __int8 *a1)
{
  int v2; // eax
  __int64 v3; // rdi
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  sub_1E5DCFE85A0(v5, 10000);
  v2 = *a1;
  if ( !(_BYTE)v2 )
    return sub_1E5DCC0EAB0((__int64)v5);
  v3 = 0x7FFFFFFFFFFFFBDLL;
  while ( ((unsigned __int8)(v2 - 33) <= 0x3Au && _bittest64(&v3, (unsigned int)(v2 - 33))
        || (unsigned __int8)(v2 - 93) <= 0x21u
        || !(unsigned int)sub_1E5DCFE8560((__int64)v5, (__int64)&word_1E5DD26BFD8, 1))
       && !(unsigned int)sub_1E5DCFE8560((__int64)v5, (__int64)a1, 1) )
  {
    v2 = *++a1;
    if ( !(_BYTE)v2 )
      return sub_1E5DCC0EAB0((__int64)v5);
  }
  return 0;
}

