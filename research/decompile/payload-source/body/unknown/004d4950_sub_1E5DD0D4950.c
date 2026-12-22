// RVA 0x4d4950  size 531 B  kind function
// class -
// symbol sub_1E5DD0D4950  category unknown
// body is Hex-Rays output, unmodified: 004d4950.c
// RVA 0x4D4950  EA 0x1E5DD0D4950  size 531
// name sub_1E5DD0D4950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D4950(__int64 a1, int a2, int a3, char a4)
{
  int v8; // esi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebp
  int v15; // ebp
  int v16; // ebp
  int v17; // ebp
  __int64 v18; // rcx
  int v20; // [rsp+58h] [rbp+10h] BYREF

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v8 = -1;
  if ( (a2 & 3) != 0 )
  {
    if ( (a2 & 3) == 1 )
    {
      v10 = (a2 & 8) != 0 && (a2 & 0x70000) != 0 ? -1073741824 : 0x40000000;
    }
    else if ( (a2 & 3) == 2 )
    {
      v10 = -1073741824;
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v9);
      v10 = -1;
    }
  }
  else
  {
    v10 = 0x80000000;
  }
  *(_DWORD *)(a1 + 4) = v10;
  v11 = a2 & 0x700;
  if ( (a2 & 0x700) != 0 )
  {
    switch ( v11 )
    {
      case 256:
        v13 = 4;
        goto LABEL_22;
      case 512:
LABEL_19:
        v13 = 5;
        goto LABEL_22;
      case 768:
        v13 = 2;
        goto LABEL_22;
    }
    if ( v11 != 1024 )
    {
      if ( v11 == 1280 )
      {
LABEL_17:
        v13 = 1;
        goto LABEL_22;
      }
      if ( v11 != 1536 )
      {
        if ( v11 != 1792 )
        {
          *(_DWORD *)sub_1E5DD0C5C70() = 22;
          sub_1E5DD0C1FD4(v12);
          v13 = -1;
          goto LABEL_22;
        }
        goto LABEL_17;
      }
      goto LABEL_19;
    }
  }
  v13 = 3;
LABEL_22:
  *(_DWORD *)(a1 + 8) = v13;
  v14 = a3 - 16;
  if ( v14 )
  {
    v15 = v14 - 16;
    if ( v15 )
    {
      v16 = v15 - 16;
      if ( v16 )
      {
        v17 = v16 - 16;
        if ( v17 )
        {
          if ( v17 == 64 )
          {
            v8 = *(_DWORD *)(a1 + 4) == 0x80000000;
          }
          else
          {
            *(_DWORD *)sub_1E5DD0C5C70() = 22;
            sub_1E5DD0C1FD4(v18);
          }
        }
        else
        {
          v8 = 3;
        }
      }
      else
      {
        v8 = 2;
      }
    }
    else
    {
      v8 = 1;
    }
  }
  else
  {
    v8 = 0;
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 12) = v8;
  *(_DWORD *)(a1 + 16) = 128;
  if ( (a2 & 0x80u) != 0 )
    *(_BYTE *)a1 |= 0x10u;
  if ( (a2 & 0x8000) == 0 )
  {
    if ( (a2 & 0x74000) != 0 )
      goto LABEL_39;
    v20 = 0;
    if ( (unsigned int)sub_1E5DD0D9D74(&v20) )
      invalid_parameter_noinfo_noreturn();
    if ( v20 != 0x8000 )
LABEL_39:
      *(_BYTE *)a1 |= 0x80u;
  }
  if ( (a2 & 0x100) != 0 && (a4 & ~(_BYTE)dword_1E5DD3E62B0 & 0x80u) == 0 )
    *(_DWORD *)(a1 + 16) = 1;
  if ( (a2 & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 20) |= 0x4000000u;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    *(_DWORD *)(a1 + 12) |= 4u;
  }
  if ( (a2 & 0x1000) != 0 )
    *(_DWORD *)(a1 + 16) |= 0x100u;
  if ( (a2 & 0x2000) != 0 )
    *(_DWORD *)(a1 + 20) |= 0x2000000u;
  if ( (a2 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 20) |= 0x8000000u;
  }
  else if ( (a2 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 20) |= 0x10000000u;
  }
  return a1;
}

