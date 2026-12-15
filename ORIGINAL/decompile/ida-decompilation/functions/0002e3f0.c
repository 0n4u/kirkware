// RVA 0x2E3F0  EA 0x1E5DCC2E3F0  size 153
// name sub_1E5DCC2E3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC2E3F0(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v6; // rbx
  unsigned __int64 v7; // rbp
  __int64 v8; // r14
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // r8

  v6 = a1;
  if ( a1 == a2 )
    return a1;
  v7 = a3[3];
  v8 = a3[2];
  do
  {
    v9 = a3;
    if ( v7 > 0xF )
      v9 = (_QWORD *)*a3;
    v10 = v6;
    v11 = v6[2];
    if ( v6[3] > 0xFu )
      v10 = (_QWORD *)*v6;
    if ( v11 == v8 && (!v11 || !(unsigned int)sub_1E5DD16BBF0(v10, v9, v11, a4)) )
      break;
    v6 += 4;
  }
  while ( v6 != a2 );
  return v6;
}

