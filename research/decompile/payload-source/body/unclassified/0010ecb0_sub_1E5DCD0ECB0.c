// RVA 0x10ecb0  size 109 B  kind function
// class -
// symbol sub_1E5DCD0ECB0  category unclassified
// body is Hex-Rays output, unmodified: 0010ecb0.c
// RVA 0x10ECB0  EA 0x1E5DCD0ECB0  size 109
// name sub_1E5DCD0ECB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0ECB0(__int64 a1)
{
  __int64 v1; // rbx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  *(_BYTE *)(v1 + 272) = 1;
  *(_OWORD *)(v1 + 56) = *(_OWORD *)sub_1E5DCCDDE00((__int64)v4, *(unsigned __int8 *)(a1 + 73));
  if ( (unsigned __int8)llhttp_get_upgrade(a1) )
    *(_BYTE *)(v1 + 48) = 2;
  else
    *(_BYTE *)(v1 + 48) = (unsigned int)llhttp_should_keep_alive(a1) == 0;
  return 21;
}

