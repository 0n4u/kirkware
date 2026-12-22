// RVA 0x1266d0  size 150 B  kind function
// class -
// symbol sub_1E5DCD266D0  category unknown
// body is Hex-Rays output, unmodified: 001266d0.c
// RVA 0x1266D0  EA 0x1E5DCD266D0  size 150
// name sub_1E5DCD266D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD266D0(__int64 a1, size_t *a2)
{
  size_t *v2; // rbx
  _QWORD *v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx

  v2 = a2;
  if ( (size_t *)a1 != a2 )
  {
    if ( a2[3] > 0xF )
      a2 = (size_t *)*a2;
    sub_1E5DCC2A700(a1, a2, v2[2]);
  }
  v4 = v2 + 4;
  if ( (size_t *)(a1 + 32) != v2 + 4 )
  {
    if ( v2[7] > 0xF )
      v4 = (_QWORD *)*v4;
    sub_1E5DCC2A700(a1 + 32, v4, v2[6]);
  }
  v5 = v2 + 8;
  if ( (size_t *)(a1 + 64) != v2 + 8 )
  {
    if ( v2[11] > 0xF )
      v5 = (_QWORD *)*v5;
    sub_1E5DCC2A700(a1 + 64, v5, v2[10]);
  }
  v6 = v2 + 12;
  if ( (size_t *)(a1 + 96) != v2 + 12 )
  {
    if ( v2[15] > 0xF )
      v6 = (_QWORD *)*v6;
    sub_1E5DCC2A700(a1 + 96, v6, v2[14]);
  }
  return a1;
}

