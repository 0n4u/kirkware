// RVA 0x3e8e00  size 262 B  kind function
// class -
// symbol sub_1E5DCFE8E00  category unclassified
// body is Hex-Rays output, unmodified: 003e8e00.c
// RVA 0x3E8E00  EA 0x1E5DCFE8E00  size 262
// name sub_1E5DCFE8E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCFE8E00(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx

  result = *(_QWORD **)(a1 + 8);
  if ( result && result[3] < result[1] )
    return result;
  v3 = *(_QWORD **)(a1 + 16);
  if ( !v3 )
  {
    if ( *(_QWORD *)(a1 + 32) >= *(_QWORD *)(a1 + 40) && (*(_BYTE *)(a1 + 56) & 1) == 0 )
      return nullptr;
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 )
    {
      v3 = *(_QWORD **)v4;
      if ( *(_QWORD *)v4 )
      {
        v5 = *v3;
        --*(_QWORD *)(v4 + 16);
        *(_QWORD *)v4 = v5;
        *v3 = 0;
        v3[3] = 0;
        v3[2] = 0;
LABEL_16:
        ++*(_QWORD *)(a1 + 32);
        goto LABEL_17;
      }
      v3 = (_QWORD *)off_1E5DD2F6DB8(1);
      if ( v3 )
      {
        v6 = *(_QWORD *)(v4 + 8);
LABEL_15:
        v3[1] = v6;
        goto LABEL_16;
      }
    }
    else
    {
      v3 = (_QWORD *)off_1E5DD2F6DB8(1);
      if ( v3 )
      {
        v6 = *(_QWORD *)(a1 + 48);
        goto LABEL_15;
      }
    }
    return nullptr;
  }
  *(_QWORD *)(a1 + 16) = *v3;
  *v3 = 0;
  v3[3] = 0;
  v3[2] = 0;
LABEL_17:
  v7 = *(_QWORD **)(a1 + 8);
  result = v3;
  if ( v7 )
    *v7 = v3;
  else
    *(_QWORD *)a1 = v3;
  *(_QWORD *)(a1 + 8) = v3;
  return result;
}

