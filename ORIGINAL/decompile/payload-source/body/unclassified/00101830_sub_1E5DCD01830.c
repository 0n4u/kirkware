// RVA 0x101830  size 330 B  kind function
// class -
// symbol sub_1E5DCD01830  category unclassified
// body is Hex-Rays output, unmodified: 00101830.c
// RVA 0x101830  EA 0x1E5DCD01830  size 330
// name sub_1E5DCD01830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD01830(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  __int128 v7; // [rsp+30h] [rbp-D0h]
  __int128 v8; // [rsp+40h] [rbp-C0h]
  _OWORD v9[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v10[24]; // [rsp+70h] [rbp-90h] BYREF
  void (__fastcall **v11)(_BYTE *); // [rsp+88h] [rbp-78h]
  __int64 v12; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v13; // [rsp+B0h] [rbp-50h]
  _BYTE v14[24]; // [rsp+B8h] [rbp-48h] BYREF
  void (__fastcall **v15)(_BYTE *); // [rsp+D0h] [rbp-30h]
  __int64 v16; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v17; // [rsp+F8h] [rbp-8h]
  _BYTE v18[80]; // [rsp+100h] [rbp+0h] BYREF
  char v19; // [rsp+160h] [rbp+60h] BYREF

  v1 = a1 + 128;
  *(_QWORD *)&v7 = *(_QWORD *)v1;
  *((_QWORD *)&v7 + 1) = v1;
  *(_QWORD *)&v8 = v1;
  *((_QWORD *)&v8 + 1) = v1;
  sub_1E5DCD13130(v18, *(_QWORD *)(*(_QWORD *)v1 + 88LL) + 392LL);
  sub_1E5DCD18B90(v18, v10, &unk_1E5DD267B60);
  v3 = sub_1E5DCD18170(v2, v14, v10);
  v9[0] = v7;
  v9[1] = v8;
  sub_1E5DCD1AE50(v3 + 56, v3, v9, &v19);
  v4 = v17;
  if ( v17 )
  {
    if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  if ( v16 )
    (*v15)(v14);
  v5 = v13;
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  if ( v12 )
    (*v11)(v10);
  return sub_1E5DCD0DD80(v18);
}

