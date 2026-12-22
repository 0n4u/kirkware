// RVA 0x4b470  size 668 B  kind function
// class -
// symbol sub_1E5DCC4B470  category unknown
// body is Hex-Rays output, unmodified: 0004b470.c
// RVA 0x4B470  EA 0x1E5DCC4B470  size 668
// name sub_1E5DCC4B470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC4B470(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // r10
  char v6; // dl
  __int64 v7; // rcx
  __int64 *v8; // rdx
  __int64 *v9; // rax
  __int64 *i; // rbx
  __int64 *v11; // r8
  __int64 v12; // rsi
  __int64 v13; // r13
  __int64 v14; // rbp
  __int64 v15; // rdi
  char *v16; // r14
  char *j; // rbx
  char v18; // al
  __int64 v19; // rcx
  unsigned __int8 v20; // dl
  __int64 v21; // rax
  __int64 v23; // rax
  unsigned __int8 v24[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v25[3]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v26[64]; // [rsp+40h] [rbp-68h] BYREF
  const char *v27; // [rsp+B0h] [rbp+8h] BYREF

  if ( a1 != *a3 )
    goto LABEL_24;
  sub_1E5DCC43610(a1, a2);
  v6 = *(_BYTE *)a1;
  switch ( *(_BYTE *)a1 )
  {
    case 1:
      v7 = *(_QWORD *)(a1 + 8);
      v8 = (__int64 *)v5[1];
      v9 = v8;
      i = (__int64 *)v8[2];
      if ( *((_BYTE *)i + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
        {
          if ( v9 != (__int64 *)i[2] )
            break;
          v9 = i;
        }
      }
      else
      {
        v11 = (__int64 *)*i;
        if ( !*(_BYTE *)(*i + 25) )
        {
          do
          {
            i = v11;
            v11 = (__int64 *)*v11;
          }
          while ( !*((_BYTE *)v11 + 25) );
        }
      }
      v12 = sub_1E5DCC50930(v7);
      sub_1E5DCC454C0((__int64 *)(v12 + 72), *(_BYTE *)(v12 + 64));
      std::string::_Tidy_deallocate(v12 + 32);
      operator_delete((LPVOID)v12);
      a2[1] = i;
      return a2;
    case 2:
      v13 = v5[2];
      v14 = *(_QWORD *)(a1 + 8);
      v15 = v13;
      v16 = *(char **)(v14 + 8);
      for ( j = (char *)(v13 + 16); j != v16; j += 16 )
      {
        v18 = *j;
        v19 = *((_QWORD *)j + 1);
        *j = 0;
        *((_QWORD *)j + 1) = 0;
        v20 = *(_BYTE *)v15;
        *(_BYTE *)v15 = v18;
        v24[0] = v20;
        v21 = *(_QWORD *)(v15 + 8);
        *(_QWORD *)(v15 + 8) = v19;
        v25[0] = v21;
        sub_1E5DCC454C0(v25, v20);
        v15 += 16;
      }
      sub_1E5DCC454C0((__int64 *)(*(_QWORD *)(v14 + 8) - 8LL), *(_BYTE *)(*(_QWORD *)(v14 + 8) - 16LL));
      *(_QWORD *)(v14 + 8) -= 16LL;
      a2[2] = v13;
      return a2;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      if ( v5[3] )
      {
        sub_1E5DCC0CA20((__int64)v24, (__int64)"iterator out of range");
        sub_1E5DCC44B00((__int64)v26, 205, (__int64)v24);
        sub_1E5DD0BE040(v26, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
LABEL_23:
        v27 = sub_1E5DCC45A80((_BYTE *)a1);
        v23 = sub_1E5DCC44310((__int64)v24, "cannot use erase() with ", &v27);
        sub_1E5DCC43CD0((__int64)v26, 307, v23);
        sub_1E5DD0BE040(v26, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_24:
        sub_1E5DCC0CA20((__int64)v24, (__int64)"iterator does not fit current value");
        sub_1E5DCC44B00((__int64)v26, 202, (__int64)v24);
        sub_1E5DD0BE040(v26, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
        __debugbreak();
      }
      if ( v6 == 3 )
      {
        std::string::_Tidy_deallocate(*(_QWORD *)(a1 + 8));
LABEL_8:
        operator_delete(*(LPVOID *)(a1 + 8));
        *(_QWORD *)(a1 + 8) = 0;
        goto LABEL_9;
      }
      if ( v6 == 8 )
      {
        sub_1E5DCC10990(*(_QWORD *)(a1 + 8));
        goto LABEL_8;
      }
LABEL_9:
      *(_BYTE *)a1 = 0;
      return a2;
    default:
      goto LABEL_23;
  }
}

