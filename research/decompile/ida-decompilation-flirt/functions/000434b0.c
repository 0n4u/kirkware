// RVA 0x434B0  EA 0x1E5DCC434B0  size 240
// name sub_1E5DCC434B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCC434B0(_QWORD *a1)
{
  _BYTE *result; // rax
  _BYTE v2[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE pExceptionObject[72]; // [rsp+40h] [rbp-48h] BYREF

  switch ( *(_BYTE *)*a1 )
  {
    case 0:
      sub_1E5DCC0CA20((__int64)v2, (__int64)"cannot get value");
      sub_1E5DCC44B00(pExceptionObject, 214, v2);
      throw (nlohmann::json_abi_v3_11_2::detail::invalid_iterator *)pExceptionObject;
    case 1:
      result = (_BYTE *)(a1[1] + 64LL);
      break;
    case 2:
      result = (_BYTE *)a1[2];
      break;
    default:
      if ( a1[3] )
      {
        sub_1E5DCC0CA20((__int64)v2, (__int64)"cannot get value");
        sub_1E5DCC44B00(pExceptionObject, 214, v2);
        throw (nlohmann::json_abi_v3_11_2::detail::invalid_iterator *)pExceptionObject;
      }
      result = (_BYTE *)*a1;
      break;
  }
  return result;
}

