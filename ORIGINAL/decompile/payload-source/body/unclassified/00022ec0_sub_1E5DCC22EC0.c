// RVA 0x22ec0  size 174 B  kind function
// class -
// symbol sub_1E5DCC22EC0  category unclassified
// body is Hex-Rays output, unmodified: 00022ec0.c
// RVA 0x22EC0  EA 0x1E5DCC22EC0  size 174
// name sub_1E5DCC22EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC22EC0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-78h] BYREF
  __int64 v9; // [rsp+30h] [rbp-68h]
  __int128 v10; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+50h] [rbp-48h]
  __int64 v12; // [rsp+60h] [rbp-38h] BYREF
  __int128 v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+78h] [rbp-20h]
  __int64 v15; // [rsp+80h] [rbp-18h]
  __int64 v16; // [rsp+A0h] [rbp+8h] BYREF

  sub_1E5DCC239B0(&v8, a1 + 32, a2);
  if ( (_BYTE)v8 == 13 )
  {
    v5 = *(_QWORD *)a1 - a3;
    *(_QWORD *)a1 = a3;
    *(_QWORD *)(a1 + 8) += v5;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v13 = *(_OWORD *)(a1 + 40);
  v12 = v6;
  v14 = *(_QWORD *)(a1 + 56);
  v10 = v8;
  v15 = a1;
  v11 = v9;
  sub_1E5DCC22F70(&v10, &v16, &v12);
  result = v16;
  *(_QWORD *)(a1 + 32) = v16;
  return result;
}

