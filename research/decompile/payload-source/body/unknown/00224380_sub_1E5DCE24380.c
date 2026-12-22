// RVA 0x224380  size 189 B  kind function
// class -
// symbol sub_1E5DCE24380  category unknown
// body is Hex-Rays output, unmodified: 00224380.c
// RVA 0x224380  EA 0x1E5DCE24380  size 189
// name sub_1E5DCE24380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE24380(_BYTE *a1, __int64 a2, unsigned int a3)
{
  char v3; // al
  _BYTE *i; // r10
  char *v6; // rax
  char *v7; // r10
  _BYTE *v8; // r11
  char v9; // cl
  _BYTE *j; // rcx
  char v12; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v13[72]; // [rsp+40h] [rbp-48h] BYREF

  v3 = *a1;
  for ( i = a1; v3; ++i )
  {
    if ( v3 == 37 )
    {
      if ( i[1] != 37 )
        break;
      ++i;
    }
    v3 = i[1];
  }
  if ( *i != 37 || i[1] == 37 )
    return a3;
  v6 = sub_1E5DCE12060(i);
  while ( v7 < v6 )
  {
    v9 = *v7++;
    if ( v9 != 39 && v9 != 36 && v9 != 95 )
      *v8++ = v9;
  }
  *v8 = 0;
  sub_1E5DCDC65B0((__int64)v13, 64, (int)&v12, a3);
  for ( j = v13; *j == 32; ++j )
    ;
  return (unsigned int)(int)sub_1E5DD0D26B8(j);
}

