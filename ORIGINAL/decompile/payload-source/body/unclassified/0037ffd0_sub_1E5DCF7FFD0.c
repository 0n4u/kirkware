// RVA 0x37ffd0  size 232 B  kind function
// class -
// symbol sub_1E5DCF7FFD0  category unclassified
// body is Hex-Rays output, unmodified: 0037ffd0.c
// RVA 0x37FFD0  EA 0x1E5DCF7FFD0  size 232
// name sub_1E5DCF7FFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7FFD0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v8; // r8
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-2438h] BYREF
  _QWORD *v12; // [rsp+40h] [rbp-2428h]
  __int64 v13; // [rsp+48h] [rbp-2420h]
  __int128 v14; // [rsp+50h] [rbp-2418h]
  __int128 v15; // [rsp+60h] [rbp-2408h]
  __int128 v16; // [rsp+70h] [rbp-23F8h]
  _QWORD v17[1144]; // [rsp+80h] [rbp-23E8h] BYREF

  memset(&v17[1], 0, 0x1170u);
  v8 = *(_QWORD *)(a2 + 8);
  v17[0] = *(_QWORD *)(a1 + 16);
  v11 = 0u;
  v12 = v17;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v9 = sub_1E5DCF86A70((unsigned int)&v11, a1, v8, a4, a5);
  v12 = nullptr;
  v11 = 0;
  LODWORD(a1) = v9;
  sub_1E5DCF82B50(v17);
  return (unsigned int)a1;
}

