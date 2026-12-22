// RVA 0x3dce60  size 155 B  kind function
// class -
// symbol sub_1E5DCFDCE60  category unclassified
// body is Hex-Rays output, unmodified: 003dce60.c
// RVA 0x3DCE60  EA 0x1E5DCFDCE60  size 155
// name sub_1E5DCFDCE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDCE60(__int64 a1)
{
  __int64 v2; // rdx
  __int64 *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rax
  __int128 v6; // xmm1
  __int64 v7; // xmm0_8
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  if ( a1 && *(_DWORD *)(a1 + 96) == 1651078259 && (*(_BYTE *)(*(_QWORD *)(a1 + 240) + 8LL) & 1) == 0 )
  {
    v2 = a1 + 104;
    v3 = *(__int64 **)a1;
    v8 = xmmword_1E5DD1ADA10;
    v10 = 0;
    v9 = xmmword_1E5DD1ADA20;
    result = sub_1E5DCFDC7C0(v3, v2, (__int64)&v8);
    if ( (_DWORD)result )
      return result;
    v5 = *(_QWORD *)(a1 + 240);
    v6 = v9;
    *(_OWORD *)(a1 + 104) = v8;
    v7 = v10;
    *(_OWORD *)(a1 + 120) = v6;
    *(_QWORD *)(a1 + 136) = v7;
    *(_DWORD *)(v5 + 8) |= 1u;
  }
  return 0;
}

