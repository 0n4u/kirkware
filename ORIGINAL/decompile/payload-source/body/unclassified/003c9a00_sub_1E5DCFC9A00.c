// RVA 0x3c9a00  size 375 B  kind function
// class -
// symbol sub_1E5DCFC9A00  category unclassified
// body is Hex-Rays output, unmodified: 003c9a00.c
// RVA 0x3C9A00  EA 0x1E5DCFC9A00  size 375
// name sub_1E5DCFC9A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC9A00(__int64 a1, __int64 *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64, __int64 *, unsigned int *); // rax
  __int64 v3; // rbp
  __int64 v6; // rbx
  _QWORD *v7; // rax
  unsigned __int8 *v8; // rdx
  unsigned int v9; // r8d
  unsigned __int16 *v10; // rdx
  unsigned __int16 v11; // cx
  __int64 result; // rax
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int16 *v15; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672);
  v3 = *(_QWORD *)(a1 + 152);
  v15 = nullptr;
  v6 = 0;
  v13 = v2(a1, 1398163232, a2, &v14);
  if ( v13 )
    goto LABEL_10;
  if ( v14 >= 0x18 )
  {
    v13 = sub_1E5DCF79FB0(a2, v14, &v15);
    if ( v13 )
      goto LABEL_10;
    v7 = sub_1E5DCF7CC10(v3, 32, (int *)&v13);
    v6 = (__int64)v7;
    if ( v13 )
      goto LABEL_10;
    v8 = (unsigned __int8 *)v15;
    *(_WORD *)v7 = _byteswap_ushort(*v15);
    v9 = v8[5] | ((v8[4] | ((v8[3] | (v8[2] << 8)) << 8)) << 8);
    if ( v9 >= 0xA && v9 <= v14 - 14 )
    {
      v10 = (unsigned __int16 *)((char *)v15 + v9);
      v7[1] = v10;
      v11 = _byteswap_ushort(*v10);
      *((_WORD *)v7 + 1) = v11;
      if ( v9 + 12 * v11 + 2 <= v14 )
      {
        v7[2] = v15;
        *((_DWORD *)v7 + 6) = v14;
        *(_DWORD *)(a1 + 8) |= 0x10000u;
        *(_QWORD *)(a1 + 1264) = v7;
        return 0;
      }
    }
  }
  v13 = 8;
LABEL_10:
  sub_1E5DCF7AA80((__int64)a2, &v15);
  sub_1E5DCF7CD10(v3, v6);
  result = v13;
  *(_QWORD *)(a1 + 1264) = 0;
  return result;
}

