// RVA 0x4a610  size 332 B  kind function
// class -
// symbol sub_1E5DCC4A610  category unknown
// body is Hex-Rays output, unmodified: 0004a610.c
// RVA 0x4A610  EA 0x1E5DCC4A610  size 332
// name sub_1E5DCC4A610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC4A610(_QWORD *a1, char a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  _BYTE v8[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v9[88]; // [rsp+40h] [rbp-58h] BYREF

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
      v4 = (_QWORD *)sub_1E5DD09BEE4(24);
      *v4 = 0;
      v4[1] = 0;
      v4[2] = 0;
      *a1 = v4;
      result = a1;
      break;
    case 3:
      v5 = sub_1E5DD09BEE4(32);
      *(_OWORD *)v5 = 0;
      *(_QWORD *)(v5 + 16) = 0;
      *(_QWORD *)(v5 + 24) = 15;
      *(_BYTE *)v5 = 0;
      *a1 = v5;
      result = a1;
      break;
    case 4:
      *(_BYTE *)a1 = 0;
      result = a1;
      break;
    case 8:
      v6 = sub_1E5DD09BEE4(40);
      *(_QWORD *)v6 = 0;
      *(_QWORD *)(v6 + 8) = 0;
      *(_QWORD *)(v6 + 16) = 0;
      *(_QWORD *)(v6 + 24) = 0;
      *(_BYTE *)(v6 + 32) = 0;
      *a1 = v6;
      result = a1;
      break;
    default:
      *a1 = 0;
      if ( !a2 )
      {
        sub_1E5DCC0CA20((__int64)v8, (__int64)"961c151d2e87f2686a955a9be24d316f1362bf21 3.11.2");
        sub_1E5DCC4C880(v9, v7, v8);
        sub_1E5DD0BE040(v9, &_TI3_AVother_error_detail_json_abi_v3_11_2_nlohmann__);
        __debugbreak();
      }
LABEL_3:
      result = a1;
      break;
  }
  return result;
}

