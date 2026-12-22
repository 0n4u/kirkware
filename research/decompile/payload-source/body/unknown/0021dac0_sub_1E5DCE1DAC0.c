// RVA 0x21dac0  size 197 B  kind function
// class -
// symbol sub_1E5DCE1DAC0  category unknown
// body is Hex-Rays output, unmodified: 0021dac0.c
// RVA 0x21DAC0  EA 0x1E5DCE1DAC0  size 197
// name sub_1E5DCE1DAC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE1DAC0(__int64 a1, float a2, float a3, float a4, float a5)
{
  int v6; // edx
  int v7; // r10d
  int v8; // r9d
  int v9; // ecx
  bool v10; // r11
  bool v11; // zf
  __int16 v12; // dx
  char v13; // al
  __int16 v14; // dx
  int v15; // ecx
  bool v16; // cf

  v6 = (int)a2;
  v7 = (int)a3;
  if ( *(_WORD *)(a1 + 18) >= (unsigned __int16)(int)a2 )
    LOWORD(v6) = *(_WORD *)(a1 + 18);
  *(_WORD *)(a1 + 18) = v6;
  v8 = (int)a4;
  if ( *(_WORD *)(a1 + 20) >= (unsigned __int16)v7 )
    LOWORD(v7) = *(_WORD *)(a1 + 20);
  *(_WORD *)(a1 + 20) = v7;
  if ( *(_WORD *)(a1 + 22) >= (unsigned __int16)v8 )
    LOWORD(v8) = *(_WORD *)(a1 + 22);
  *(_WORD *)(a1 + 22) = v8;
  v9 = (int)a5;
  if ( *(_WORD *)(a1 + 24) >= (unsigned __int16)(int)a5 )
    LOWORD(v9) = *(_WORD *)(a1 + 24);
  *(_WORD *)(a1 + 24) = v9;
  v10 = (_WORD)v6 != 0;
  if ( !(_WORD)v6 )
    goto LABEL_12;
  v11 = (_WORD)v7 == 0;
  if ( (_WORD)v7 )
  {
    LOWORD(v6) = *(_WORD *)(a1 + 8) + v6;
LABEL_12:
    v11 = (_WORD)v7 == 0;
  }
  v12 = v7 + v6;
  v13 = v10 || !v11;
  if ( v13 && (_WORD)v8 )
    v12 += *(_WORD *)(a1 + 8);
  v14 = v8 + v12;
  if ( (_WORD)v8 )
    v13 = 1;
  if ( v13 && (_WORD)v9 )
    v14 += *(_WORD *)(a1 + 8);
  v15 = (unsigned __int16)(v14 + v9);
  v16 = *(_DWORD *)a1 < (unsigned int)v15;
  *(_DWORD *)(a1 + 4) = v15;
  if ( !v16 )
    return (float)*(int *)a1;
  return (float)v15;
}

