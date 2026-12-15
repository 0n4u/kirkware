// RVA 0x502860  size 518 B  kind function
// class -
// symbol sub_1E5DD102860  category unclassified
// body is Hex-Rays output, unmodified: 00502860.c
// RVA 0x502860  EA 0x1E5DD102860  size 518
// name sub_1E5DD102860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD102860(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v8; // rsi
  __int64 v10; // rdi
  _BYTE *v11; // r12
  _BYTE *v12; // r15
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rbp
  __int64 result; // rax
  char v17; // cl
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rbp
  char v21; // al

  v8 = a3;
  if ( a2 > 1 )
    return 4294967263LL;
  v10 = *a4;
  if ( (unsigned __int64)*a4 > 0xF )
    return 4294967263LL;
  if ( a3 )
  {
    v11 = a6;
    v12 = a7;
    if ( a2 )
    {
      while ( 1 )
      {
        --v8;
        if ( !v10 )
        {
          if ( (unsigned int)sub_1E5DD128B60(0x2000000) && ((a1 >> 2) & 3) != 0 )
            v18 = 4 - ((a1 >> 2) & 3);
          else
            v18 = 0;
          v19 = *(_QWORD *)(a1 + 8);
          v20 = v18;
          if ( v18 != v19 )
          {
            memmove((void *)(a1 + 16 + 4LL * v18), (const void *)(a1 + 4 * (v19 + 4)), 16 * (*(_DWORD *)a1 + 1));
            *(_QWORD *)(a1 + 8) = v20;
          }
          result = (unsigned int)sub_1E5DD128B60(0x2000000)
                 ? sub_1E5DD1287E0(a1, 1, a5, a5)
                 : sub_1E5DD1046E0(a1, a5, a5);
          if ( (_DWORD)result )
            break;
        }
        v21 = *v11++ ^ *(_BYTE *)(v10 + a5);
        *v12++ = v21;
        *(_BYTE *)(v10 + a5) = v21;
        v10 = ((_BYTE)v10 + 1) & 0xF;
        if ( !v8 )
          goto LABEL_30;
      }
    }
    else
    {
      while ( 1 )
      {
        --v8;
        if ( !v10 )
        {
          v13 = (unsigned int)sub_1E5DD128B60(0x2000000) && ((a1 >> 2) & 3) != 0 ? 4 - ((a1 >> 2) & 3) : 0;
          v14 = *(_QWORD *)(a1 + 8);
          v15 = v13;
          if ( v13 != v14 )
          {
            memmove((void *)(a1 + 16 + 4LL * v13), (const void *)(a1 + 4 * (v14 + 4)), 16 * (*(_DWORD *)a1 + 1));
            *(_QWORD *)(a1 + 8) = v15;
          }
          result = (unsigned int)sub_1E5DD128B60(0x2000000)
                 ? sub_1E5DD1287E0(a1, 1, a5, a5)
                 : sub_1E5DD1046E0(a1, a5, a5);
          if ( (_DWORD)result )
            break;
        }
        v17 = v12[a6 - a7];
        *v12++ = *(_BYTE *)(v10 + a5) ^ v17;
        *(_BYTE *)(v10 + a5) = v17;
        v10 = ((_BYTE)v10 + 1) & 0xF;
        if ( !v8 )
          goto LABEL_30;
      }
    }
  }
  else
  {
LABEL_30:
    *a4 = v10;
    return 0;
  }
  return result;
}

