// RVA 0x33c2c0  size 189 B  kind function
// class -
// symbol sub_1E5DCF3C2C0  category unclassified
// body is Hex-Rays output, unmodified: 0033c2c0.c
// RVA 0x33C2C0  EA 0x1E5DCF3C2C0  size 189
// name sub_1E5DCF3C2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF3C2C0(__int64 a1, _BYTE **a2)
{
  __int64 *v3; // rbp
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  _BYTE *v6; // rsi
  int v7; // eax
  char v8; // cl
  __int64 *v9; // rax

  if ( *(_BYTE *)a1 != 1 )
    return 0;
  v3 = **(__int64 ***)(a1 + 8);
  v4 = v3;
  v5 = (__int64 *)v3[1];
  if ( !*((_BYTE *)v5 + 25) )
  {
    v6 = *a2;
    while ( 1 )
    {
      v7 = sub_1E5DCC4F670(v5 + 4, v6);
      if ( !v7 )
        break;
      if ( v7 >= 0 )
      {
        v8 = 1;
        goto LABEL_9;
      }
      v8 = -1;
LABEL_10:
      v9 = v5 + 2;
      if ( v8 >= 0 )
        v9 = v5;
      v5 = (__int64 *)*v9;
      if ( *(_BYTE *)(*v9 + 25) )
        return !*((_BYTE *)v4 + 25) && sub_1E5DCC4F670(v4 + 4, *a2) <= 0 && v4 != v3;
    }
    v8 = 0;
LABEL_9:
    v4 = v5;
    goto LABEL_10;
  }
  return !*((_BYTE *)v4 + 25) && sub_1E5DCC4F670(v4 + 4, *a2) <= 0 && v4 != v3;
}

