// RVA 0x52ded0  size 702 B  kind function
// class -
// symbol sub_1E5DD12DED0  category unclassified
// body is Hex-Rays output, unmodified: 0052ded0.c
// RVA 0x52DED0  EA 0x1E5DD12DED0  size 702
// name sub_1E5DD12DED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12DED0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-A8h] BYREF
  int v17; // [rsp+28h] [rbp-A0h]
  __int16 v18; // [rsp+2Ch] [rbp-9Ch]
  char v19; // [rsp+2Eh] [rbp-9Ah]
  _QWORD v20[2]; // [rsp+30h] [rbp-98h] BYREF
  _OWORD v21[4]; // [rsp+40h] [rbp-88h] BYREF

  v12 = sub_1E5DD131440(a1, a4, 0);
  if ( v12
    || (memset(v21, 0, sizeof(v21)), (v12 = sub_1E5DD131480(a1, 64, v21, v21)) != 0)
    || (v12 = sub_1E5DD1327F0(a1 + 136, v21)) != 0 )
  {
    sub_1E5DD1016B0(v21, 0x40u);
    return v12;
  }
  *(_DWORD *)(a1 + 232) = 1;
  *(_QWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 236) = a2;
  sub_1E5DD1016B0(v21, 0x40u);
  if ( *(_DWORD *)(a1 + 232) != 1 )
    return (unsigned int)-84;
  *(_QWORD *)(a1 + 216) += a6;
  v12 = sub_1E5DD132870(a1 + 136, a5);
  if ( !v12 )
  {
    v13 = *(_DWORD *)(a1 + 232);
    if ( v13 == 1 )
    {
      *(_DWORD *)(a1 + 232) = 2;
      v12 = sub_1E5DD12E190(a1);
      if ( v12 )
        return v12;
    }
    else if ( v13 != 2 )
    {
      return (unsigned int)-84;
    }
    *(_QWORD *)(a1 + 224) += a3;
    if ( *(_DWORD *)(a1 + 236) )
    {
      v12 = sub_1E5DD132870(a1 + 136, a7);
      if ( v12 )
        return v12;
      v12 = sub_1E5DD131480(a1, a3, a7, a8);
      if ( v12 )
        return v12;
    }
    else
    {
      v12 = sub_1E5DD131480(a1, a3, a7, a8);
      if ( v12 )
        return v12;
      v12 = sub_1E5DD132870(a1 + 136, a8);
      if ( v12 )
        return v12;
    }
    v14 = *(_DWORD *)(a1 + 232);
    if ( !v14 )
      return (unsigned int)-84;
    if ( v14 == 1 )
    {
      v12 = sub_1E5DD12E190(a1);
      if ( v12 )
        return v12;
    }
    else if ( v14 == 2 && (*(_DWORD *)(a1 + 224) & 0xF) != 0 )
    {
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v12 = sub_1E5DD132870(a1 + 136, &v16);
      if ( v12 )
        return v12;
    }
    v20[0] = *(_QWORD *)(a1 + 216);
    v20[1] = *(_QWORD *)(a1 + 224);
    *(_DWORD *)(a1 + 232) = 3;
    v12 = sub_1E5DD132870(a1 + 136, v20);
    if ( !v12 )
      return (unsigned int)sub_1E5DD132690(a1 + 136, a9);
  }
  return v12;
}

