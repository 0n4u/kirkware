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
  _BYTE v12[200]; // [rsp+20h] [rbp-F8h] BYREF
  int v13; // [rsp+E8h] [rbp-30h]
  int v14; // [rsp+ECh] [rbp-2Ch]

  sub_1E5DD16B110(v12, 0, 208);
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
        v14 = 4718656;
      }
      else
      {
        v14 = 6815792;
      }
    }
    else
    {
      v14 = 8912928;
    }
  }
  else
  {
    v14 = 9437212;
  }
  sub_1E5DD16B110(v12, 0, 200);
  v13 = 0;
  v10 = sub_1E5DD127E80(v12);
  if ( !v10 )
    v10 = sub_1E5DD127CC0(v12, a4, a5);
LABEL_12:
  sub_1E5DD1016B0(v12, 0xD0u);
  return v10;
}

