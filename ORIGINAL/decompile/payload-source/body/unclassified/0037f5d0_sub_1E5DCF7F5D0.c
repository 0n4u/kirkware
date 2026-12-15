// RVA 0x37f5d0  size 144 B  kind function
// class -
// symbol sub_1E5DCF7F5D0  category unclassified
// body is Hex-Rays output, unmodified: 0037f5d0.c
// RVA 0x37F5D0  EA 0x1E5DCF7F5D0  size 144
// name sub_1E5DCF7F5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F5D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v6; // rcx
  _DWORD *v7; // r8
  _BYTE *v8; // rdx
  unsigned __int64 v9; // r9

  result = sub_1E5DCF82C60(a2, a3);
  if ( !(_DWORD)result )
  {
    v6 = *(_QWORD *)(a2 + 32);
    v7 = *(_DWORD **)(a3 + 8);
    v8 = *(_BYTE **)(a3 + 16);
    v9 = v6 + 48LL * *(int *)(a2 + 28);
    if ( v6 < v9 )
    {
      do
      {
        *v7 = *(_DWORD *)(v6 + 16);
        v7[1] = *(_DWORD *)(v6 + 20);
        if ( (*(_WORD *)v6 & 1) != 0 )
          *v8 = 0;
        else
          *v8 = ((*(_WORD *)v6 & 2) != 0) + 1;
        v6 += 48LL;
        v7 += 2;
        ++v8;
      }
      while ( v6 < v9 );
      return 0;
    }
  }
  return result;
}

