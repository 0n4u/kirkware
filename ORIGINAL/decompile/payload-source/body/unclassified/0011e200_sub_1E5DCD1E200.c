// RVA 0x11e200  size 243 B  kind function
// class -
// symbol sub_1E5DCD1E200  category unclassified
// body is Hex-Rays output, unmodified: 0011e200.c
// RVA 0x11E200  EA 0x1E5DCD1E200  size 243
// name sub_1E5DCD1E200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCD1E200(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rbx
  int v6; // r10d
  int v7; // ecx
  _BYTE **v8; // r9
  _BYTE *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // rcx
  char v14; // al
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = (unsigned __int64)(a3 + 3) >> 2;
  if ( a2 )
  {
    v6 = 4;
    v7 = 4;
    v8 = (_BYTE **)(a2 + 32);
    do
    {
      v9 = *v8;
      if ( *v8 && (unsigned __int8)*v9 >= v5 && ((unsigned __int8)v9 & 7) == 0 )
      {
        *(_QWORD *)(a2 + 8LL * v7) = 0;
        v9[a3] = *v9;
        return v9;
      }
      ++v7;
      ++v8;
    }
    while ( v7 < 6 );
    v10 = 4;
    while ( 1 )
    {
      v11 = *(_QWORD *)(a2 + 8 * v10);
      if ( v11 )
        break;
      ++v6;
      if ( ++v10 >= 6 )
        goto LABEL_13;
    }
    *(_QWORD *)(a2 + 8LL * v6) = 0;
    sub_1E5DD0CD420(v11);
  }
LABEL_13:
  v13 = sub_1E5DD0CD450(((4 * v5 + 1) & 0xFFFFFFFFFFFFFFF0uLL) + 16, 16);
  if ( !v13 )
  {
    sub_1E5DCCD5F80(v15);
    sub_1E5DCCFE030((__int64)v15);
  }
  v14 = v5;
  if ( v5 > 0xFF )
    v14 = 0;
  *(_BYTE *)(v13 + a3) = v14;
  return (_BYTE *)v13;
}

