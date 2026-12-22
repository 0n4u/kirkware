// RVA 0x87f10  size 206 B  kind function
// class -
// symbol sub_1E5DCC87F10  category unknown
// body is Hex-Rays output, unmodified: 00087f10.c
// RVA 0x87F10  EA 0x1E5DCC87F10  size 206
// name sub_1E5DCC87F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC87F10(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // r10
  _QWORD *v4; // r9
  bool v6; // zf
  _QWORD *v8; // r8
  _DWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  *(_BYTE *)(a1 + 113) = 0;
  v3 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 24) = a1 + 8;
  v4 = (_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 56) = a1 + 40;
  v6 = a3 == 1;
  v8 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 32) = a1 + 16;
  v9 = (_DWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 80) = a1 + 72;
  *(_BYTE *)(a1 + 124) = v6;
  v10 = (_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 64) = v10;
  *(_QWORD *)(a1 + 88) = a1 + 76;
  *v8 = 0;
  *v10 = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *v3 = 0;
  *v4 = 0;
  *v9 = 0;
  if ( a2 )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    sub_1E5DD0CC030(a2, &v15, &v16, &v17);
    v11 = v15;
    *(_QWORD *)(a1 + 24) = v15;
    *(_QWORD *)(a1 + 32) = v11;
    v12 = v16;
    *(_QWORD *)(a1 + 56) = v16;
    *(_QWORD *)(a1 + 64) = v12;
    v13 = v17;
    *(_QWORD *)(a1 + 80) = v17;
    *(_QWORD *)(a1 + 88) = v13;
  }
  *(_QWORD *)(a1 + 128) = a2;
  result = qword_1E5DD76BCC0;
  *(_QWORD *)(a1 + 116) = qword_1E5DD76BCC0;
  *(_QWORD *)(a1 + 104) = 0;
  return result;
}

