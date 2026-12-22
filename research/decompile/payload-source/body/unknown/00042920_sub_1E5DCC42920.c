// RVA 0x42920  size 212 B  kind function
// class -
// symbol sub_1E5DCC42920  category unknown
// body is Hex-Rays output, unmodified: 00042920.c
// RVA 0x42920  EA 0x1E5DCC42920  size 212
// name sub_1E5DCC42920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCC42920(_QWORD *a1, _QWORD *a2)
{
  _BOOL8 result; // rax
  _BYTE v3[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v4[72]; // [rsp+40h] [rbp-48h] BYREF

  if ( *a1 != *a2 )
  {
    sub_1E5DCC0CA20((__int64)v3, (__int64)"cannot compare iterators of different containers");
    sub_1E5DCC44B00(v4, 212, v3);
    sub_1E5DD0BE040(v4, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
    __debugbreak();
  }
  switch ( *(_BYTE *)*a1 )
  {
    case 1:
      result = a1[1] != a2[1];
      break;
    case 2:
      result = a1[2] != a2[2];
      break;
    default:
      result = a1[3] != a2[3];
      break;
  }
  return result;
}

