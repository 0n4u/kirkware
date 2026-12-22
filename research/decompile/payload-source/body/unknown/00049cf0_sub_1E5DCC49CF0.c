// RVA 0x49cf0  size 776 B  kind function
// class -
// symbol sub_1E5DCC49CF0  category unknown
// body is Hex-Rays output, unmodified: 00049cf0.c
// RVA 0x49CF0  EA 0x1E5DCC49CF0  size 776
// name sub_1E5DCC49CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC49CF0(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  char *v5; // r9
  char v6; // dl
  __int64 v7; // r8
  __int64 v8; // rax
  _BYTE *v9; // rcx
  __int64 v10; // r8
  _BYTE *v11; // rax
  _BYTE *v13; // [rsp+20h] [rbp-60h] BYREF
  __int128 v14; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-48h]
  _BYTE *v16; // [rsp+58h] [rbp-28h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h]
  unsigned __int64 v18; // [rsp+70h] [rbp-10h]
  char v19; // [rsp+A0h] [rbp+20h] BYREF
  int v20; // [rsp+A8h] [rbp+28h] BYREF

  v2 = a1[2];
  if ( *(_QWORD *)(v2 - 8) )
  {
    v20 = ((v2 - a1[1]) >> 3) - 1;
    v19 = 1;
    v3 = a1[21];
    if ( !v3 )
    {
      sub_1E5DD09D5FC();
      __debugbreak();
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v3 + 16LL))(v3, &v20, &v19) )
    {
      v4 = sub_1E5DCC4E7C0(&v13, a1 + 23);
      v5 = *(char **)(a1[2] - 8LL);
      v6 = *v5;
      *v5 = *(_BYTE *)v4;
      *(_BYTE *)v4 = v6;
      v7 = *((_QWORD *)v5 + 1);
      *((_QWORD *)v5 + 1) = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(v4 + 8) = v7;
      sub_1E5DCC454C0((__int64 *)(v4 + 8), *(_BYTE *)v4);
    }
  }
  a1[2] -= 8LL;
  sub_1E5DCC4ACB0(a1 + 4);
  v8 = a1[2];
  if ( a1[1] != v8 )
  {
    v9 = *(_BYTE **)(v8 - 8);
    if ( v9 )
    {
      if ( *v9 == 2 || *v9 == 1 )
      {
        sub_1E5DCC436A0((__int64)v9, &v13);
        while ( 1 )
        {
          v10 = *(_QWORD *)(a1[2] - 8LL);
          v16 = (_BYTE *)v10;
          v17 = 0u;
          v18 = 0x8000000000000000uLL;
          switch ( *(_BYTE *)v10 )
          {
            case 0:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
              switch ( *(_BYTE *)v10 )
              {
                case 1:
                  goto LABEL_12;
                case 2:
                  goto LABEL_13;
                default:
                  goto LABEL_14;
              }
            case 1:
LABEL_12:
              *(_QWORD *)&v17 = **(_QWORD **)(v10 + 8);
              break;
            case 2:
LABEL_13:
              *((_QWORD *)&v17 + 1) = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
              break;
            default:
LABEL_14:
              v18 = 1;
              break;
          }
          if ( !sub_1E5DCC42920(&v13, &v16) )
            break;
          switch ( *v13 )
          {
            case 1:
              v11 = (_BYTE *)(v14 + 64);
              break;
            case 2:
              v11 = *((_BYTE **)&v14 + 1);
              break;
            default:
              if ( v15 )
              {
                sub_1E5DCC0CA20((__int64)&v16, (__int64)"cannot get value");
                sub_1E5DCC44B00((__int64)&v13, 214, (__int64)&v16);
                sub_1E5DD0BE040(&v13, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
                __debugbreak();
              }
              v11 = v13;
              break;
          }
          if ( *v11 == 9 )
          {
            v16 = v13;
            v17 = v14;
            v18 = v15;
            sub_1E5DCC4B470(*(_QWORD *)(a1[2] - 8LL), &v13, &v16);
            return 1;
          }
          switch ( *v13 )
          {
            case 1:
              sub_1E5DCC44AA0((__int64 **)&v14);
              break;
            case 2:
              *((_QWORD *)&v14 + 1) += 16LL;
              break;
            default:
              ++v15;
              break;
          }
        }
      }
    }
  }
  return 1;
}

