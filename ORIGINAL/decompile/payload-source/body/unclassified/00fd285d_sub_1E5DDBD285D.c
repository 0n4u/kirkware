// RVA 0xfd285d  size 360 B  kind function
// class -
// symbol sub_1E5DDBD285D  category unclassified
// body is Hex-Rays output, unmodified: 00fd285d.c
// RVA 0xFD285D  EA 0x1E5DDBD285D  size 360
// name sub_1E5DDBD285D
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDBD285D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  unsigned __int64 v7; // kr00_8
  __int64 v8[2]; // [rsp+0h] [rbp-40h] BYREF
  _QWORD v9[5]; // [rsp+10h] [rbp-30h] BYREF

  v7 = __getcallerseflags();
  v9[4] = v7;
  v9[3] = 149;
  v9[2] = 16755163;
  v9[1] = v6;
  v8[1] = v7;
  v8[0] = a4;
  sub_1E5DD99D581(a1, a2, a3, _InterlockedExchange64(v8, (__int64)v9), a5, a6);
}

