// RVA 0x37eea0  size 240 B  kind function
// class -
// symbol sub_1E5DCF7EEA0  category unclassified
// body is Hex-Rays output, unmodified: 0037eea0.c
// RVA 0x37EEA0  EA 0x1E5DCF7EEA0  size 240
// name sub_1E5DCF7EEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7EEA0(__int64 *a1, __int64 a2, int *a3)
{
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  unsigned int v9; // edi
  unsigned int v10; // eax
  void (__fastcall *v11)(_QWORD *); // rdx
  unsigned int v12; // esi
  __int64 v13; // rdi

  if ( !a1 )
    return 33;
  v7 = *a1;
  v8 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64))(v7 + 8))(v7, 72);
  if ( !v8 )
    return 64;
  *v8 = 0;
  v8[1] = 0;
  v8[2] = 0;
  v8[3] = 0;
  v8[4] = 0;
  v8[5] = 0;
  v8[7] = 0;
  v8[8] = 0;
  v8[6] = v7;
  v9 = sub_1E5DCFDC0C0(v8, a2);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *))(v7 + 16))(v7, v8);
    return v9;
  }
  else
  {
    v10 = sub_1E5DCF7EBE0((__int64)a1, (__int64)v8, a2, 333319, a3);
    v11 = (void (__fastcall *)(_QWORD *))v8[5];
    v12 = v10;
    v13 = v8[6];
    if ( v11 )
      v11(v8);
    (*(void (__fastcall **)(__int64, _QWORD *))(v13 + 16))(v13, v8);
    return v12;
  }
}

