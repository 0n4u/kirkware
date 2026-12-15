// RVA 0x4931d0  size 171 B  kind function
// class -
// symbol sub_1E5DD0931D0  category unclassified
// body is Hex-Rays output, unmodified: 004931d0.c
// RVA 0x4931D0  EA 0x1E5DD0931D0  size 171
// name sub_1E5DD0931D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0931D0(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // rax
  bool v10; // cl

  v5 = *a1;
  if ( !*a1 )
  {
    v5 = sub_1E5DD087470(184, a2);
    if ( !v5 )
      return 5;
    *a1 = v5;
    a1[1] = (__int64)sub_1E5DD092EC0;
    a1[4] = (__int64)sub_1E5DD0931A0;
    *(_QWORD *)(v5 + 8) = 0;
    *(_QWORD *)(v5 + 16) = 0;
    *(_QWORD *)(v5 + 24) = 0;
    *(_QWORD *)(v5 + 32) = 0;
    *(_QWORD *)(v5 + 40) = 0;
  }
  *(_DWORD *)v5 = 0;
  *(_BYTE *)(v5 + 64) = 1;
  v10 = !*(_QWORD *)(a4 + 8) || !*(_DWORD *)(a4 + 16);
  *(_BYTE *)(v5 + 65) = v10;
  return sub_1E5DD090CA0((__int64 *)(v5 + 8), a2, (unsigned int *)a4, a5);
}

