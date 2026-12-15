// RVA 0x42380  size 796 B  kind function
// class -
// symbol sub_1E5DCC42380  category unclassified
// body is Hex-Rays output, unmodified: 00042380.c
// RVA 0x42380  EA 0x1E5DCC42380  size 796
// name sub_1E5DCC42380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC42380(unsigned __int8 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  bool v13; // zf
  __int64 v15; // rax
  _BYTE v16[8]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v17[3]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v18[56]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+C8h] [rbp+48h] BYREF

  v19 = a4;
  if ( *a1 != 1 )
  {
LABEL_23:
    v19 = sub_1E5DCC45A80(a1, a2, a3, a4);
    v15 = sub_1E5DCC44310(v16, "cannot use value() with ", &v19);
    sub_1E5DCC43CD0(v18, 306, v15);
    sub_1E5DD0BE040(v18, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    __debugbreak();
  }
  memset(v17, 0, sizeof(v17));
  v6 = 0x8000000000000000uLL;
  v7 = 0x8000000000000000uLL;
  v8 = *a1;
  switch ( *a1 )
  {
    case 0u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 7u:
    case 8u:
    case 9u:
      switch ( *a1 )
      {
        case 1u:
          goto LABEL_6;
        case 2u:
          goto LABEL_4;
        default:
          goto LABEL_5;
      }
    case 1u:
      goto LABEL_6;
    case 2u:
LABEL_4:
      v9 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL);
      goto LABEL_7;
    default:
LABEL_5:
      v7 = 1;
LABEL_6:
      v9 = v17[1];
LABEL_7:
      v10 = *(_QWORD *)sub_1E5DCC43F50(*((_QWORD *)a1 + 1), &v19, "type");
      memset(v17, 0, sizeof(v17));
      switch ( *a1 )
      {
        case 0u:
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
          switch ( *a1 )
          {
            case 1u:
              goto LABEL_9;
            case 2u:
              goto LABEL_10;
            default:
              goto LABEL_11;
          }
        case 1u:
LABEL_9:
          v11 = **((_QWORD **)a1 + 1);
          goto LABEL_12;
        case 2u:
LABEL_10:
          v12 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL);
          v11 = v17[0];
          goto LABEL_13;
        default:
LABEL_11:
          v6 = 1;
          v11 = v17[0];
LABEL_12:
          v12 = v17[1];
LABEL_13:
          switch ( (int)v8 )
          {
            case 1:
              v13 = v10 == v11;
              break;
            case 2:
              v13 = v9 == v12;
              break;
            default:
              v13 = v7 == v6;
              break;
          }
          if ( !v13 )
          {
            switch ( v8 )
            {
              case 1LL:
                v9 = v10 + 64;
                goto LABEL_19;
              case 2LL:
LABEL_19:
                sub_1E5DCC43B70(v9, a2);
                return a2;
              default:
                sub_1E5DCC0CA20((__int64)v16, (__int64)"cannot get value");
                sub_1E5DCC44B00(v18, 214, v16);
                sub_1E5DD0BE040(v18, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
                goto LABEL_23;
            }
          }
          *(_OWORD *)a2 = 0;
          a2[2] = 0;
          a2[3] = 0;
          std::string::string(a2, &unk_1E5DD243C45, 0);
          return a2;
      }
  }
}

