// RVA 0xdad95c  size 352 B  kind function
// class -
// symbol sub_1E5DD9AD95C  category unclassified
// body is Hex-Rays output, unmodified: 00dad95c.c
// RVA 0xDAD95C  EA 0x1E5DD9AD95C  size 352
// name sub_1E5DD9AD95C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9AD95C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // kr00_8
  __int64 v9[2]; // [rsp+8h] [rbp-40h] BYREF
  _QWORD v10[6]; // [rsp+18h] [rbp-30h] BYREF

  v8 = __getcallerseflags();
  v10[5] = v8;
  v10[4] = 149;
  v10[3] = 14543219;
  v10[2] = v6;
  v10[1] = v7;
  v10[0] = v8;
  v9[1] = v8;
  v9[0] = a3;
  sub_1E5DD99D581(a1, a2, _InterlockedExchange64(v9, (__int64)v10), a4, a5, a6);
}

