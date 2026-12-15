// RVA 0xd5aab4  size 413 B  kind function
// class -
// symbol sub_1E5DD95AAB4  category unclassified
// body is Hex-Rays output, unmodified: 00d5aab4.c
// RVA 0xD5AAB4  EA 0x1E5DD95AAB4  size 413
// name sub_1E5DD95AAB4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD95AAB4(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  __int64 v7; // r13
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rcx
  __int64 v11; // [rsp+8h] [rbp-38h] BYREF
  __int64 v12; // [rsp+10h] [rbp-30h]
  __int64 v13; // [rsp+18h] [rbp-28h]
  __int64 v14; // [rsp+20h] [rbp-20h]
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+40h] [rbp+0h] BYREF
  __int64 v19; // [rsp+60h] [rbp+20h]

  v8 = __getcallerseflags();
  v14 = v8;
  v13 = 59;
  v12 = 14825380;
  v11 = a1;
  v16 = _InterlockedExchange64(&v11, (__int64)&v11);
  v17 = v16;
  v9 = _InterlockedExchange64(&v17, (__int64)&v17);
  v17 = v19;
  v16 = v9;
  LODWORD(v9) = _InterlockedExchange64(&v16, (__int64)&retaddr);
  v13 = a3;
  v12 = v7;
  v14 = v16;
  v16 = v17;
  v15 = a3;
  return sub_1E5DD976248(v9, a2, _InterlockedExchange64(&v15, (__int64)&v17), a4, a5);
}

