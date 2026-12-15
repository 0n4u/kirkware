// RVA 0xe69a0  size 230 B  kind function
// class -
// symbol sub_1E5DCCE69A0  category unclassified
// body is Hex-Rays output, unmodified: 000e69a0.c
// RVA 0xE69A0  EA 0x1E5DCCE69A0  size 230
// name sub_1E5DCCE69A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCE69A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rcx
  _OWORD v10[2]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v11[56]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v12; // [rsp+88h] [rbp-60h]
  _BYTE v13[88]; // [rsp+90h] [rbp-58h] BYREF

  v12 = 0;
  sub_1E5DCCD4630((__int64)v11, a3);
  v10[0] = *(_OWORD *)(a2 + 24);
  v10[1] = *(_OWORD *)(a2 + 40);
  *(_BYTE *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  *(_QWORD *)(a2 + 48) = 15;
  v6 = sub_1E5DCCFE360(v13, v10);
  sub_1E5DCCE6410(a1, *(_BYTE *)(a2 + 16), *(_BYTE *)(a2 + 17), v6, (__int64)v11);
  std::string::_Tidy_deallocate(a2 + 24);
  v8 = *(volatile signed __int32 **)(a2 + 8);
  if ( v8 && _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  v9 = *(_QWORD *)(a3 + 56);
  if ( v9 )
  {
    LOBYTE(v7) = v9 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v7);
    *(_QWORD *)(a3 + 56) = 0;
  }
}

