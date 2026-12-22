// RVA 0x1CC6B0  EA 0x1E5DCDCC6B0  size 214
// name sub_1E5DCDCC6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDCC6B0(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // eax
  signed __int64 v7; // rsi
  void **v8; // r14
  signed __int64 i; // rbx

  v4 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 == v4 )
  {
    v5 = *(_DWORD *)a1 + 1;
    if ( v4 )
      v6 = v4 + v4 / 2;
    else
      v6 = 8;
    if ( v6 > v5 )
      v5 = v6;
    sub_1E5DCDDF040(a1, (unsigned int)v5);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * (int)(*(_DWORD *)a1)++) = a2;
  if ( *(_BYTE *)(a2 + 182) )
  {
    v7 = *(int *)(a2 + 400);
    v8 = (void **)(a2 + 408);
    if ( (unsigned __int64)v7 > 1 )
      qsort(*v8, v7, 8u, (_CoreCrtNonSecureSearchSortCompareFunction)CompareFunction);
    if ( v7 > 0 )
    {
      for ( i = 0; i < v7; ++i )
      {
        if ( *(_BYTE *)(*((_QWORD *)*v8 + i) + 182LL) )
          sub_1E5DCDCC6B0(a1);
      }
    }
  }
}

