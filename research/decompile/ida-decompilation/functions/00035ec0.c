// RVA 0x35EC0  EA 0x1E5DCC35EC0  size 163
// name sub_1E5DCC35EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC35EC0(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 *a4)
{
  _QWORD *v5; // rdi
  __int64 v7; // rsi
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // r8

  v5 = a2;
  if ( a2 == a3 )
  {
    *a1 = a2;
    return a1;
  }
  else
  {
    v7 = *a4;
    do
    {
      v8 = -1;
      do
        ++v8;
      while ( *(_BYTE *)(v7 + v8) );
      v9 = v5;
      v10 = v5[2];
      if ( v5[3] > 0xFu )
        v9 = (_QWORD *)*v5;
      if ( v10 == v8 && (!v10 || !(unsigned int)sub_1E5DD16BBF0(v9, v7, v10, a4)) )
        break;
      v5 += 4;
    }
    while ( v5 != a3 );
    *a1 = v5;
    return a1;
  }
}

