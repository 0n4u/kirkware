// RVA 0x527b30  size 265 B  kind function
// class -
// symbol sub_1E5DD127B30  category unclassified
// body is Hex-Rays output, unmodified: 00527b30.c
// RVA 0x527B30  EA 0x1E5DD127B30  size 265
// name sub_1E5DD127B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD127B30(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  unsigned int v10; // ebx
  _DWORD v12[52]; // [rsp+20h] [rbp-F8h] BYREF

  memset(v12, 0, sizeof(v12));
  v7 = a1 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          v10 = -118;
          goto LABEL_12;
        }
        v12[51] = 4718656;
      }
      else
      {
        v12[51] = 6815792;
      }
    }
    else
    {
      v12[51] = 8912928;
    }
  }
  else
  {
    v12[51] = 9437212;
  }
  memset(v12, 0, 204);
  v10 = sub_1E5DD127E80(v12);
  if ( !v10 )
    v10 = sub_1E5DD127CC0(v12, a4, a5);
LABEL_12:
  sub_1E5DD1016B0(v12, 0xD0u);
  return v10;
}

