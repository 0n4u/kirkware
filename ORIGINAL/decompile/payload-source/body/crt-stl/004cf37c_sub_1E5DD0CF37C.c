// RVA 0x4cf37c  size 336 B  kind function
// class -
// symbol sub_1E5DD0CF37C  category crt-stl
// body is Hex-Rays output, unmodified: 004cf37c.c
// RVA 0x4CF37C  EA 0x1E5DD0CF37C  size 336
// name sub_1E5DD0CF37C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CF37C(__int64 a1, __int64 a2)
{
  unsigned int v5; // eax
  __int64 v6; // rsi
  __int64 v7; // r11
  __int64 *v8; // r8
  unsigned __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rdx
  char v12; // si
  __int64 v13; // rax
  __int64 v14; // r10

  if ( !a1 )
  {
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a2);
    return -1;
  }
  v5 = sub_1E5DD0D3C04(a1);
  v6 = (int)v5;
  if ( *(int *)(a1 + 16) < 0 )
    *(_DWORD *)(a1 + 16) = 0;
  v7 = sub_1E5DD0D7A24(v5, 0, 1, a2);
  if ( v7 < 0 )
    return -1;
  if ( (*(_DWORD *)(a1 + 20) & 0xC0) == 0 )
    return v7 - *(int *)(a1 + 16);
  v8 = qword_1E5DD3E5CD0;
  v9 = *(_QWORD *)a1 - *(_QWORD *)(a1 + 8);
  v10 = v6 >> 6;
  v11 = 9 * (v6 & 0x3F);
  v12 = *(_BYTE *)(qword_1E5DD3E5CD0[v6 >> 6] + 72 * (v6 & 0x3F) + 57);
  if ( (*(_DWORD *)(a1 + 20) & 3) != 0 )
  {
    if ( v12 == 1 && (*(_BYTE *)(qword_1E5DD3E5CD0[v10] + 8 * v11 + 61) & 2) != 0 )
      return sub_1E5DD0CF628(a1, v7, a2);
    if ( *(char *)(qword_1E5DD3E5CD0[v10] + 8 * v11 + 56) < 0 )
    {
      LOBYTE(v8) = v12;
      v13 = sub_1E5DD0CF7B0(*(_QWORD *)(a1 + 8), *(_QWORD *)a1, v8);
      v9 = v13 + v14;
    }
  }
  else if ( (*(_DWORD *)(a1 + 20) & 4) == 0 )
  {
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 22;
    return -1;
  }
  if ( !v7 )
    return v9;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
    return sub_1E5DD0CF4CC(a1, v7, v9, a2);
  if ( v12 == 1 )
    v9 >>= 1;
  return v9 + v7;
}

