// RVA 0x4952a0  size 346 B  kind function
// class -
// symbol sub_1E5DD0952A0  category unclassified
// body is Hex-Rays output, unmodified: 004952a0.c
// RVA 0x4952A0  EA 0x1E5DD0952A0  size 346
// name sub_1E5DD0952A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0952A0(__int64 a1, __int64 a2, unsigned int a3, int a4, char a5)
{
  unsigned int v5; // r9d
  __int64 v6; // rsi
  unsigned int v9; // r11d
  __int64 v10; // rdi
  __int64 v11; // rcx
  int v12; // r8d
  __int64 result; // rax
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx

  v5 = a4 - 2;
  v6 = a3;
  v9 = 1;
  v10 = a3;
  v11 = a1 + 4LL * *(_QWORD *)(a1 + 32);
  if ( v5 >= 8 )
  {
    *(_DWORD *)(v11 + 48) = 1;
    v16 = a2 + 2;
    *(_QWORD *)(a1 + 8LL * *(_QWORD *)(a1 + 32) + 264) = a2;
    v17 = *(_QWORD *)(a1 + 32) + 1LL;
    *(_QWORD *)(a1 + 32) = v17;
    v18 = a1 + 4 * v17;
    if ( v5 - 8 >= 8 )
    {
      *(_DWORD *)(v18 + 48) = 1;
      v20 = a2 + 516;
      v19 = 8;
    }
    else
    {
      *(_DWORD *)(v18 + 48) = 0;
      v19 = 3;
      v20 = a2 + 16 * v6 + 260;
    }
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = v16;
    result = sub_1E5DD096D10(a1, v20, v19);
  }
  else
  {
    *(_DWORD *)(v11 + 48) = 0;
    v12 = 3;
    *(_QWORD *)(a1 + 8LL * *(_QWORD *)(a1 + 32) + 264) = a2;
    result = *(_QWORD *)(a1 + 32) + 1LL;
    *(_QWORD *)(a1 + 32) = result;
    do
    {
      v14 = (v5 >> --v12) & 1;
      *(_DWORD *)(a1 + 4 * result + 48) = v14;
      v15 = 8 * v6 + v9 + 2LL;
      v9 = v14 + 2 * v9;
      *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a2 + 2 * v15;
      result = *(_QWORD *)(a1 + 32);
    }
    while ( v12 );
  }
  if ( !a5 && (*(_DWORD *)(a2 + 4 * v10 + 18440))-- == 1 )
    return sub_1E5DD0956D0(a2, (unsigned int)v6);
  return result;
}

