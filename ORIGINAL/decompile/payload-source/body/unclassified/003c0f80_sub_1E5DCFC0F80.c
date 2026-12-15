// RVA 0x3c0f80  size 160 B  kind function
// class -
// symbol sub_1E5DCFC0F80  category unclassified
// body is Hex-Rays output, unmodified: 003c0f80.c
// RVA 0x3C0F80  EA 0x1E5DCFC0F80  size 160
// name sub_1E5DCFC0F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC0F80(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  _DWORD *v3; // rbx
  int v4; // edi
  int v5; // ebp
  int v6; // eax
  int *v7; // rsi
  int i; // edi
  int v9; // eax
  int v10; // r8d
  int v11; // ecx

  result = a2;
  v3 = (_DWORD *)(a1 + 204LL * a2);
  v4 = v3[2];
  if ( v4 )
  {
    v5 = v3[51];
    v6 = sub_1E5DCF77760(v3[3], v5);
    v3[4] = v6;
    v7 = v3 + 6;
    result = (v6 + 32) & 0xFFFFFFC0;
    v3[5] = result;
    for ( i = v4 - 1; i; --i )
    {
      v9 = sub_1E5DCF77760(*v7, v5);
      v10 = v3[4];
      v7 += 3;
      v11 = v10 - v9;
      if ( v9 - v10 >= 0 )
        v11 = v9 - v10;
      if ( v11 >= 128 )
        v10 = v9;
      *(v7 - 2) = v10;
      result = (v10 + 32) & 0xFFFFFFC0;
      *(v7 - 1) = result;
    }
  }
  return result;
}

