// RVA 0x4A610  EA 0x1E5DCC4A610  size 332
// name sub_1E5DCC4A610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC4A610(_QWORD *a1, char a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _BYTE v8[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE pExceptionObject[88]; // [rsp+40h] [rbp-58h] BYREF

  switch ( a2 )
  {
    case 0:
    case 5:
    case 6:
    case 7:
      *a1 = 0;
      result = a1;
      break;
    case 1:
      *a1 = sub_1E5DCC486E0();
      goto LABEL_3;
    case 2:
      v4 = operator new(0x18u);
      *v4 = 0;
      v4[1] = 0;
      v4[2] = 0;
      *a1 = v4;
      result = a1;
      break;
    case 3:
      v5 = operator new(0x20u);
      *(_OWORD *)v5 = 0;
      v5[2] = 0;
      v5[3] = 15;
      *(_BYTE *)v5 = 0;
      *a1 = v5;
      result = a1;
      break;
    case 4:
      *(_BYTE *)a1 = 0;
      result = a1;
      break;
    case 8:
      v6 = operator new(0x28u);
      *v6 = 0;
      v6[1] = 0;
      v6[2] = 0;
      v6[3] = 0;
      *((_BYTE *)v6 + 32) = 0;
      *a1 = v6;
      result = a1;
      break;
    default:
      *a1 = 0;
      if ( !a2 )
      {
        sub_1E5DCC0CA20((__int64)v8, (__int64)"961c151d2e87f2686a955a9be24d316f1362bf21 3.11.2");
        sub_1E5DCC4C880(pExceptionObject, v7, v8);
        throw (nlohmann::json_abi_v3_11_2::detail::other_error *)pExceptionObject;
      }
LABEL_3:
      result = a1;
      break;
  }
  return result;
}

