// RVA 0x243910  size 133 B  kind function
// class -
// symbol sub_1E5DCE43910  category unclassified
// body is Hex-Rays output, unmodified: 00243910.c
// RVA 0x243910  EA 0x1E5DCE43910  size 133
// name sub_1E5DCE43910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DCE43910(__int64 a1, __int64 a2, __int64 a3, ...)
{
  float **v3; // r9
  _OWORD *v4; // r10
  __int64 v5; // r11
  __int128 v6; // xmm1
  bool result; // al
  __int64 v8; // r9
  __int64 v9; // r10
  __int128 *v10; // r11
  __int128 v11; // xmm4
  _OWORD *v12; // r9
  _OWORD *v13; // r10
  __int128 v14; // xmm4
  __int64 v15; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  if ( sub_1E5DCE340E0((__int64 *)va, *(float **)(a2 + 8), *(float **)(a1 + 8)) )
  {
    v6 = *(_OWORD *)v3;
    *(_OWORD *)v3 = *v4;
    *v4 = v6;
  }
  result = sub_1E5DCE340E0((__int64 *)va, *(float **)(v5 + 8), v3[1]);
  if ( result )
  {
    v11 = *v10;
    *v10 = *(_OWORD *)v8;
    *(_OWORD *)v8 = v11;
    result = sub_1E5DCE340E0((__int64 *)va, *(float **)(v8 + 8), *(float **)(v9 + 8));
    if ( result )
    {
      *v12 = *v13;
      *v13 = v14;
    }
  }
  return result;
}

