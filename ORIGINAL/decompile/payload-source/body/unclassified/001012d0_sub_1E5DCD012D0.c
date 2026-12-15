// RVA 0x1012d0  size 156 B  kind function
// class -
// symbol sub_1E5DCD012D0  category unclassified
// body is Hex-Rays output, unmodified: 001012d0.c
// RVA 0x1012D0  EA 0x1E5DCD012D0  size 156
// name sub_1E5DCD012D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD012D0(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx

  if ( a1 != a2 )
  {
    sub_1E5DCD0D470();
    *(_DWORD *)a1 = *(_DWORD *)a2;
    v4 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
    v5 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 8) = v4;
    v6 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v5;
    v7 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 16) = v6;
    v8 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = v7;
    v9 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 24) = v8;
    v10 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v9;
    v11 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a2 + 32) = v10;
    v12 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = v11;
    v13 = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 40) = v12;
    v14 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = v13;
    v15 = *(_QWORD *)(a2 + 56);
    *(_QWORD *)(a2 + 48) = v14;
    v16 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v15;
    *(_QWORD *)(a2 + 56) = v16;
  }
  return a1;
}

