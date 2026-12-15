// RVA 0x414ce0  size 67 B  kind function
// class -
// symbol sub_1E5DD014CE0  category unclassified
// body is Hex-Rays output, unmodified: 00414ce0.c
// RVA 0x414CE0  EA 0x1E5DD014CE0  size 67
// name sub_1E5DD014CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD014CE0(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v3 = sub_1E5DD0D3BB4(&v5);
  if ( !v3 )
    return 43;
  *(_OWORD *)a2 = *(_OWORD *)v3;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(v3 + 16);
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(v3 + 32);
  return 0;
}

