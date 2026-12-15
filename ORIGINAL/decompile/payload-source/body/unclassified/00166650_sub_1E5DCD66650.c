// RVA 0x166650  size 272 B  kind function
// class -
// symbol sub_1E5DCD66650  category unclassified
// body is Hex-Rays output, unmodified: 00166650.c
// RVA 0x166650  EA 0x1E5DCD66650  size 272
// name sub_1E5DCD66650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD66650(_DWORD *a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v3; // r11d
  unsigned int v5; // r10d
  int v6; // ebx
  _DWORD *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // r9d
  int v12; // r8d
  __int64 v13; // rdx
  __int64 result; // rax

  v3 = a3;
  v5 = a1[12 * a3 + 317];
  v6 = a1[12 * a3 + 318];
  a1[306] = a3;
  do
  {
    v7 = &a1[12 * v3];
    if ( v7[313] )
    {
      v8 = 6LL * v5;
      v9 = v5 - 1;
      a1[2 * v8 + 318] = -1;
      a1[2 * v8 + 313] = 0;
      a1[2 * v8 + 317] = v9;
      if ( v7[314] )
      {
        v10 = 6 * v9;
        a1[2 * v10 + 313] = 0;
        a1[2 * v10 + 317] = v7[315];
        a1[2 * v10 + 318] = v7[316];
      }
    }
    v11 = v5;
    v12 = v6;
    v13 = 6LL * v5;
    v5 = a1[12 * v5 + 317];
    v6 = a1[2 * v13 + 318];
    a1[2 * v13 + 317] = v3;
    v3 = v11;
    a1[2 * v13 + 318] = v12;
  }
  while ( v11 );
  *a2 = a1[318];
  result = (unsigned int)a1[317];
  a1[307] = result;
  return result;
}

