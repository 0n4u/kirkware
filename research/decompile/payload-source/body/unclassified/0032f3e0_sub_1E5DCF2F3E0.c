// RVA 0x32f3e0  size 1610 B  kind function
// class -
// symbol sub_1E5DCF2F3E0  category unclassified
// body is Hex-Rays output, unmodified: 0032f3e0.c
// RVA 0x32F3E0  EA 0x1E5DCF2F3E0  size 1610
// name sub_1E5DCF2F3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF2F3E0(int a1, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r13
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rbx
  __int64 v11; // [rsp+0h] [rbp-140h] BYREF
  unsigned __int64 v12; // [rsp+8h] [rbp-138h]
  _QWORD v13[2]; // [rsp+10h] [rbp-130h] BYREF
  unsigned __int64 v14; // [rsp+20h] [rbp-120h]
  __int64 v15; // [rsp+28h] [rbp-118h]
  __int64 v16; // [rsp+30h] [rbp-110h]
  unsigned __int64 v17; // [rsp+38h] [rbp-108h]

  v8 = __readeflags();
  v17 = v8;
  v16 = 183;
  v15 = 15871539;
  v14 = v5;
  v13[1] = v6;
  v13[0] = v8;
  v12 = v8;
  v11 = v7;
  _InterlockedExchange64(&v11, (__int64)v13);
  v9 = v14;
  v14 = v8;
  v16 = v9;
  v12 = v13[0];
  v11 = a2;
  return sub_1E5DD976248(a1, _InterlockedExchange64(&v11, (__int64)v13), a3, a4, a5);
}

