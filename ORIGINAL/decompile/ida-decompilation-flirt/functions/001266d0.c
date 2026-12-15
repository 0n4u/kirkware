// RVA 0x1266D0  EA 0x1E5DCD266D0  size 150
// name sub_1E5DCD266D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCD266D0(void **a1, void **a2)
{
  size_t *v2; // rbx
  _QWORD *v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx

  v2 = (size_t *)a2;
  if ( a1 != a2 )
  {
    if ( (unsigned __int64)a2[3] > 0xF )
      a2 = (void **)*a2;
    sub_1E5DCC2A700(a1, a2, v2[2]);
  }
  v4 = v2 + 4;
  if ( a1 + 4 != (void **)(v2 + 4) )
  {
    if ( v2[7] > 0xF )
      v4 = (_QWORD *)*v4;
    sub_1E5DCC2A700(a1 + 4, v4, v2[6]);
  }
  v5 = v2 + 8;
  if ( a1 + 8 != (void **)(v2 + 8) )
  {
    if ( v2[11] > 0xF )
      v5 = (_QWORD *)*v5;
    sub_1E5DCC2A700(a1 + 8, v5, v2[10]);
  }
  v6 = v2 + 12;
  if ( a1 + 12 != (void **)(v2 + 12) )
  {
    if ( v2[15] > 0xF )
      v6 = (_QWORD *)*v6;
    sub_1E5DCC2A700(a1 + 12, v6, v2[14]);
  }
  return a1;
}

