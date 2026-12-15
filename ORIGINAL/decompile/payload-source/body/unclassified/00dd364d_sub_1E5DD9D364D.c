// RVA 0xdd364d  size 367 B  kind function
// class -
// symbol sub_1E5DD9D364D  category unclassified
// body is Hex-Rays output, unmodified: 00dd364d.c
// RVA 0xDD364D  EA 0x1E5DD9D364D  size 367
// name sub_1E5DD9D364D
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD9D364D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbp
  unsigned __int64 v8; // kr00_8
  __int64 v9[2]; // [rsp+10h] [rbp-40h] BYREF
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  __int64 retaddr; // [rsp+50h] [rbp+0h]
  __int64 v17; // [rsp+58h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp+10h]
  __int64 v19; // [rsp+70h] [rbp+20h]

  v8 = __getcallerseflags();
  v14 = v8;
  v13 = 183;
  v12 = 14795280;
  v11 = v5;
  v10 = v6;
  v9[1] = v8;
  v9[0] = v7;
  _InterlockedExchange64(v9, (__int64)&v10);
  v9[0] = v11;
  v13 = a4;
  v18 = v8;
  v19 = v11;
  v14 = retaddr;
  v15 = retaddr;
  _InterlockedExchange64(&v15, (__int64)&v17);
  sub_1E5DD97D581(a1, a2, a3, a4);
}

