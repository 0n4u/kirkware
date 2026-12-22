// RVA 0x431410  size 149 B  kind function
// class -
// symbol sub_1E5DD031410  category unclassified
// body is Hex-Rays output, unmodified: 00431410.c
// RVA 0x431410  EA 0x1E5DD031410  size 149
// name sub_1E5DD031410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD031410(unsigned __int8 *a1, __int64 a2, __int16 a3)
{
  __int64 result; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // [rsp+20h] [rbp-68h] BYREF
  __int128 v10; // [rsp+30h] [rbp-58h]
  __int128 v11; // [rsp+40h] [rbp-48h]
  __int128 v12; // [rsp+50h] [rbp-38h]
  __int128 v13; // [rsp+60h] [rbp-28h]
  __int64 v14; // [rsp+70h] [rbp-18h]

  v9 = 0;
  v14 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  result = sub_1E5DD030C20(a1, (__int64)&v9, a3);
  if ( !(_DWORD)result )
  {
    sub_1E5DD0303F0((LPVOID *)a2);
    v5 = v10;
    *(_OWORD *)a2 = v9;
    v6 = v11;
    *(_OWORD *)(a2 + 16) = v5;
    v7 = v12;
    *(_OWORD *)(a2 + 32) = v6;
    v8 = v13;
    *(_OWORD *)(a2 + 48) = v7;
    *(_QWORD *)&v7 = v14;
    *(_OWORD *)(a2 + 64) = v8;
    *(_QWORD *)(a2 + 80) = v7;
    return 0;
  }
  return result;
}

