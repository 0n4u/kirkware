// RVA 0x45a8e0  size 356 B  kind function
// class -
// symbol sub_1E5DD05A8E0  category unclassified
// body is Hex-Rays output, unmodified: 0045a8e0.c
// RVA 0x45A8E0  EA 0x1E5DD05A8E0  size 356
// name sub_1E5DD05A8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05A8E0(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax
  _BYTE v15[256]; // [rsp+30h] [rbp-1A8h] BYREF
  _QWORD v16[2]; // [rsp+130h] [rbp-A8h] BYREF
  _BYTE v17[64]; // [rsp+140h] [rbp-98h] BYREF

  sub_1E5DD05FC40(v17, 64, a9, a10);
  sub_1E5DD05FB30(v15, v17);
  sub_1E5DD05D0D0(v17, 64);
  sub_1E5DD05FB40(v15, a6, a7);
  v16[0] = a7;
  sub_1E5DD05FB40(v15, v16, 8);
  sub_1E5DD05FC50(a1, a4, a5, a9, 1, a10);
  sub_1E5DD05FB40(v15, a1, a5);
  v16[0] = a5;
  sub_1E5DD05FB40(v15, v16, 8);
  sub_1E5DD05FB20(v15, a2);
  sub_1E5DD05D0D0(v15, 256);
  result = 0;
  if ( a3 )
    *a3 = 16;
  return result;
}

