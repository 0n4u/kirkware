// RVA 0x10a00  size 251 B  kind function
// class -
// symbol sub_1E5DCC10A00  category unknown
// body is Hex-Rays output, unmodified: 00010a00.c
// RVA 0x10A00  EA 0x1E5DCC10A00  size 251
// name sub_1E5DCC10A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC10A00(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // rax
  unsigned __int64 v4; // rbp
  unsigned __int64 *v5; // rdi
  unsigned __int64 *v6; // rax
  unsigned __int64 v7; // rcx

  *(_DWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v3 = (_QWORD *)sub_1E5DD09BEE4(48);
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
  if ( (unsigned __int64)(*(__int64 *)(a1 + 32) >> 3) >= 0x10 )
  {
    v7 = (unsigned __int64)(*(_QWORD *)(a1 + 32) + 7LL) >> 3;
    if ( v7 )
      memset64(nullptr, v4, v7);
  }
  else
  {
    v5 = (unsigned __int64 *)sub_1E5DD09BEE4(128);
    if ( (__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 24)) >> 3 )
      sub_1E5DCC11350(a1 + 24);
    *(_QWORD *)(a1 + 24) = v5;
    v6 = v5 + 16;
    *(_QWORD *)(a1 + 32) = v5 + 16;
    *(_QWORD *)(a1 + 40) = v5 + 16;
    do
      *v5++ = v4;
    while ( v5 != v6 );
  }
  return a1;
}

