// RVA 0x214b60  size 192 B  kind function
// class -
// symbol sub_1E5DCE14B60  category unknown
// body is Hex-Rays output, unmodified: 00214b60.c
// RVA 0x214B60  EA 0x1E5DCE14B60  size 192
// name sub_1E5DCE14B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE14B60(__int64 a1, __int64 a2, char *a3, int a4)
{
  __int64 v4; // rbp
  __int64 v9; // r9
  __int64 i; // rcx
  char result; // al

  v4 = *(int *)(a1 + 12);
  v9 = sub_1E5DCE147B0(a2 + 32, 0, v4, a4);
  if ( v9 && (int)v4 > 0 )
  {
    for ( i = 0; i < v4; ++i )
      *(_WORD *)(v9 + 2 * i) = *(_WORD *)(*(_QWORD *)(a1 + 32) + 2 * i);
  }
  result = sub_1E5DCE13130(a1, 0, *(_DWORD *)(a1 + 12));
  *(_QWORD *)(a2 + 4) = 0;
  *(_DWORD *)a2 = 0;
  if ( a4 > 0 )
  {
    result = sub_1E5DCE13200(a1, 0, a3, a4);
    if ( result )
    {
      *(_DWORD *)(a2 + 8) = a4;
      *(_DWORD *)(a2 + 4) = a4;
      *(_DWORD *)a2 = a4;
      *(_BYTE *)(a2 + 22) = 0;
    }
  }
  return result;
}

