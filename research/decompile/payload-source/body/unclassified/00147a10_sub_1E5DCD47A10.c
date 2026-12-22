// RVA 0x147a10  size 333 B  kind function
// class -
// symbol sub_1E5DCD47A10  category unclassified
// body is Hex-Rays output, unmodified: 00147a10.c
// RVA 0x147A10  EA 0x1E5DCD47A10  size 333
// name sub_1E5DCD47A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD47A10(_QWORD *a1, __int64 a2, unsigned int a3)
{
  int i; // [rsp+20h] [rbp-68h]
  int v5; // [rsp+28h] [rbp-60h]
  _BYTE v6[16]; // [rsp+48h] [rbp-40h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp-30h]
  _BYTE v8[40]; // [rsp+60h] [rbp-28h] BYREF

  v7 = sub_1E5DCC29BD0(a1);
  qword_1E5DD3EA278(a2, a3, 5);
  v5 = qword_1E5DD3EA438(a2, a3);
  sub_1E5DCD49F20(a1, v5);
  for ( i = 1; i <= v5; ++i )
  {
    qword_1E5DD3EA150(a2, a3, (unsigned int)i);
    qmemcpy(v6, (const void *)sub_1E5DCD402B0((__int64)v8, a2, 0xFFFFFFFF), 0xCu);
    sub_1E5DCC55E80(a2, 1u);
    if ( v6[8] )
      sub_1E5DCD4A010(a1, v6);
  }
  return a1;
}

