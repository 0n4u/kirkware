// RVA 0x1adab0  size 221 B  kind function
// class -
// symbol sub_1E5DCDADAB0  category unknown
// body is Hex-Rays output, unmodified: 001adab0.c
// RVA 0x1ADAB0  EA 0x1E5DCDADAB0  size 221
// name sub_1E5DCDADAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCDADAB0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  unsigned __int64 result; // rax
  __int64 v7; // rax
  _BYTE v8[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[72]; // [rsp+40h] [rbp-48h] BYREF
  const char *v10; // [rsp+90h] [rbp+8h] BYREF

  if ( *(_BYTE *)a1 )
  {
    if ( *(_BYTE *)a1 != 2 )
    {
      v10 = sub_1E5DCC45A80((_BYTE *)a1);
      v7 = sub_1E5DCC44310((__int64)v8, "cannot use push_back() with ", &v10);
      sub_1E5DCC43CD0((__int64)v9, 308, v7);
      sub_1E5DD0BE040(v9, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
      JUMPOUT(0x1E5DCDADB8CLL);
    }
  }
  else
  {
    *(_BYTE *)a1 = 2;
    sub_1E5DCC4A610(&v10, 2);
    *(_QWORD *)(a1 + 8) = v10;
  }
  v4 = *(_QWORD **)(a1 + 8);
  v5 = v4[1];
  if ( v5 == v4[2] )
    return sub_1E5DCC4B060(v4, v5, a2);
  *(_BYTE *)v5 = *(_BYTE *)a2;
  result = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v5 + 8) = result;
  *(_BYTE *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0;
  v4[1] += 16LL;
  return result;
}

