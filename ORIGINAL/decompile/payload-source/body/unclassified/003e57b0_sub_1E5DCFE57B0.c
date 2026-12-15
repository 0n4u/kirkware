// RVA 0x3e57b0  size 679 B  kind function
// class -
// symbol sub_1E5DCFE57B0  category unclassified
// body is Hex-Rays output, unmodified: 003e57b0.c
// RVA 0x3E57B0  EA 0x1E5DCFE57B0  size 679
// name sub_1E5DCFE57B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE57B0(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v4; // r15d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 v9; // rcx
  _DWORD *v10; // r12
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rsi
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax

  v4 = 0;
  v5 = a2 - 10024;
  if ( !v5 )
  {
    *(_QWORD *)(a1 + 832) = *a3;
    *(_BYTE *)(a1 + 2615) = 2;
    *(_BYTE *)(a1 + 2648) = 0;
    v9 = *(_QWORD *)(a1 + 4576);
    goto LABEL_38;
  }
  v6 = v5 - 13;
  if ( !v6 )
  {
    v18 = *a3;
    *(_QWORD *)(a1 + 496) = *a3;
    if ( !v18 )
      *(_QWORD *)(a1 + 496) = sub_1E5DD0CBFC0(2);
    return v4;
  }
  v7 = v6 - 63;
  if ( !v7 )
  {
    v10 = (_DWORD *)*a3;
    v11 = (__int64 *)(a1 + 248);
    if ( *(_QWORD *)(a1 + 248) )
    {
      sub_1E5DCFF7940(a1, 1, 2);
      if ( *(_DWORD *)(a1 + 224) == 2 )
      {
        *(_QWORD *)(a1 + 216) = 0;
        *(_DWORD *)(a1 + 224) = 0;
      }
      v12 = *v11;
      if ( *(_QWORD *)(*v11 + 248) == *(_QWORD *)(a1 + 2680) )
        *(_QWORD *)(a1 + 2680) = 0;
      if ( *(_QWORD *)(v12 + 256) == *(_QWORD *)(a1 + 2688) )
        *(_QWORD *)(a1 + 2688) = 0;
      if ( *(_QWORD *)(v12 + 264) == *(_QWORD *)(a1 + 3240) )
      {
        v13 = *(_QWORD *)(a1 + 232);
        if ( v13 )
          v14 = *(_QWORD *)(v13 + 232);
        else
          v14 = 0;
        *(_QWORD *)(a1 + 3240) = v14;
      }
      *(_DWORD *)(*v11 + 8) = *(_DWORD *)(v12 + 8) - 1;
      sub_1E5DCFF7980(a1, 1);
      *v11 = 0;
      v15 = a1 + 248;
    }
    else
    {
      v15 = a1 + 248;
    }
    if ( v10 && *v10 == 2115074590 )
    {
      *v11 = (__int64)v10;
      sub_1E5DCFF7940(a1, 1, 2);
      ++*(_DWORD *)(*v11 + 8);
      v16 = (_QWORD *)*v11;
      if ( (*(_BYTE *)(*v11 + 4) & 8) != 0 )
      {
        *(_DWORD *)(a1 + 224) = 2;
        *(_QWORD *)(a1 + 216) = v16 + 25;
        v15 = a1 + 248;
      }
      if ( v16[31] )
      {
        sub_1E5DCFEDB20(*(LPVOID *)(a1 + 2680));
        v16 = *(_QWORD **)v15;
        *(_QWORD *)(a1 + 2680) = *(_QWORD *)(*(_QWORD *)v15 + 248LL);
      }
      if ( v16[32] )
      {
        sub_1E5DCFF8DD0(a1 + 2688);
        v16 = *(_QWORD **)v15;
        *(_QWORD *)(a1 + 2688) = *(_QWORD *)(*(_QWORD *)v15 + 256LL);
      }
      v17 = v16[33];
      if ( v17 )
        *(_QWORD *)(a1 + 3240) = v17;
      sub_1E5DCFF7980(a1, 1);
    }
    return v4;
  }
  if ( v7 != 169 )
    return 48;
  v4 = sub_1E5DCFE0660(a1 + 840, *a3, 0);
  if ( !v4 )
  {
    v9 = *(_QWORD *)(a1 + 4576);
    *(_BYTE *)(a1 + 2615) = 3;
    *(_BYTE *)(a1 + 2648) = 0;
LABEL_38:
    sub_1E5DCFDFE80(v9);
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4576));
    *(_QWORD *)(a1 + 4568) = 0;
    *(_QWORD *)(a1 + 4576) = 0;
  }
  return v4;
}

