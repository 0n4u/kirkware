// RVA 0x336d90  size 14764 B  kind function
// class -
// symbol sub_1E5DCF36D90  category unclassified
// body is Hex-Rays output, unmodified: 00336d90.c
// RVA 0x336D90  EA 0x1E5DCF36D90  size 14764
// name sub_1E5DCF36D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DCF36D90(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r10
  __int64 v8; // r11
  unsigned __int64 v9; // kr00_8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13[2]; // [rsp+10h] [rbp-D00h] BYREF
  _QWORD v14[5]; // [rsp+20h] [rbp-CF0h] BYREF
  int v15; // [rsp+798h] [rbp-578h]
  __int64 v16; // [rsp+CF0h] [rbp-20h]
  __int64 v17; // [rsp+CF8h] [rbp-18h]
  __int64 v18; // [rsp+D00h] [rbp-10h] BYREF
  __int64 v19; // [rsp+D08h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+D10h] [rbp+0h] BYREF
  __int64 v21; // [rsp+D20h] [rbp+10h]

  v19 = a1;
  v15 = 0;
  v9 = __readeflags();
  v14[4] = v9;
  v14[3] = 149;
  v14[2] = 16921002;
  v14[1] = v5;
  v14[0] = v6;
  v13[1] = v9;
  v13[0] = a2;
  v10 = _InterlockedExchange64(v13, (__int64)v14);
  v19 = v21;
  v18 = a3;
  v11 = _InterlockedExchange64(&v18, (__int64)&retaddr);
  v17 = v8;
  v16 = v21;
  v18 = v7;
  _InterlockedExchange64(&v18, (__int64)&retaddr);
  return sub_1E5DD97D581(a1, v10, v11, a4);
}

