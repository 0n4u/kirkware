// RVA 0x43b70  size 175 B  kind function
// class -
// symbol sub_1E5DCC43B70  category unclassified
// body is Hex-Rays output, unmodified: 00043b70.c
// RVA 0x43B70  EA 0x1E5DCC43B70  size 175
// name sub_1E5DCC43B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC43B70(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rdx
  size_t v6; // r8
  __int64 v8; // rax
  _BYTE v9[32]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v10[64]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v11; // [rsp+90h] [rbp+8h] BYREF
  __int64 v12; // [rsp+98h] [rbp+10h]

  v12 = a2;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  if ( *(_BYTE *)a1 != 3 )
  {
    v11 = sub_1E5DCC45A80(a1, a2, a3, a4);
    v8 = sub_1E5DCC44310(v9, "type must be string, but is ", &v11);
    sub_1E5DCC43CD0(v10, 302, v8);
    sub_1E5DD0BE040(v10, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCC43C1ELL);
  }
  v5 = *(_QWORD **)(a1 + 8);
  if ( (_QWORD *)a2 != v5 )
  {
    v6 = v5[2];
    if ( v5[3] > 0xFu )
      v5 = (_QWORD *)*v5;
    sub_1E5DCC2A700(a2, v5, v6);
  }
  return a2;
}

