// RVA 0x434b0  size 240 B  kind function
// class -
// symbol sub_1E5DCC434B0  category unclassified
// body is Hex-Rays output, unmodified: 000434b0.c
// RVA 0x434B0  EA 0x1E5DCC434B0  size 240
// name sub_1E5DCC434B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCC434B0(_QWORD *a1)
{
  _BYTE v2[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v3[72]; // [rsp+40h] [rbp-48h] BYREF

  switch ( *(_BYTE *)*a1 )
  {
    case 0:
      sub_1E5DCC0CA20((__int64)v2, (__int64)"cannot get value");
      sub_1E5DCC44B00(v3, 214, v2);
      sub_1E5DD0BE040(v3, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
      goto LABEL_7;
    case 1:
      return (_BYTE *)(a1[1] + 64LL);
    case 2:
      return (_BYTE *)a1[2];
    default:
      if ( a1[3] )
      {
LABEL_7:
        sub_1E5DCC0CA20((__int64)v2, (__int64)"cannot get value");
        sub_1E5DCC44B00(v3, 214, v2);
        sub_1E5DD0BE040(v3, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
        __debugbreak();
      }
      return (_BYTE *)*a1;
  }
}

