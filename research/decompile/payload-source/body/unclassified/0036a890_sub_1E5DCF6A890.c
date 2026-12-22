// RVA 0x36a890  size 220 B  kind function
// class -
// symbol sub_1E5DCF6A890  category unclassified
// body is Hex-Rays output, unmodified: 0036a890.c
// RVA 0x36A890  EA 0x1E5DCF6A890  size 220
// name sub_1E5DCF6A890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF6A890(_QWORD *a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  int v6; // esi
  unsigned int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h]
  int v14; // [rsp+3Ch] [rbp-3Ch]
  __int64 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+60h] [rbp-18h]

  v6 = a3;
  if ( (*(_BYTE *)(a4 + 10) & 2) != 0
    && (LODWORD(v12) = a3, LODWORD(v16) = 1, v15 = v16, (unsigned __int8)sub_1E5DCF74250(a2, &v12, a4, a5)) )
  {
    *a1 = a2;
  }
  else
  {
    if ( v6 >= 0 )
    {
      v13 = 16777259;
      v12 = 0;
      v10 = ((unsigned __int64)*(unsigned __int8 *)(a4 + 9) >> 4) & 7;
      v14 = 16777248;
      v9 = *((_DWORD *)&v12 + v10);
    }
    else
    {
      v9 = 16777261;
      v6 = -v6;
    }
    sub_1E5DCF6C2E0(a1, a2, (unsigned int)v6 | ((unsigned __int64)v9 << 32), a4, a5);
  }
  return a1;
}

