// RVA 0x48740  size 214 B  kind function
// class -
// symbol sub_1E5DCC48740  category unknown
// body is Hex-Rays output, unmodified: 00048740.c
// RVA 0x48740  EA 0x1E5DCC48740  size 214
// name sub_1E5DCC48740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC48740(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, __int64); // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v12; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_BYTE *)(a1 + 104) = 0;
  v7 = a1 + 112;
  *(_QWORD *)(a1 + 168) = 0;
  v8 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a3 + 56);
  if ( v8 )
    *(_QWORD *)(v7 + 56) = (**v8)(v8, v7);
  *(_BYTE *)(a1 + 176) = a4;
  *(_BYTE *)(a1 + 184) = 9;
  LOBYTE(a2) = 9;
  sub_1E5DCC4A610(a1 + 192, a2);
  v12 = 1;
  sub_1E5DCC4AD50(a1 + 32, &v12);
  v10 = *(_QWORD *)(a3 + 56);
  if ( v10 )
  {
    LOBYTE(v9) = v10 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v9);
    *(_QWORD *)(a3 + 56) = 0;
  }
  return a1;
}

