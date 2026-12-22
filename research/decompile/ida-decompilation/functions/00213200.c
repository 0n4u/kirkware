// RVA 0x213200  EA 0x1E5DCE13200  size 338
// name sub_1E5DCE13200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE13200(__int64 a1, int a2, unsigned __int16 *a3, int a4)
{
  int v4; // ebp
  __int64 v6; // r14
  __int64 v8; // r10
  int v9; // r9d
  __int64 v10; // r15
  unsigned __int16 *v11; // rdx
  unsigned __int64 v12; // r8
  int v13; // ebx
  unsigned __int16 v14; // ax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rcx

  v4 = *(_DWORD *)(a1 + 12);
  v6 = a4;
  v8 = v6;
  v9 = *(_DWORD *)(a1 + 3720) & 0x40000;
  v10 = a2;
  v11 = a3;
  v12 = (unsigned __int64)&a3[v6];
  v13 = 0;
  while ( !v12 || (unsigned __int64)v11 < v12 )
  {
    v14 = *v11;
    if ( !*v11 )
      break;
    ++v11;
    if ( v14 >= 0x80u )
      v13 += 3 - (v14 < 0x800u);
    else
      ++v13;
  }
  if ( !v9 && v13 + *(_DWORD *)(a1 + 16) + 1 > *(_DWORD *)(a1 + 76) )
    return 0;
  if ( v4 + (int)v6 + 1 > *(_DWORD *)(a1 + 24) )
  {
    if ( !v9 )
      return 0;
    v16 = v6;
    if ( (int)v6 <= 256 )
      v16 = 256;
    v17 = 4 * v6;
    if ( 4 * (int)v6 >= 32 )
    {
      if ( v17 > v16 )
        v17 = v16;
    }
    else
    {
      v17 = 32;
    }
    sub_1E5DCDDF580((int *)(a1 + 24), v17 + v4 + 1);
    v8 = v6;
  }
  v18 = *(_QWORD *)(a1 + 32);
  v19 = v18 + 2 * v10;
  if ( (_DWORD)v10 != v4 )
    sub_1E5DD16B4D0(v18 + 2 * (v8 + v10), v18 + 2 * v10, 2LL * (v4 - (int)v10));
  sub_1E5DD16B4D0(v19, a3, 2 * v6);
  *(_DWORD *)(a1 + 12) += v6;
  *(_DWORD *)(a1 + 16) += v13;
  v20 = *(int *)(a1 + 12);
  *(_BYTE *)(a1 + 3718) = 1;
  *(_WORD *)(*(_QWORD *)(a1 + 32) + 2 * v20) = 0;
  return 1;
}

