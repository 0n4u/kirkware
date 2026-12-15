// RVA 0x43e6c0  size 196 B  kind function
// class -
// symbol sub_1E5DD03E6C0  category unclassified
// body is Hex-Rays output, unmodified: 0043e6c0.c
// RVA 0x43E6C0  EA 0x1E5DD03E6C0  size 196
// name sub_1E5DD03E6C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03E6C0(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // eax
  __int64 v5; // rbp
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+40h] [rbp-18h] BYREF

  v3 = *(_DWORD *)(a1 + 2500);
  v5 = *(_QWORD *)(a1 + 24);
  v7 = v3;
  if ( !v3 )
    v7 = *(_QWORD *)(a2 + 56);
  v11 = *(_OWORD *)(a2 + 40);
  v12 = *(_OWORD *)sub_1E5DD010AE0((__int64)v13);
  v8 = v7 - sub_1E5DD010B70((__int64)&v12, (__int64)&v11);
  if ( !*(_DWORD *)(a1 + 2488) || a3 )
    return v8;
  v12 = *(_OWORD *)(v5 + 520);
  v11 = *(_OWORD *)sub_1E5DD010AE0((__int64)v13);
  v9 = *(unsigned int *)(a1 + 2488) - sub_1E5DD010B70((__int64)&v11, (__int64)&v12);
  if ( v8 < v9 )
    return v8;
  return v9;
}

