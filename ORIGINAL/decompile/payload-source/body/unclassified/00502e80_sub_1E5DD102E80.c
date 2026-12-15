// RVA 0x502e80  size 302 B  kind function
// class -
// symbol sub_1E5DD102E80  category unclassified
// body is Hex-Rays output, unmodified: 00502e80.c
// RVA 0x502E80  EA 0x1E5DD102E80  size 302
// name sub_1E5DD102E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD102E80(unsigned __int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  __int64 v6; // rbx
  unsigned int v8; // ecx
  __int64 v11; // r14
  _BYTE *v13; // r15
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rsi
  unsigned int v17; // eax

  v6 = *a3;
  v8 = 0;
  v11 = a2;
  if ( (unsigned __int64)*a3 > 0xF )
    return 4294967263LL;
  if ( a2 )
  {
    v13 = a6;
    while ( 1 )
    {
      --v11;
      if ( !v6 )
      {
        v14 = (unsigned int)sub_1E5DD128B60(0x2000000) && ((a1 >> 2) & 3) != 0 ? 4 - ((a1 >> 2) & 3) : 0;
        v15 = *(_QWORD *)(a1 + 8);
        v16 = v14;
        if ( v14 != v15 )
        {
          memmove((void *)(a1 + 16 + 4LL * v14), (const void *)(a1 + 4 * (v15 + 4)), 16 * (*(_DWORD *)a1 + 1));
          *(_QWORD *)(a1 + 8) = v16;
        }
        v17 = (unsigned int)sub_1E5DD128B60(0x2000000) ? sub_1E5DD1287E0(a1, 1, a4, a4) : sub_1E5DD1046E0(a1, a4, a4);
        v8 = v17;
        if ( v17 )
          break;
      }
      *v13 = *(_BYTE *)(v6 + a4) ^ v13[a5 - (_QWORD)a6];
      ++v13;
      v6 = ((_BYTE)v6 + 1) & 0xF;
      if ( !v11 )
        goto LABEL_17;
    }
  }
  else
  {
LABEL_17:
    *a3 = v6;
  }
  return v8;
}

