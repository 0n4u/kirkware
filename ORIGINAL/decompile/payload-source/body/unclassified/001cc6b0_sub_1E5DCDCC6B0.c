// RVA 0x1cc6b0  size 214 B  kind function
// class -
// symbol sub_1E5DCDCC6B0  category unclassified
// body is Hex-Rays output, unmodified: 001cc6b0.c
// RVA 0x1CC6B0  EA 0x1E5DCDCC6B0  size 214
// name sub_1E5DCDCC6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCC6B0(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // rsi
  __int64 *v9; // r14
  __int64 i; // rbx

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
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(result + 8LL * (int)(*(_DWORD *)a1)++) = a2;
  if ( *(_BYTE *)(a2 + 182) )
  {
    v8 = *(int *)(a2 + 400);
    v9 = (__int64 *)(a2 + 408);
    if ( (unsigned __int64)v8 > 1 )
      result = sub_1E5DD0CFB00(*v9, v8, 8, sub_1E5DCDCC660);
    if ( v8 > 0 )
    {
      for ( i = 0; i < v8; ++i )
      {
        result = *v9;
        if ( *(_BYTE *)(*(_QWORD *)(*v9 + 8 * i) + 182LL) )
          result = sub_1E5DCDCC6B0(a1);
      }
    }
  }
  return result;
}

