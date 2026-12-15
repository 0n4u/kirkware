// RVA 0x1f9a0  size 574 B  kind function
// class -
// symbol sub_1E5DCC1F9A0  category unclassified
// body is Hex-Rays output, unmodified: 0001f9a0.c
// RVA 0x1F9A0  EA 0x1E5DCC1F9A0  size 574
// name sub_1E5DCC1F9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1F9A0(__int64 a1, _BYTE *a2, char *a3, double a4, int a5)
{
  int v6; // r10d
  char *v7; // rbp
  __int64 v8; // r9
  __int64 v9; // rdx
  signed int v11; // ecx
  char v12; // r15
  unsigned int v13; // edi
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r9
  char *v17; // rsi
  int v18; // r8d
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rbx
  _BYTE *v22; // r9
  char *v23; // rsi
  _BYTE *v24; // rbx
  _BYTE v26[24]; // [rsp+40h] [rbp-18h] BYREF

  v6 = 13;
  if ( a5 >= 0 )
    v6 = a5;
  v7 = a3;
  v8 = *(_QWORD *)&a4 & 0xFFFFFFFFFFFFFLL;
  v9 = *(_QWORD *)&a4 >> 52;
  if ( *(_QWORD *)&a4 >> 52 )
    v11 = v9 - 1023;
  else
    v11 = v8 != 0 ? 0xFFFFFC02 : 0;
  v12 = 45;
  if ( (_DWORD)v9 )
    v8 |= 0x10000000000000uLL;
  v13 = -v11;
  if ( v11 > 0 )
    v13 = v11;
  if ( v11 >= 0 )
    v12 = 43;
  if ( v13 >= 0xA )
  {
    if ( v13 >= 0x64 )
      v14 = 7LL - (v13 < 0x3E8);
    else
      v14 = 5;
  }
  else
  {
    v14 = 4;
  }
  if ( a3 - a2 < v6 || a3 - a2 - v6 < v14 + (v6 > 0) )
    goto LABEL_31;
  if ( v6 < 13 )
    v8 += (2 * v8) & (v8 | (2 * v8 - 1)) & (1LL << (4 * (13 - (unsigned __int8)v6)));
  v15 = v8;
  v16 = v8 & 0xFFFFFFFFFFFFFLL;
  *a2 = (v15 >> 52) + 48;
  v17 = a2 + 1;
  if ( v6 > 0 )
  {
    *v17 = 46;
    v18 = v6 - 1;
    v19 = 48;
    v17[1] = a0123456789abcd[HIWORD(v16)];
    v17 += 2;
    if ( v6 != 1 )
    {
      v20 = 0x1000000000000LL;
      while ( v19 )
      {
        v19 -= 4;
        v16 &= v20 - 1;
        v20 = __ROR8__(v20, 4);
        *v17++ = a0123456789abcd[(unsigned int)(v16 >> v19)];
        if ( !--v18 )
          goto LABEL_28;
      }
      v21 = v18;
      memset(v17, 48, v18);
      v17 += v21;
    }
  }
LABEL_28:
  *v17 = 112;
  v22 = v26;
  v17[1] = v12;
  v23 = v17 + 2;
  do
  {
    *--v22 = v13 % 0xA + 48;
    v13 /= 0xAu;
  }
  while ( v13 );
  v24 = (_BYTE *)(v26 - v22);
  if ( v7 - v23 >= v26 - v22 )
  {
    memmove(v23, v22, v26 - v22);
    *(_DWORD *)(a1 + 8) = 0;
    v7 = &v23[(_QWORD)v24];
  }
  else
  {
LABEL_31:
    *(_DWORD *)(a1 + 8) = 132;
  }
  *(_QWORD *)a1 = v7;
  return a1;
}

