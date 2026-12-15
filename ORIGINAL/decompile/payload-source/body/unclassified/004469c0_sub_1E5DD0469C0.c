// RVA 0x4469c0  size 556 B  kind function
// class -
// symbol sub_1E5DD0469C0  category unclassified
// body is Hex-Rays output, unmodified: 004469c0.c
// RVA 0x4469C0  EA 0x1E5DD0469C0  size 556
// name sub_1E5DD0469C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0469C0(__int64 a1)
{
  int v2; // ecx
  int v3; // edi
  int v4; // r15d
  unsigned int v5; // r14d
  double v6; // xmm0_8
  unsigned int v7; // ebx
  double v8; // xmm0_8
  unsigned int v9; // edi
  double v10; // xmm0_8
  int v11; // ecx
  int v12; // eax

  if ( *(_BYTE *)(a1 + 1009) || (*(_BYTE *)(a1 + 1290) & 2) == 0 )
    return;
  v2 = *(_DWORD *)(a1 + 1256);
  v3 = *(_DWORD *)(a1 + 1268);
  v4 = *(_DWORD *)(a1 + 1280);
  if ( v2 + v4 + v3 <= 0 || v2 < 0 )
    goto LABEL_38;
  v5 = 0;
  if ( v2 )
  {
    v6 = sub_1E5DD0D7BE0();
    if ( v6 > 2147483647.0 )
      goto LABEL_38;
    if ( v6 < -2147483648.0 )
      goto LABEL_38;
    v7 = (int)v6;
    if ( (unsigned int)(int)v6 > 0x8000 )
      goto LABEL_38;
  }
  else
  {
    v7 = 0;
  }
  if ( v3 < 0 )
    goto LABEL_38;
  if ( v3 )
  {
    v8 = sub_1E5DD0D7BE0();
    if ( v8 > 2147483647.0 )
      goto LABEL_38;
    if ( v8 < -2147483648.0 )
      goto LABEL_38;
    v9 = (int)v8;
    if ( (unsigned int)(int)v8 > 0x8000 )
      goto LABEL_38;
  }
  else
  {
    v9 = 0;
  }
  if ( v4 < 0
    || v4
    && ((v10 = sub_1E5DD0D7BE0(), v10 > 2147483647.0)
     || v10 < -2147483648.0
     || (v5 = (int)v10, (unsigned int)(int)v10 > 0x8000))
    || (v11 = v7 + v5 + v9, v11 > 32769) )
  {
LABEL_38:
    sub_1E5DD044CD0(a1, "internal error handling cHRM->XYZ");
  }
  if ( v11 > 0x8000 )
  {
    v12 = -1;
LABEL_28:
    if ( v7 > v9 )
      goto LABEL_32;
    if ( v9 >= v5 )
    {
      v9 += v12;
      goto LABEL_35;
    }
    if ( v7 >= v9 )
    {
LABEL_32:
      if ( v7 >= v5 )
      {
        v7 += v12;
        goto LABEL_35;
      }
    }
    v5 += v12;
    goto LABEL_35;
  }
  if ( v11 < 0x8000 )
  {
    v12 = 1;
    goto LABEL_28;
  }
LABEL_35:
  if ( v7 + v5 + v9 != 0x8000 )
    sub_1E5DD044CD0(a1, "internal error handling cHRM coefficients");
  *(_WORD *)(a1 + 1010) = v7;
  *(_WORD *)(a1 + 1012) = v9;
}

