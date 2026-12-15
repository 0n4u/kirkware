// RVA 0x4023b0  size 63 B  kind function
// class -
// symbol sub_1E5DD0023B0  category unclassified
// body is Hex-Rays output, unmodified: 004023b0.c
// RVA 0x4023B0  EA 0x1E5DD0023B0  size 63
// name sub_1E5DD0023B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0023B0(__int64 a1, __int64 a2)
{
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  return a1
      && !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *, _QWORD))(*(_QWORD *)a1 + 112LL))(
            a1,
            a2,
            7,
            &v3,
            0)
      && v3;
}

