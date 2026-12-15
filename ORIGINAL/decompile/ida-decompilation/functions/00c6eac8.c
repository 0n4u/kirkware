// RVA 0xC6EAC8  EA 0x1E5DD86EAC8  size 228
// name sub_1E5DD86EAC8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD86EAC8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r9
  __int64 v6; // [rsp+10h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+18h] [rbp+0h]
  __int64 retaddr; // [rsp+20h] [rbp+8h] BYREF

  vars0 = retaddr;
  v6 = a4;
  v4 = _InterlockedExchange64(&v6, (__int64)&retaddr);
  vars0 = 268462120;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1E5DD9AB581)(a1, a2, a3, v4);
}

