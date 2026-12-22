// RVA 0x1d3fd0  size 284 B  kind function
// class -
// symbol sub_1E5DCDD3FD0  category unknown
// body is Hex-Rays output, unmodified: 001d3fd0.c
// RVA 0x1D3FD0  EA 0x1E5DCDD3FD0  size 284
// name sub_1E5DCDD3FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_WORD *__fastcall sub_1E5DCDD3FD0(unsigned int a1)
{
  unsigned int v1; // edi
  __int64 v2; // rsi
  int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rbp
  __int16 v8; // ax
  __int16 *v9; // rcx
  __int64 v10; // rbx
  _WORD *result; // rax
  int v12; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+24h] [rbp-14h]
  __int64 v14; // [rsp+28h] [rbp-10h]

  v1 = a1;
  v2 = qword_1E5DD3EA8C8 + 18472;
  if ( (a1 & 0x800) != 0 )
  {
    v3 = 4096;
    if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 89) )
      v3 = 0x8000;
    v1 = v1 & 0xFFFFF7FF | v3;
  }
  v4 = v1;
  v5 = v1 & 0xF800;
  v6 = v4 & 0xFFFF07FF;
  if ( !v6 )
    v6 = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, v5);
  v7 = v6;
  v8 = *(_WORD *)(v2 + 2LL * v6 - 1024);
  if ( v8 == -1 )
  {
LABEL_10:
    v10 = *(__int16 *)(v2 + 312);
    v12 = 0xFFFF;
    v13 = -1;
    v14 = -1;
    sub_1E5DCDDF0D0(v2 + 312, &v12);
    result = (_WORD *)(16 * v10 + *(_QWORD *)(v2 + 320));
    result[1] = v5;
    *result = *(_WORD *)(v2 + 2 * v7 - 1024);
    *(_WORD *)(v2 + 2 * v7 - 1024) = v10;
  }
  else
  {
    while ( 1 )
    {
      v9 = (__int16 *)(*(_QWORD *)(v2 + 320) + 16LL * v8);
      if ( (unsigned __int16)v9[1] == v5 )
        return (_WORD *)(*(_QWORD *)(v2 + 320) + 16LL * v8);
      v8 = *v9;
      if ( *v9 == -1 )
        goto LABEL_10;
    }
  }
  return result;
}

