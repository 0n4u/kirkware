// RVA 0x3d5ff0  size 455 B  kind function
// class -
// symbol sub_1E5DCFD5FF0  category unclassified
// body is Hex-Rays output, unmodified: 003d5ff0.c
// RVA 0x3D5FF0  EA 0x1E5DCFD5FF0  size 455
// name sub_1E5DCFD5FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD5FF0(__int64 a1, __int64 a2, int a3, int *a4)
{
  int v4; // eax
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v7; // r14
  int v8; // ebx
  int v9; // edi
  __int64 (__fastcall *v14)(__int64, _QWORD *); // rax
  __int64 v15; // rcx
  unsigned int v16[4]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-A8h] BYREF
  int v18; // [rsp+50h] [rbp-98h]

  v4 = *(_DWORD *)(a1 + 32);
  v5 = a2 + 152;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = a2 + 104;
  v8 = 0;
  v16[0] = 0;
  v9 = 0;
  if ( *(_DWORD *)(a2 + 96) != v4 )
  {
    v16[0] = 6;
    goto LABEL_3;
  }
  if ( a3 != 2 )
    return 19;
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 8LL) & 1) != 0 )
  {
    sub_1E5DCF7CD10(v6, *(_QWORD *)(a2 + 120));
    *(_QWORD *)(v7 + 16) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 240) + 8LL) &= ~1u;
  }
  if ( sub_1E5DCF7C0F0((__int64 *)a2, 2, a4) )
  {
    v16[0] = 98;
LABEL_3:
    if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 8LL) & 1) != 0 )
    {
      sub_1E5DCF7CD10(v6, *(_QWORD *)(v7 + 16));
      *(_QWORD *)(v7 + 16) = 0;
      *(_DWORD *)(*(_QWORD *)(a2 + 240) + 8LL) &= ~1u;
    }
    goto LABEL_5;
  }
  *(_QWORD *)(v7 + 16) = sub_1E5DCF7CE50(v6, *(_DWORD *)(v7 + 8), 0, *(_DWORD *)v7, 0, (int *)v16);
  if ( v16[0] )
    goto LABEL_3;
  *(_DWORD *)(*(_QWORD *)(a2 + 240) + 8LL) |= 1u;
  v8 = -64 * *(_DWORD *)(a2 + 144);
  v9 = (*(_DWORD *)v7 - *(_DWORD *)(a2 + 148)) << 6;
  if ( a4 )
  {
    v8 = *a4 - (*(_DWORD *)(a2 + 144) << 6);
    v9 += a4[1];
  }
  if ( v8 || v9 )
    sub_1E5DCF78900(v5, v8, v9);
  v14 = *(__int64 (__fastcall **)(__int64, _QWORD *))(a1 + 104);
  v15 = *(_QWORD *)(a1 + 96);
  v17[0] = v7;
  v17[1] = v5;
  v18 = 0;
  v16[0] = v14(v15, v17);
  if ( v16[0] )
    goto LABEL_3;
  *(_DWORD *)(a2 + 96) = 1651078259;
LABEL_5:
  if ( v8 || v9 )
    sub_1E5DCF78900(v5, -v8, -v9);
  return v16[0];
}

