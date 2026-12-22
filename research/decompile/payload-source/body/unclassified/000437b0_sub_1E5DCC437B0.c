// RVA 0x437b0  size 199 B  kind function
// class -
// symbol sub_1E5DCC437B0  category unclassified
// body is Hex-Rays output, unmodified: 000437b0.c
// RVA 0x437B0  EA 0x1E5DCC437B0  size 199
// name sub_1E5DCC437B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC437B0(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  _BYTE v11[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v12[64]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+90h] [rbp+8h] BYREF

  if ( !*(_BYTE *)a1 )
  {
    *(_BYTE *)a1 = 2;
    v6 = (_QWORD *)sub_1E5DD09BEE4(24);
    *v6 = 0;
    v6[1] = 0;
    v6[2] = 0;
    *(_QWORD *)(a1 + 8) = v6;
  }
  if ( *(_BYTE *)a1 != 2 )
  {
    v13 = sub_1E5DCC45A80(a1, a2, a3, a4);
    v10 = sub_1E5DCC44D80(v11, v9, &v13);
    sub_1E5DCC43CD0(v12, 305, v10);
    sub_1E5DD0BE040(v12, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCC43876LL);
  }
  v7 = *(_QWORD **)(a1 + 8);
  if ( a2 >= (__int64)(v7[1] - *v7) >> 4 )
    sub_1E5DCC48470(v7, a2 + 1);
  return **(_QWORD **)(a1 + 8) + 16 * a2;
}

