// RVA 0x4e61cc  size 479 B  kind function
// class -
// symbol sub_1E5DD0E61CC  category crt-stl
// body is Hex-Rays output, unmodified: 004e61cc.c
// RVA 0x4E61CC  EA 0x1E5DD0E61CC  size 479
// name sub_1E5DD0E61CC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E61CC(_BYTE *a1, unsigned __int64 a2, unsigned int *a3)
{
  _BYTE *v4; // rbx
  int v5; // ecx
  unsigned int v6; // esi
  char *v7; // rcx
  char *v8; // rdx
  _BYTE *v9; // rbx
  char *v10; // rdx
  char *v11; // rcx
  _BYTE *v12; // rax
  __int64 v13; // r8
  _BYTE *v14; // rax
  __int64 v15; // r8
  _BYTE *v16; // rax
  __int64 v17; // r8
  _BYTE *v18; // rax
  _BYTE *v19; // r8
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v23; // rcx

  v4 = a1;
  if ( a1
    && a2
    && (*a1 = 0, a2 >= 0x1A)
    && a3
    && (v5 = a3[5], v5 >= 0)
    && a3[4] <= 0xB
    && a3[2] <= 0x17
    && a3[1] <= 0x3B
    && *a3 <= 0x3C
    && (v6 = a3[6], v6 <= 6)
    && (int)a3[3] > 0
    && ((int)a3[3] <= dword_1E5DD1F8610[a3[4] + 1] - dword_1E5DD1F8610[a3[4]]
     || sub_1E5DD0D3884(v5) && a3[4] == 1 && (int)a3[3] <= 29) )
  {
    v7 = &aSunmontuewedth[3 * v6];
    v8 = v7 + 3;
    while ( v7 != v8 )
      *v4++ = *v7++;
    *v4 = 32;
    v9 = v4 + 1;
    v10 = &aJanfebmaraprma[3 * a3[4]];
    v11 = v10 + 3;
    while ( v10 != v11 )
      *v9++ = *v10++;
    *v9 = 32;
    v12 = (_BYTE *)sub_1E5DD0E63AC(v9 + 1, a3[3], 0);
    LOBYTE(v13) = 1;
    *v12 = 32;
    v14 = (_BYTE *)sub_1E5DD0E63AC(v12 + 1, a3[2], v13);
    *v14 = 58;
    v16 = (_BYTE *)sub_1E5DD0E63AC(v14 + 1, a3[1], v15);
    *v16 = 58;
    v18 = (_BYTE *)sub_1E5DD0E63AC(v16 + 1, *a3, v17);
    v19 = v18;
    *v18 = 32;
    LOBYTE(v19) = 1;
    v20 = sub_1E5DD0E63AC(v18 + 1, (unsigned int)((int)(a3[5] + 1900) / 100), v19);
    *(_WORD *)sub_1E5DD0E63AC(v20, (unsigned int)((int)(a3[5] + 1900) % 100), v21) = 10;
    return 0;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v23);
    return 22;
  }
}

