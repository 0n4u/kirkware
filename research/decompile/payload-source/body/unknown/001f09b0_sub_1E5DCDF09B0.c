// RVA 0x1f09b0  size 374 B  kind function
// class -
// symbol sub_1E5DCDF09B0  category unknown
// body is Hex-Rays output, unmodified: 001f09b0.c
// RVA 0x1F09B0  EA 0x1E5DCDF09B0  size 374
// name sub_1E5DCDF09B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF09B0(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 (__fastcall ***v7)(_QWORD, __int64); // rcx
  char *v8; // rax
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[112]; // [rsp+38h] [rbp-70h] BYREF

  v6 = sub_1E5DCC49110((__int64)v15, a3);
  *(_QWORD *)(a1 + 56) = 0;
  v7 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v6 + 56);
  if ( v7 )
    *(_QWORD *)(a1 + 56) = (**v7)(v7, a1);
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = *a2;
  *(_QWORD *)(a1 + 80) = a2[1];
  *a2 = 0;
  a2[1] = 0;
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = -1;
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  *(_OWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 15;
  *(_BYTE *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 184) = byte_1E5DD243C45;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 208) = 0;
  v8 = *(char **)sub_1E5DD0C587C();
  if ( v8 )
    v9 = *v8;
  else
    v9 = 46;
  *(_DWORD *)(a1 + 216) = v9;
  *(_BYTE *)(a1 + 224) = 1;
  *(_DWORD *)(a1 + 64) = sub_1E5DCDF3BF0(a1 + 72);
  v11 = *(_QWORD *)(v6 + 56);
  if ( v11 )
  {
    LOBYTE(v10) = v11 != v6;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
    *(_QWORD *)(v6 + 56) = 0;
  }
  sub_1E5DCDDFE30(a2);
  v13 = *(_QWORD *)(a3 + 56);
  if ( v13 )
  {
    LOBYTE(v12) = v13 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v12);
    *(_QWORD *)(a3 + 56) = 0;
  }
  return a1;
}

