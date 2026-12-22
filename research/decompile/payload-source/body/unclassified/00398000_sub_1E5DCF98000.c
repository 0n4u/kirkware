// RVA 0x398000  size 122 B  kind function
// class -
// symbol sub_1E5DCF98000  category unclassified
// body is Hex-Rays output, unmodified: 00398000.c
// RVA 0x398000  EA 0x1E5DCF98000  size 122
// name sub_1E5DCF98000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98000(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // r9
  __int64 v4; // r10
  __int64 v5; // rdx
  unsigned __int8 *v6; // r8
  __int64 v7; // rax

  v2 = *(_DWORD **)(a1 + 736);
  if ( !v2 )
    return 6;
  v4 = 0;
  *a2 = v2[1];
  for ( a2[1] = *v2; (unsigned int)v4 < v2[1]; a2[2 * v5 + 5] = *(_DWORD *)(*((_QWORD *)v6 + 1) + 4LL * *v6 - 4) )
  {
    v5 = 2LL * (unsigned int)v4;
    v6 = (unsigned __int8 *)&v2[6 * v4 + 42];
    v7 = *(_QWORD *)&v2[2 * v4 + 2];
    v4 = (unsigned int)(v4 + 1);
    *(_QWORD *)&a2[2 * v5 + 2] = v7;
    a2[2 * v5 + 4] = **((_DWORD **)v6 + 1);
  }
  return 0;
}

