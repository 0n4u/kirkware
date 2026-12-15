// RVA 0x42080  size 756 B  kind function
// class -
// symbol sub_1E5DCC42080  category unclassified
// body is Hex-Rays output, unmodified: 00042080.c
// RVA 0x42080  EA 0x1E5DCC42080  size 756
// name sub_1E5DCC42080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC42080(unsigned __int8 *a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r14
  _BYTE *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rax
  _BYTE *v13; // rcx
  __int64 v14; // r8
  bool v15; // zf
  __int64 v17; // rax
  _BYTE v18[8]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v19[3]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v20[64]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+38h] BYREF

  v21 = a2;
  if ( *a1 != 1 )
  {
LABEL_22:
    v21 = sub_1E5DCC45A80(a1, a2, a3, a4);
    v17 = sub_1E5DCC44310(v18, "cannot use value() with ", &v21);
    sub_1E5DCC43CD0(v20, 306, v17);
    sub_1E5DD0BE040(v20, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    __debugbreak();
  }
  memset(v19, 0, sizeof(v19));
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
      v9 = *(_BYTE **)(*((_QWORD *)a1 + 1) + 8LL);
      goto LABEL_7;
    default:
LABEL_5:
      v7 = 1;
LABEL_6:
      v9 = (_BYTE *)v19[1];
LABEL_7:
      v10 = *(_QWORD *)sub_1E5DCC43F50(*((_QWORD *)a1 + 1), &v21, "componentType");
      memset(v19, 0, sizeof(v19));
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
          v12 = **((_QWORD **)a1 + 1);
          goto LABEL_12;
        case 2u:
LABEL_10:
          v13 = *(_BYTE **)(*((_QWORD *)a1 + 1) + 8LL);
          v12 = v19[0];
          goto LABEL_13;
        default:
LABEL_11:
          v6 = 1;
          v12 = v19[0];
LABEL_12:
          v13 = (_BYTE *)v19[1];
LABEL_13:
          v14 = (int)v8;
          switch ( (int)v8 )
          {
            case 1:
              v15 = v10 == v12;
              break;
            case 2:
              v15 = v9 == v13;
              break;
            default:
              v14 = *a1;
              v15 = v7 == v6;
              break;
          }
          if ( !v15 )
          {
            switch ( v8 )
            {
              case 1LL:
                v9 = (_BYTE *)(v10 + 64);
                goto LABEL_19;
              case 2LL:
LABEL_19:
                LOBYTE(v14) = !v15;
                return sub_1E5DCC41980(v9, v10, v14, v11);
              default:
                sub_1E5DCC0CA20((__int64)v18, (__int64)"cannot get value");
                sub_1E5DCC44B00(v20, 214, v18);
                sub_1E5DD0BE040(v20, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
                goto LABEL_22;
            }
          }
          return *a3;
      }
  }
}

