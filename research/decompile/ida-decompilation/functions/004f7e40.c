// RVA 0x4F7E40  EA 0x1E5DD0F7E40  size 300
// name sub_1E5DD0F7E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F7E40(__int64 a1, unsigned __int64 *a2, __int64 *a3, unsigned __int64 *a4, int a5)
{
  __int64 v5; // r10
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rsi
  unsigned __int64 v16; // rcx
  unsigned int v17; // r8d
  int v18; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // ecx

  v5 = *(_QWORD *)(a1 + 432);
  v8 = *(int *)(a1 + 100);
  v9 = *(_QWORD *)(a1 + 136) + (v5 & *(int *)(a1 + 104));
  v10 = v8;
  if ( *(_DWORD *)(a1 + 88) <= (int)v8 )
    v10 = *(_DWORD *)(a1 + 88);
  v13 = *(_QWORD *)(a1 + 424) * v8 + v10 - v5;
  v14 = v13;
  if ( *a2 <= v13 )
    v14 = *a2;
  if ( *(int *)(a1 + 132) < 0 )
    return 4294967287LL;
  if ( a3 )
  {
    if ( *a3 )
    {
      sub_1E5DD16B4D0(*a3, v9, v14);
      *a3 += v14;
    }
    else
    {
      *a3 = v9;
    }
  }
  *a2 -= v14;
  v16 = v14 + *(_QWORD *)(a1 + 432);
  *(_QWORD *)(a1 + 432) = v16;
  if ( a4 )
    *a4 = v16;
  v17 = *(_DWORD *)(a1 + 772);
  v18 = *(_DWORD *)(a1 + 100);
  v19 = 1 << ((v17 >> 6) & 0x3F);
  if ( v14 >= v13 )
  {
    if ( v18 == v19 )
    {
      v20 = *(_DWORD *)(a1 + 88);
      if ( v20 >= v18 )
      {
        ++*(_QWORD *)(a1 + 424);
        v21 = v20 - v18;
        *(_DWORD *)(a1 + 88) = v21;
        *(_DWORD *)(a1 + 772) = v17 & 0xFFFFFFF7 | (v21 != 0 ? 8 : 0);
      }
    }
  }
  else if ( v18 == v19 || a5 )
  {
    return 3;
  }
  return 1;
}

