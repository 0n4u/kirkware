// RVA 0x443e0  size 340 B  kind function
// class -
// symbol sub_1E5DCC443E0  category unclassified
// body is Hex-Rays output, unmodified: 000443e0.c
// RVA 0x443E0  EA 0x1E5DCC443E0  size 340
// name sub_1E5DCC443E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC443E0(__int64 a1, _OWORD *a2, __int64 a3, char a4)
{
  __int64 v8; // rbp
  __int64 (__fastcall ***v9)(_QWORD, __int64); // rcx
  char *v10; // rax
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _BYTE v16[120]; // [rsp+30h] [rbp-78h] BYREF

  v8 = sub_1E5DCC49110(v16, a3);
  *(_QWORD *)(a1 + 56) = 0;
  v9 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v8 + 56);
  if ( v9 )
    *(_QWORD *)(a1 + 56) = (**v9)(v9, a1);
  *(_DWORD *)(a1 + 64) = 0;
  *(_OWORD *)(a1 + 72) = *a2;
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
  *(_QWORD *)(a1 + 184) = &unk_1E5DD243C45;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 208) = 0;
  v10 = *(char **)sub_1E5DD0C587C();
  if ( v10 )
    v11 = *v10;
  else
    v11 = 46;
  *(_DWORD *)(a1 + 216) = v11;
  *(_BYTE *)(a1 + 224) = a4;
  *(_DWORD *)(a1 + 64) = sub_1E5DCC4A1E0(a1 + 72);
  v13 = *(_QWORD *)(v8 + 56);
  if ( v13 )
  {
    LOBYTE(v12) = v13 != v8;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v12);
    *(_QWORD *)(v8 + 56) = 0;
  }
  v14 = *(_QWORD *)(a3 + 56);
  if ( v14 )
  {
    LOBYTE(v12) = v14 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, v12);
    *(_QWORD *)(a3 + 56) = 0;
  }
  return a1;
}

