// RVA 0xe7f40  size 232 B  kind function
// class -
// symbol sub_1E5DCCE7F40  category unclassified
// body is Hex-Rays output, unmodified: 000e7f40.c
// RVA 0xE7F40  EA 0x1E5DCCE7F40  size 232
// name sub_1E5DCCE7F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE7F40(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  _QWORD *v5; // [rsp+38h] [rbp-30h]
  _QWORD *v6; // [rsp+40h] [rbp-28h]
  _BYTE v7[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v8; // [rsp+58h] [rbp-10h] BYREF

  v6 = (_QWORD *)sub_1E5DCD03110(a1 + 136, v7, a3);
  v5 = sub_1E5DCC0E880((_QWORD *)(a1 + 136), &v8);
  if ( sub_1E5DCC0E860(v6, v5) )
  {
    sub_1E5DCC0CA20(a2, (__int64)&unk_1E5DD243C45);
  }
  else
  {
    v3 = sub_1E5DCD03290(a1 + 136, a3);
    sub_1E5DCC0F400(a2, v3);
  }
  return a2;
}

