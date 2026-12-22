// RVA 0x564c0  size 206 B  kind function
// class -
// symbol sub_1E5DCC564C0  category unclassified
// body is Hex-Rays output, unmodified: 000564c0.c
// RVA 0x564C0  EA 0x1E5DCC564C0  size 206
// name sub_1E5DCC564C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC564C0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  _BYTE v3[136]; // [rsp+40h] [rbp-88h] BYREF

  if ( !(unsigned int)qword_1E5DD3EA360(a1, a2, v3) )
    qword_1E5DD3EA238(a1, 1, "invalid level");
  qword_1E5DD3EA510(a1, "f", v3);
  result = sub_1E5DCC55B50(a1, 0xFFFFFFFF, 0);
  if ( (_BYTE)result )
    return qword_1E5DD3EA218(a1, "no function environment for tail call at level %d", a2);
  return result;
}

