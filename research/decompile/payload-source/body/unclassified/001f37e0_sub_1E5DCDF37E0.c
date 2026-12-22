// RVA 0x1f37e0  size 403 B  kind function
// class -
// symbol sub_1E5DCDF37E0  category unclassified
// body is Hex-Rays output, unmodified: 001f37e0.c
// RVA 0x1F37E0  EA 0x1E5DCDF37E0  size 403
// name sub_1E5DCDF37E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF37E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r14
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  void *v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx

  if ( a1 != a2 )
  {
    v5 = a1 + 8;
    do
    {
      *(_DWORD *)a3 = *(_DWORD *)(v5 - 8);
      *(_DWORD *)(a3 + 4) = *(_DWORD *)(v5 - 4);
      *(_DWORD *)(a3 + 8) = *(_DWORD *)v5;
      *(_DWORD *)(a3 + 12) = *(_DWORD *)(v5 + 4);
      *(_DWORD *)(a3 + 16) = *(_DWORD *)(v5 + 8);
      *(_QWORD *)(a3 + 24) = 0;
      *(_QWORD *)(a3 + 32) = 0;
      v6 = (_QWORD *)sub_1E5DD09BEE4(24);
      *v6 = v6;
      v6[1] = v6;
      *(_QWORD *)(a3 + 24) = v6;
      *(_QWORD *)(a3 + 40) = 0;
      *(_QWORD *)(a3 + 48) = 0;
      *(_QWORD *)(a3 + 56) = 0;
      v8 = (_QWORD *)sub_1E5DD09BEE4(128);
      v9 = *(void **)(a3 + 40);
      v10 = (__int64)(*(_QWORD *)(a3 + 56) - (_QWORD)v9) >> 3;
      if ( v10 )
        sub_1E5DCC11350(v7, v9, v10);
      *(_QWORD *)(a3 + 40) = v8;
      v11 = v8 + 16;
      *(_QWORD *)(a3 + 48) = v8 + 16;
      *(_QWORD *)(a3 + 56) = v8 + 16;
      do
        *v8++ = v6;
      while ( v8 != v11 );
      v12 = *(_QWORD *)(a3 + 24);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v5 + 16);
      *(_QWORD *)(v5 + 16) = v12;
      v13 = *(_QWORD *)(a3 + 32);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v5 + 24);
      *(_QWORD *)(v5 + 24) = v13;
      v14 = *(_QWORD *)(a3 + 40);
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(v5 + 32);
      *(_QWORD *)(v5 + 32) = v14;
      v15 = *(_QWORD *)(a3 + 48);
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(v5 + 40);
      *(_QWORD *)(v5 + 40) = v15;
      v16 = *(_QWORD *)(a3 + 56);
      *(_QWORD *)(a3 + 56) = *(_QWORD *)(v5 + 48);
      *(_QWORD *)(v5 + 48) = v16;
      v17 = *(_QWORD *)(v5 + 56);
      *(_QWORD *)(v5 + 56) = 7;
      *(_QWORD *)(a3 + 64) = v17;
      v18 = *(_QWORD *)(v5 + 64);
      *(_QWORD *)(v5 + 64) = 8;
      *(_QWORD *)(a3 + 72) = v18;
      a3 += 80;
      v5 += 80;
    }
    while ( v5 - 8 != a2 );
  }
  return a3;
}

