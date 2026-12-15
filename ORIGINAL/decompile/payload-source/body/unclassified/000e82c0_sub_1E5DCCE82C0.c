// RVA 0xe82c0  size 119 B  kind function
// class -
// symbol sub_1E5DCCE82C0  category unclassified
// body is Hex-Rays output, unmodified: 000e82c0.c
// RVA 0xE82C0  EA 0x1E5DCCE82C0  size 119
// name sub_1E5DCCE82C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE82C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  _BYTE v4[24]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v5[72]; // [rsp+40h] [rbp-48h] BYREF

  result = (unsigned __int8)sub_1E5DCCE8420(a1);
  if ( (_BYTE)result )
  {
    sub_1E5DCCCF550((__int64)v5);
    sub_1E5DD0AA390(a1 + 152, v4, a2, v5);
    return sub_1E5DCC2FAA0((__int64)v5, v3);
  }
  return result;
}

