// RVA 0xbfc599  size 368 B  kind function
// class -
// symbol sub_1E5DD7FC599  category unclassified
// body is Hex-Rays output, unmodified: 00bfc599.c
// RVA 0xBFC599  EA 0x1E5DD7FC599  size 368
// name sub_1E5DD7FC599
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD7FC599(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r10
  unsigned __int64 v12; // kr00_8
  __int64 v13; // rdx
  __int64 v15[6]; // [rsp+8h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN **v18; // [rsp+48h] [rbp-10h] BYREF
  void *v19; // [rsp+50h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  void *v21; // [rsp+78h] [rbp+20h]

  v12 = __getcallerseflags();
  v15[4] = v12;
  v15[3] = 183;
  v15[2] = 13848701;
  v15[1] = v9;
  v15[0] = a2;
  v13 = _InterlockedExchange64(v15, (__int64)v15);
  v19 = v21;
  v18 = &retaddr;
  retaddr = v21;
  v16 = (__int64)v21;
  v15[5] = v10;
  v17 = v11;
  _InterlockedExchange64(&v17, (__int64)&v19);
  v16 = a3;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64))sub_1E5DD94D2B0)(
           a1,
           v13,
           _InterlockedExchange64(&v16, (__int64)&v18));
}

