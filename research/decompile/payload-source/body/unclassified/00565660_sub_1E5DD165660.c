// RVA 0x565660  size 277 B  kind function
// class -
// symbol sub_1E5DD165660  category unclassified
// body is Hex-Rays output, unmodified: 00565660.c
// RVA 0x565660  EA 0x1E5DD165660  size 277
// name sub_1E5DD165660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165660(__int64 a1, int a2, _BYTE *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  int v9; // edx
  __int64 v10; // r13
  unsigned __int64 v11; // r14
  __int64 v12; // r12
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  _BYTE *v15; // rbx
  _BYTE *v16; // rbx
  _BYTE *v17; // rbx
  _BYTE *v18; // rbx
  __int64 result; // rax

  v9 = sub_1E5DD165090(a1, a2, a5, a6);
  if ( v9 )
    goto LABEL_6;
  v10 = a1 + 16;
  v11 = sub_1E5DD10B1F0(a1);
  v12 = a1 + 48;
  v13 = sub_1E5DD10B1F0(a1 + 16);
  v14 = sub_1E5DD10B1F0(a1 + 48);
  v9 = sub_1E5DD10B530(a1, (__int64)(a3 + 2), v11);
  if ( v9 )
    goto LABEL_6;
  v15 = &a3[v11];
  *a3 = BYTE1(v11);
  a3[1] = v11;
  v9 = sub_1E5DD10B530(v10, (__int64)&a3[v11 + 4], v13);
  if ( v9
    || (v15[2] = BYTE1(v13),
        v16 = v15 + 3,
        *v16 = v13,
        v17 = &v16[v13],
        (v9 = sub_1E5DD10B530(v12, (__int64)(v17 + 3), v14)) != 0) )
  {
LABEL_6:
    result = (unsigned int)(v9 - 12672);
    if ( v9 > -128 )
      return result;
  }
  else
  {
    v17[1] = BYTE1(v14);
    v18 = v17 + 2;
    *v18 = v14;
    *a4 = v14 + v18 - a3 + 1;
  }
  return (unsigned int)v9;
}

