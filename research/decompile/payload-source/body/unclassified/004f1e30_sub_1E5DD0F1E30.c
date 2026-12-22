// RVA 0x4f1e30  size 204 B  kind function
// class -
// symbol sub_1E5DD0F1E30  category unclassified
// body is Hex-Rays output, unmodified: 004f1e30.c
// RVA 0x4F1E30  EA 0x1E5DD0F1E30  size 204
// name sub_1E5DD0F1E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F1E30(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 result; // rax
  int v7; // ebx
  __int64 v8; // [rsp+30h] [rbp-16C8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-16C0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-16B8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-16B0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-16A8h] BYREF
  _BYTE v13[5744]; // [rsp+60h] [rbp-1698h] BYREF

  v4 = *a3;
  v12 = a1;
  v11 = a2;
  v9 = a4;
  v8 = 0;
  v10 = v4;
  result = sub_1E5DD0F8AC0(v13, 0, 0, 0);
  if ( (_DWORD)result )
  {
    v7 = sub_1E5DD0F1F00(
           (unsigned int)v13,
           (unsigned int)&v12,
           (unsigned int)&v11,
           (unsigned int)&v10,
           (__int64)&v9,
           (__int64)&v8);
    *a3 = v8;
    sub_1E5DD0F8900(v13);
    return v7 == 1;
  }
  return result;
}

