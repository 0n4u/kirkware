// RVA 0x18A500  EA 0x1E5DCD8A500  size 147
// name sub_1E5DCD8A500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD8A500(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // r8

  v4 = *(_QWORD **)(a1 + 8);
  v5 = *(_QWORD **)a1;
  v6 = *(_QWORD **)a2;
  if ( (_QWORD *)((char *)v4 - *(_QWORD *)a1) == (_QWORD *)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) )
  {
    if ( v5 == v4 )
      return 1;
    while ( 1 )
    {
      v7 = v6;
      if ( v6[3] > 0xFu )
        v7 = (_QWORD *)*v6;
      v8 = v5;
      v9 = v5[2];
      if ( v5[3] > 0xFu )
        v8 = (_QWORD *)*v5;
      if ( v9 != v6[2] || v9 && (unsigned int)sub_1E5DD16BBF0(v8, v7, v9, a4) )
        break;
      v5 += 4;
      v6 += 4;
      if ( v5 == v4 )
        return 1;
    }
  }
  return 0;
}

