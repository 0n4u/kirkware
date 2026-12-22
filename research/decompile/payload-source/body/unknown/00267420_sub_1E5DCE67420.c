// RVA 0x267420  size 230 B  kind function
// class -
// symbol sub_1E5DCE67420  category unknown
// body is Hex-Rays output, unmodified: 00267420.c
// RVA 0x267420  EA 0x1E5DCE67420  size 230
// name sub_1E5DCE67420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE67420(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rax

  *(_DWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v3 = (_QWORD *)sub_1E5DD09BEE4(136);
  *v3 = v3;
  v3[1] = v3;
  *(_QWORD *)(a1 + 8) = v3;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 7;
  *(_QWORD *)(a1 + 56) = 8;
  *(_DWORD *)a1 = 1065353216;
  v4 = *(_QWORD *)(a1 + 8);
  v6 = (_QWORD *)sub_1E5DD09BEE4(128);
  v7 = *(void **)(a1 + 24);
  v8 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v7) >> 3;
  if ( v8 )
    sub_1E5DCC11350(v5, v7, v8);
  *(_QWORD *)(a1 + 24) = v6;
  v9 = v6 + 16;
  *(_QWORD *)(a1 + 32) = v6 + 16;
  *(_QWORD *)(a1 + 40) = v6 + 16;
  do
    *v6++ = v4;
  while ( v6 != v9 );
  return a1;
}

