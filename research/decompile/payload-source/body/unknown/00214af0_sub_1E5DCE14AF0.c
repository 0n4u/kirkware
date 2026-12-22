// RVA 0x214af0  size 106 B  kind function
// class -
// symbol sub_1E5DCE14AF0  category unknown
// body is Hex-Rays output, unmodified: 00214af0.c
// RVA 0x214AF0  EA 0x1E5DCE14AF0  size 106
// name sub_1E5DCE14AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE14AF0(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v5; // rdi
  __int64 v7; // rsi
  __int64 result; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx

  v5 = a4;
  v7 = a3;
  result = sub_1E5DCE147B0(a2 + 32, a3, a4, a5);
  if ( result )
  {
    v9 = v5;
    if ( (int)v5 > 0 )
    {
      v10 = 2 * v7 - result;
      do
      {
        v11 = v10 + result;
        result += 2;
        *(_WORD *)(result - 2) = *(_WORD *)(v11 + *(_QWORD *)(a1 + 32));
        --v9;
      }
      while ( v9 );
    }
  }
  return result;
}

