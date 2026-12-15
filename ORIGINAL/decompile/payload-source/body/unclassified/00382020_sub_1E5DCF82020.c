// RVA 0x382020  size 409 B  kind function
// class -
// symbol sub_1E5DCF82020  category unclassified
// body is Hex-Rays output, unmodified: 00382020.c
// RVA 0x382020  EA 0x1E5DCF82020  size 409
// name sub_1E5DCF82020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF82020(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  int v4; // r15d
  __int64 v5; // rax
  int v6; // ebp
  __int64 result; // rax
  _DWORD *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // edi
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // ecx

  v3 = 16;
  if ( a3 )
    v3 = 20;
  v4 = *(_DWORD *)(v3 + a2);
  v5 = 8;
  if ( a3 )
    v5 = 12;
  v6 = *(_DWORD *)(v5 + a2);
  result = a3;
  v8 = (_DWORD *)(a1 + 452LL * a3);
  if ( v8[126] != v6 || v8[127] != v4 )
  {
    v9 = 0;
    v8[126] = v6;
    v8[127] = v4;
    v8[15] = v6;
    for ( v8[16] = v4; (unsigned int)v9 < v8[69]; v9 = (unsigned int)(v9 + 1) )
    {
      v10 = 7LL * (unsigned int)v9;
      v11 = sub_1E5DCF77760(v8[v10 + 70], v6);
      v8[v10 + 72] = v11 + v4;
      v8[7 * v9 + 71] = v11 + v4;
      v12 = sub_1E5DCF77760(v8[v10 + 73], v6);
      v8[v10 + 76] &= ~1u;
      v8[v10 + 74] = v12 + v4;
      v8[v10 + 75] = v12 + v4;
      result = (unsigned int)sub_1E5DCF77760(v8[v10 + 70] - v8[v10 + 73], v6) + 48;
      if ( (unsigned int)result <= 0x60 )
      {
        v13 = (v8[v10 + 71] + 32) & 0xFFFFFFC0;
        v8[v10 + 72] = v13;
        v14 = sub_1E5DCF753E0(v13, v6);
        v15 = v14 - v8[v10 + 73];
        v16 = v8[v10 + 73] - v14;
        if ( v16 < 0 )
          v16 = v14 - v8[v10 + 73];
        v17 = sub_1E5DCF77760(v16, v6);
        if ( v17 >= 32 )
          v18 = (v17 + 32) & 0xFFFFFFC0;
        else
          v18 = 0;
        v19 = -v18;
        if ( v15 >= 0 )
          v19 = v18;
        result = (unsigned int)(v8[v10 + 72] - v19);
        v8[v10 + 76] |= 1u;
        v8[v10 + 75] = result;
      }
    }
  }
  return result;
}

