// RVA 0x3a6f20  size 426 B  kind function
// class -
// symbol sub_1E5DCFA6F20  category unclassified
// body is Hex-Rays output, unmodified: 003a6f20.c
// RVA 0x3A6F20  EA 0x1E5DCFA6F20  size 426
// name sub_1E5DCFA6F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6F20(unsigned __int8 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _BYTE *v7; // rdx
  __int64 result; // rax
  int v9; // r11d
  unsigned __int8 *v10; // r9
  int v11; // r8d
  unsigned __int8 v12; // cl
  __int64 v13; // rax
  char v14; // si
  int v15; // ecx
  int v16; // eax
  unsigned __int8 *v17; // rcx
  int v18; // r8d
  unsigned int v19; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_QWORD *)a3;
  v19 = 0;
  v7 = sub_1E5DCF7CC10(v3, 32, (int *)&v19);
  result = v19;
  if ( !v19 )
  {
    if ( (unsigned __int64)(a1 + 4) > a2 )
      goto LABEL_14;
    v9 = *a1;
    v10 = a1 + 4;
    v7[8] = v9;
    v11 = 3;
    *((_WORD *)v7 + 5) = _byteswap_ushort(*(_WORD *)(a1 + 1));
    v12 = a1[3];
    v7[9] = v12;
    v13 = (__int64)&a1[*(unsigned int *)(a3 + 8) - *(_QWORD *)(a3 + 216) + 4];
    *((_DWORD *)v7 + 3) = 3;
    *((_QWORD *)v7 + 2) = v13;
    v14 = v12 & 1;
    if ( (v12 & 1) != 0 )
    {
      v11 = 5;
      *((_DWORD *)v7 + 3) = 5;
    }
    if ( (v12 & 2) != 0 )
      *((_DWORD *)v7 + 3) = ++v11;
    if ( (unsigned __int64)&v10[v11 * v9] > a2 )
    {
LABEL_14:
      sub_1E5DCF7CD10(v3, (__int64)v7);
      return 8;
    }
    else if ( (_BYTE)v9 )
    {
      v15 = *v10;
      v16 = v10[1];
      if ( v14 )
      {
        *((_DWORD *)v7 + 6) = v10[3] | ((v10[2] | ((v16 | (v15 << 8)) << 8)) << 8);
        v17 = &v10[v11 * (v9 - 1)];
        v18 = v17[3] | ((v17[2] | (((*v17 << 8) | v17[1]) << 8)) << 8);
      }
      else
      {
        *((_DWORD *)v7 + 6) = v16 | (v15 << 16);
        v18 = (v10[v11 * (v9 - 1)] << 16) | v10[v11 * (v9 - 1) + 1];
      }
      *((_DWORD *)v7 + 7) = v18;
      *(_QWORD *)v7 = 0;
      **(_QWORD **)(a3 + 200) = v7;
      *(_QWORD *)(a3 + 200) = v7;
      *(_DWORD *)(a3 + 184) += (unsigned __int8)v7[8];
      return v19;
    }
    else
    {
      sub_1E5DCF7CD10(v3, (__int64)v7);
      return v19;
    }
  }
  return result;
}

