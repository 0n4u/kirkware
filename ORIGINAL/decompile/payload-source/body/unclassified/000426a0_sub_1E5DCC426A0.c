// RVA 0x426a0  size 305 B  kind function
// class -
// symbol sub_1E5DCC426A0  category unclassified
// body is Hex-Rays output, unmodified: 000426a0.c
// RVA 0x426A0  EA 0x1E5DCC426A0  size 305
// name sub_1E5DCC426A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCC426A0(_BYTE *a1, _QWORD *a2, __int64 a3, unsigned __int8 a4)
{
  __int64 (__fastcall ***v8)(_QWORD, _BYTE *); // rcx
  __int64 v9; // rax
  char *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD v16[2]; // [rsp+40h] [rbp-158h] BYREF
  _BYTE v17[56]; // [rsp+50h] [rbp-148h] BYREF
  __int64 v18; // [rsp+88h] [rbp-110h]
  _BYTE v19[56]; // [rsp+90h] [rbp-108h] BYREF
  _BYTE *v20; // [rsp+C8h] [rbp-D0h]
  _BYTE v21[24]; // [rsp+110h] [rbp-88h] BYREF
  _BYTE v22[112]; // [rsp+128h] [rbp-70h] BYREF

  *a1 = 0;
  sub_1E5DCC4A610(a1 + 8, 0);
  v18 = 0;
  v8 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a3 + 56);
  if ( v8 )
    v18 = (**v8)(v8, v17);
  v9 = a2[2];
  if ( a2[3] <= 0xFu )
  {
    v10 = (char *)a2 + v9;
  }
  else
  {
    v10 = (char *)(*a2 + v9);
    a2 = (_QWORD *)*a2;
  }
  v16[0] = a2;
  v16[1] = v10;
  v11 = sub_1E5DCC443E0(v19, v16, v17, a4);
  sub_1E5DCC44E30(v11, v12, a1);
  std::string::_Tidy_deallocate((__int64)v22);
  sub_1E5DCC10990((__int64)v21);
  if ( v20 )
  {
    LOBYTE(v13) = v20 != v19;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v20 + 32LL))(v20, v13);
  }
  v14 = *(_QWORD *)(a3 + 56);
  if ( v14 )
  {
    LOBYTE(v13) = v14 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, v13);
    *(_QWORD *)(a3 + 56) = 0;
  }
  return a1;
}

