// RVA 0x4d7278  size 214 B  kind function
// class -
// symbol sub_1E5DD0D7278  category unclassified
// body is Hex-Rays output, unmodified: 004d7278.c
// RVA 0x4D7278  EA 0x1E5DD0D7278  size 214
// name sub_1E5DD0D7278
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0D7278(_BYTE *a1, int a2, unsigned __int8 **a3)
{
  _BYTE *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  _BYTE *v10; // rsi
  int i; // r14d
  int v12; // eax

  v6 = nullptr;
  if ( a1 || (v7 = 0, !a2) )
    v7 = 1;
  if ( !v7 || a2 < 0 || !a3 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v8);
    return nullptr;
  }
  if ( !a2 )
    return nullptr;
  sub_1E5DD0CC078((__int64)a3);
  if ( sub_1E5DD0C51A8((__int64)a3) )
  {
    v10 = a1;
    for ( i = 1; i != a2; ++i )
    {
      v12 = sub_1E5DD0CBD84(a3);
      if ( v12 == -1 )
      {
        if ( v10 == a1 )
          goto LABEL_19;
        break;
      }
      *v10++ = v12;
      if ( (_BYTE)v12 == 10 )
        break;
    }
    *v10 = 0;
    v6 = a1;
  }
LABEL_19:
  sub_1E5DD0CC084((__int64)a3);
  return v6;
}

