// RVA 0x4c1454  size 158 B  kind function
// class -
// symbol sub_1E5DD0C1454  category unclassified
// body is Hex-Rays output, unmodified: 004c1454.c
// RVA 0x4C1454  EA 0x1E5DD0C1454  size 158
// name sub_1E5DD0C1454
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C1454(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // r8
  unsigned int v6; // eax
  int v7; // ecx
  __int64 result; // rax
  int v9; // ecx
  int v10; // ecx
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rdx

  v4 = *(_BYTE *)*a2 & 0xF;
  v5 = (_DWORD *)(*a2 - byte_1E5DD1F40A0[v4]);
  v6 = *(v5 - 1) >> byte_1E5DD1F40A0[v4 + 16];
  *a2 = (__int64)v5;
  v7 = v6 & 3;
  result = v6 >> 2;
  a1[5] = v7;
  a1[4] = result;
  if ( v7 == 1 || v7 == 2 )
  {
    v10 = *(_DWORD *)*a2;
    *a2 += 4;
    a1[6] = v10;
    v11 = (_DWORD *)*a2;
    v12 = *(_BYTE *)v11 & 0xF;
    v13 = (_DWORD *)((char *)v11 - byte_1E5DD1F40A0[v12]);
    result = (unsigned int)(*(v13 - 1) >> byte_1E5DD1F40A0[v12 + 16]);
    *a2 = (__int64)v13;
    a1[7] = result;
  }
  else if ( v7 == 3 )
  {
    v9 = *(_DWORD *)*a2;
    result = *a2 + 4;
    *a2 = result;
    a1[6] = v9;
  }
  return result;
}

