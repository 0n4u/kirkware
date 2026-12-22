// RVA 0x401bb0  size 187 B  kind function
// class -
// symbol sub_1E5DD001BB0  category unclassified
// body is Hex-Rays output, unmodified: 00401bb0.c
// RVA 0x401BB0  EA 0x1E5DD001BB0  size 187
// name sub_1E5DD001BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD001BB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+50h] [rbp-28h]

  v12 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  sub_1E5DCFF9A50(a2, a3);
  sub_1E5DD001EF0(a2, &v9);
  sub_1E5DCFF9AB0(a2);
  result = sub_1E5DCFFA030(a1, a2, (__int64)&v9, a3 + 672);
  if ( !(_DWORD)result )
  {
    v7 = v10;
    *(_OWORD *)(a3 + 672) = v9;
    v8 = v11;
    *(_OWORD *)(a3 + 688) = v7;
    *(_QWORD *)&v7 = v12;
    *(_OWORD *)(a3 + 704) = v8;
    *(_QWORD *)(a3 + 720) = v7;
  }
  return result;
}

