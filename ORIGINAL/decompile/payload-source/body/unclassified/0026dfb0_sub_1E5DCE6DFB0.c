// RVA 0x26dfb0  size 450 B  kind function
// class -
// symbol sub_1E5DCE6DFB0  category unclassified
// body is Hex-Rays output, unmodified: 0026dfb0.c
// RVA 0x26DFB0  EA 0x1E5DCE6DFB0  size 450
// name sub_1E5DCE6DFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6DFB0(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // si
  int v4; // edx
  _DWORD *v6; // rdx
  __int64 v7; // r8
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r8d
  __int64 v12; // rax
  int v13; // edx
  _DWORD *i; // rcx
  __int64 v15; // rax
  _DWORD *v16; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v17; // [rsp+28h] [rbp-10h]

  v1 = a1 + 88;
  v2 = 0;
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 16LL);
  if ( v4 == 9999 )
    return 0;
  if ( v4 <= 0 )
  {
    v11 = ~v4;
    if ( ~v4 < 0x40000000 )
    {
      v15 = *(_QWORD *)(a1 + 192);
      if ( *(_QWORD *)(a1 + 184) != v15 )
      {
        if ( *(_DWORD *)(v15 - 112) == v11 || (v1 = a1 + 88, !v4) )
          v2 = 1;
      }
    }
    else
    {
      sub_1E5DCE45150(**(__int64 ***)(a1 + 72), &v16, v11);
      v12 = *(_QWORD *)(a1 + 192);
      v13 = -1;
      if ( *(_QWORD *)(a1 + 184) != v12 )
        v13 = *(_DWORD *)(v12 - 112);
      for ( i = v16; i != v17; i += 2 )
      {
        v2 = v13 == *i;
        if ( v13 == *i )
          break;
      }
      v1 = a1 + 88;
    }
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  }
  else if ( v4 < 0x40000000 )
  {
    v2 = *(_BYTE *)(sub_1E5DCE6A8F0(*(_QWORD *)(a1 + 16), v4) + 16);
    v10 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
  }
  else
  {
    sub_1E5DCE45150(**(__int64 ***)(a1 + 72), &v16, v4);
    v6 = v16;
    if ( v16 != v17 )
    {
      v7 = *(_QWORD *)(a1 + 16);
      while ( 1 )
      {
        if ( *(_BYTE *)(v7 + 76) && *(_QWORD *)v7 == *(_QWORD *)(v7 + 8) )
          sub_1E5DCE6C060();
        v8 = *v6 + 2;
        if ( v8 >= (int)(-1431655765 * ((__int64)(*(_QWORD *)(v7 + 8) - *(_QWORD *)v7) >> 3)) || v8 < 0 )
          v9 = v7 + 32;
        else
          v9 = *(_QWORD *)v7 + 24LL * v8;
        if ( *(_BYTE *)(v9 + 16) )
          break;
        v6 += 2;
        if ( v6 == v17 )
        {
          v1 = a1 + 88;
          v10 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
          goto LABEL_31;
        }
      }
      v2 = 1;
    }
    v1 = a1 + 88;
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  }
LABEL_31:
  *(_QWORD *)v1 = v10;
  return v2;
}

