// RVA 0x402df0  size 80 B  kind function
// class -
// symbol sub_1E5DD002DF0  category unclassified
// body is Hex-Rays output, unmodified: 00402df0.c
// RVA 0x402DF0  EA 0x1E5DD002DF0  size 80
// name sub_1E5DD002DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD002DF0(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a2 + 616);
  v5 = 0;
  return v3
      && !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *, _QWORD))(*(_QWORD *)v3 + 112LL))(
            v3,
            a1,
            7,
            &v5,
            0)
      && v5;
}

