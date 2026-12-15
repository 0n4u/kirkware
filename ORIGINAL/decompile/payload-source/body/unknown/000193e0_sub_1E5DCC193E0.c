// RVA 0x193e0  size 2509 B  kind function
// class -
// symbol sub_1E5DCC193E0  category unknown
// body is Hex-Rays output, unmodified: 000193e0.c
// RVA 0x193E0  EA 0x1E5DCC193E0  size 2509
// name sub_1E5DCC193E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC193E0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // kr00_8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // [rsp+8h] [rbp-140h] BYREF
  __int64 v8; // [rsp+10h] [rbp-138h] BYREF
  __int64 v9; // [rsp+18h] [rbp-130h] BYREF
  __int64 v10; // [rsp+20h] [rbp-128h]
  __int64 v11; // [rsp+28h] [rbp-120h] BYREF
  __int64 v12; // [rsp+30h] [rbp-118h]
  __int64 v13; // [rsp+38h] [rbp-110h]
  unsigned __int64 v14; // [rsp+40h] [rbp-108h]
  __int64 v15; // [rsp+48h] [rbp-100h]

  v3 = __readeflags();
  v14 = v3;
  v13 = 149;
  v12 = 15033697;
  v11 = v2;
  v10 = v15;
  v4 = v15;
  v9 = a1;
  v5 = _InterlockedExchange64(&v9, (__int64)&v11);
  v9 = v12;
  v8 = v12;
  v6 = v12;
  v7 = (_QWORD *)v5;
  _InterlockedExchange64((volatile __int64 *)&v7, (__int64)&v9);
  v7 = &v8;
  v14 = v6;
  v8 = v10;
  v9 = v4;
  v11 = a2;
  v10 = a2;
  JUMPOUT(0x1E5DDA73661LL);
}

