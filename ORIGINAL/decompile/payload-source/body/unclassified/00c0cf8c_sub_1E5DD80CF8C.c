// RVA 0xc0cf8c  size 321 B  kind function
// class -
// symbol sub_1E5DD80CF8C  category unclassified
// body is Hex-Rays output, unmodified: 00c0cf8c.c
// RVA 0xC0CF8C  EA 0x1E5DD80CF8C  size 321
// name sub_1E5DD80CF8C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD80CF8C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rbp
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7[2]; // [rsp+0h] [rbp-88h] BYREF
  _QWORD v8[15]; // [rsp+10h] [rbp-78h] BYREF

  v8[3] = v6;
  v8[2] = v5;
  v8[1] = a4;
  v8[0] = a3;
  v7[1] = (__int64)v4;
  v7[0] = 232978953;
  _InterlockedExchange64(v7, (__int64)v8);
  v4[10] |= 0xDE2FA09u;
  v4[10] |= 0x5BCA1B1Du;
  *(_DWORD *)((char *)v4 + 217) &= 0x5BCA1B1Du;
  v4[4] -= 1555259889;
  v4[10] -= 1356852595;
}

