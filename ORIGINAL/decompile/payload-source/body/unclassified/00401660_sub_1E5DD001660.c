// RVA 0x401660  size 225 B  kind function
// class -
// symbol sub_1E5DD001660  category unclassified
// body is Hex-Rays output, unmodified: 00401660.c
// RVA 0x401660  EA 0x1E5DD001660  size 225
// name sub_1E5DD001660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD001660(__int64 a1, __int64 a2, _BYTE *a3)
{
  char result; // al
  int v7; // esi
  int v8; // ebp
  char v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+58h] [rbp+20h] BYREF

  result = sub_1E5DD001750(a1, a2);
  if ( *(_BYTE *)(a2 + 984) )
  {
    *a3 = 1;
  }
  else
  {
    v7 = 0;
    if ( *(_BYTE *)(a2 + 2017) || !(unsigned __int8)sub_1E5DD002D10(a2, 0) )
    {
      v8 = 0;
      v9 = 1;
    }
    else
    {
      v8 = sub_1E5DD002ED0(a1, 0, &v9);
    }
    if ( *(_BYTE *)(a2 + 2017) || !(unsigned __int8)sub_1E5DD002D10(a2, 1) )
    {
      result = 1;
    }
    else
    {
      v7 = sub_1E5DD002ED0(a1, 1, &v10);
      result = v10;
    }
    if ( v8 || v7 || v9 && result )
    {
      *a3 = 1;
      *(_BYTE *)(a2 + 984) = 1;
    }
    else
    {
      *a3 = 0;
    }
  }
  return result;
}

