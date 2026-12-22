// RVA 0x11d8d0  size 245 B  kind function
// class -
// symbol sub_1E5DCD1D8D0  category unclassified
// body is Hex-Rays output, unmodified: 0011d8d0.c
// RVA 0x11D8D0  EA 0x1E5DCD1D8D0  size 245
// name sub_1E5DCD1D8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1D8D0(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  _QWORD v9[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v11[13]; // [rsp+48h] [rbp-80h] BYREF
  volatile signed __int32 *v12; // [rsp+B0h] [rbp-18h]
  char v13; // [rsp+B8h] [rbp-10h]
  char v14; // [rsp+D0h] [rbp+8h] BYREF

  v9[1] = a2;
  v9[0] = &v14;
  v3 = *(_QWORD *)(a2 + 24);
  v9[2] = a2;
  v10 = v3;
  sub_1E5DCCDFB60(v11, (__int64 *)(a2 + 32));
  v11[12] = *(_QWORD *)(a2 + 128);
  v12 = *(volatile signed __int32 **)(a2 + 136);
  *(_QWORD *)(a2 + 128) = 0;
  *(_QWORD *)(a2 + 136) = 0;
  v13 = *(_BYTE *)(a2 + 144);
  sub_1E5DCD1D830((__int64)v9, v5);
  if ( a1 )
    sub_1E5DCD06BA0(&v10);
  v7 = v12;
  if ( v12 )
  {
    if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  sub_1E5DCCDFD10((__int64)v11, v6);
  sub_1E5DCD1D830((__int64)v9, v8);
}

