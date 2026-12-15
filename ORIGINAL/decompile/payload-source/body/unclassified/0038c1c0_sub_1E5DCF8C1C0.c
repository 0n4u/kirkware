// RVA 0x38c1c0  size 216 B  kind function
// class -
// symbol sub_1E5DCF8C1C0  category unclassified
// body is Hex-Rays output, unmodified: 0038c1c0.c
// RVA 0x38C1C0  EA 0x1E5DCF8C1C0  size 216
// name sub_1E5DCF8C1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF8C1C0(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, _WORD *a4)
{
  char v5; // r11
  __int64 v6; // rax
  int v7; // r9d
  _DWORD *v8; // r10
  __int64 v9; // rax
  int v10; // r8d
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  char v14; // r11
  int v16; // [rsp+30h] [rbp+8h] BYREF
  int v17; // [rsp+34h] [rbp+Ch]

  v5 = *(_BYTE *)(a1 + 544);
  if ( a2 < *(_WORD *)(a1 + 196) && a3 < *(_WORD *)(a1 + 132) )
  {
    v6 = *(_QWORD *)(a1 + 144);
    v7 = *(_DWORD *)(v6 + 8LL * a3 + 4);
    v8 = (_DWORD *)(v6 + 8LL * a3);
    v9 = *(_QWORD *)(a1 + 208);
    v10 = *v8 - *(_DWORD *)(v9 + 8LL * a2);
    v11 = *(_DWORD *)(v9 + 8LL * a2 + 4);
    v12 = v7 - v11;
    if ( v10 || v12 )
    {
      v14 = v5 & 1;
      if ( v14 )
        v12 = v10;
      v13 = v11 - v7;
      if ( !v14 )
        v13 = v10;
      if ( !v13 && !v12 )
        return 0;
    }
    else
    {
      v13 = 0x4000;
    }
    v16 = v13;
    v17 = v12;
    sub_1E5DCF7AD20(&v16);
    *a4 = v16 / 4;
    a4[1] = v17 / 4;
    return 0;
  }
  if ( *(_BYTE *)(a1 + 829) )
    *(_DWORD *)(a1 + 24) = 134;
  return 1;
}

