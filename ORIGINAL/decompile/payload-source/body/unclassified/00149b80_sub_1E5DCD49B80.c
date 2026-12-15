// RVA 0x149b80  size 230 B  kind function
// class -
// symbol sub_1E5DCD49B80  category unclassified
// body is Hex-Rays output, unmodified: 00149b80.c
// RVA 0x149B80  EA 0x1E5DCD49B80  size 230
// name sub_1E5DCD49B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD49B80(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  void *v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = (_QWORD *)sub_1E5DD09BEE4(208);
  *v2 = v2;
  v2[1] = v2;
  *(_QWORD *)(a1 + 8) = v2;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 7;
  *(_QWORD *)(a1 + 56) = 8;
  *(_DWORD *)a1 = 1065353216;
  v3 = *(_QWORD *)(a1 + 8);
  v5 = (_QWORD *)sub_1E5DD09BEE4(128);
  v6 = *(void **)(a1 + 24);
  v7 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v6) >> 3;
  if ( v7 )
    sub_1E5DCC11350(v4, v6, v7);
  *(_QWORD *)(a1 + 24) = v5;
  v8 = v5 + 16;
  *(_QWORD *)(a1 + 32) = v5 + 16;
  *(_QWORD *)(a1 + 40) = v5 + 16;
  do
    *v5++ = v3;
  while ( v5 != v8 );
  return a1;
}

