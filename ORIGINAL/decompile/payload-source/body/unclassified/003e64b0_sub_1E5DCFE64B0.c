// RVA 0x3e64b0  size 144 B  kind function
// class -
// symbol sub_1E5DCFE64B0  category unclassified
// body is Hex-Rays output, unmodified: 003e64b0.c
// RVA 0x3E64B0  EA 0x1E5DCFE64B0  size 144
// name sub_1E5DCFE64B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE64B0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx

  if ( (a3 & 1) != 0 && *(_BYTE *)(a1 + 2649) && !*(_BYTE *)(a1 + 483) )
    sub_1E5DCFE8FC0(a1, 3, a4, a5);
  v9 = *(_QWORD *)(a2 + 8);
  if ( v9 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
             a1,
             v9,
             a3,
             a4,
             a5);
  else
    return 23;
}

