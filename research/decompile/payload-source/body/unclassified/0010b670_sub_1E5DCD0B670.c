// RVA 0x10b670  size 365 B  kind function
// class -
// symbol sub_1E5DCD0B670  category unclassified
// body is Hex-Rays output, unmodified: 0010b670.c
// RVA 0x10B670  EA 0x1E5DCD0B670  size 365
// name sub_1E5DCD0B670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0B670(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  _QWORD v12[4]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v13[24]; // [rsp+50h] [rbp-E8h] BYREF
  void (__fastcall **v14)(_BYTE *); // [rsp+68h] [rbp-D0h]
  __int64 v15; // [rsp+70h] [rbp-C8h]
  volatile signed __int32 *v16; // [rsp+90h] [rbp-A8h]
  _BYTE v17[24]; // [rsp+98h] [rbp-A0h] BYREF
  void (__fastcall **v18)(_BYTE *); // [rsp+B0h] [rbp-88h]
  __int64 v19; // [rsp+B8h] [rbp-80h]
  volatile signed __int32 *v20; // [rsp+D8h] [rbp-60h]
  _BYTE v21[80]; // [rsp+E0h] [rbp-58h] BYREF
  char v22; // [rsp+140h] [rbp+8h] BYREF

  v4 = *a1;
  v5 = *a3;
  v6 = *a2;
  sub_1E5DCD13130(v21, *(_QWORD *)(*a1 + 88) + 392LL);
  sub_1E5DCD18B90(v21, v13, &unk_1E5DD267B60);
  v8 = sub_1E5DCD18170(v7, v17, v13);
  v12[0] = v4;
  v12[1] = v6;
  v12[2] = a1;
  v12[3] = v5;
  sub_1E5DCD1C0D0(v8 + 56, v8, v12, &v22);
  v9 = v20;
  if ( v20 )
  {
    if ( _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  if ( v19 )
    (*v18)(v17);
  v10 = v16;
  if ( v16 )
  {
    if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  if ( v15 )
    (*v14)(v13);
  sub_1E5DCD0DD80(v21);
  return sub_1E5DCD10600(a1 + 1);
}

