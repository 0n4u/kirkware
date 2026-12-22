// RVA 0xe9ed9c  size 397 B  kind function
// class -
// symbol sub_1E5DDA9ED9C  category unclassified
// body is Hex-Rays output, unmodified: 00e9ed9c.c
// RVA 0xE9ED9C  EA 0x1E5DDA9ED9C  size 397
// name sub_1E5DDA9ED9C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA9ED9C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // r11
  __int64 v10; // r15
  unsigned __int64 v11; // kr00_8
  unsigned __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14[2]; // [rsp+8h] [rbp-48h] BYREF
  _QWORD v15[3]; // [rsp+18h] [rbp-38h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+50h] [rbp+0h] BYREF
  __int64 v21; // [rsp+60h] [rbp+10h]

  v11 = __getcallerseflags();
  v16 = (__int64 *)v11;
  v15[2] = 90;
  v15[0] = v6;
  v12 = v6 ^ (unsigned __int64)v15;
  v15[0] ^= v12;
  v15[1] = v15[0] ^ v12;
  v15[0] = v7;
  v14[1] = v17;
  v14[0] = v8;
  _InterlockedExchange64(v14, (__int64)v15);
  v19 = v21;
  v18 = v21;
  v17 = a4;
  v13 = _InterlockedExchange64(&v17, (__int64)&v19);
  v17 = v21;
  v18 = v9;
  _InterlockedExchange64(&v18, (__int64)&retaddr);
  v17 = v10;
  v16 = &v17;
  _InterlockedExchange64(&v17, (__int64)&v19);
  sub_1E5DD9AB581(a1, a2, a3, v13);
}

