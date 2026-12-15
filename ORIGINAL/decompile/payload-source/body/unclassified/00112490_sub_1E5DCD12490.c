// RVA 0x112490  size 104 B  kind function
// class -
// symbol sub_1E5DCD12490  category unclassified
// body is Hex-Rays output, unmodified: 00112490.c
// RVA 0x112490  EA 0x1E5DCD12490  size 104
// name sub_1E5DCD12490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD12490(__int64 a1)
{
  __int64 v2; // rbx
  __int128 v3; // [rsp+20h] [rbp-18h]
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 992) )
  {
    *(_QWORD *)&v3 = sub_1E5DCD145D0;
    DWORD2(v3) = 0;
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 256LL);
    *(_QWORD *)(a1 + 1016) = v2 + *sub_1E5DCCD6C60(&v4);
    *(_OWORD *)(a1 + 1000) = v3;
  }
}

