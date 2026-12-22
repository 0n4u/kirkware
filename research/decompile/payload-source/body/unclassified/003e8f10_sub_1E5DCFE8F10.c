// RVA 0x3e8f10  size 161 B  kind function
// class -
// symbol sub_1E5DCFE8F10  category unclassified
// body is Hex-Rays output, unmodified: 003e8f10.c
// RVA 0x3E8F10  EA 0x1E5DCFE8F10  size 161
// name sub_1E5DCFE8F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFE8F10(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 *v4; // rdx

  v2 = *(__int64 **)a1;
  if ( v2 )
  {
    while ( 1 )
    {
      if ( v2[2] < (unsigned __int64)v2[3] )
        return;
      v3 = *v2;
      *(_QWORD *)a1 = *v2;
      if ( *(__int64 **)(a1 + 8) == v2 )
        *(_QWORD *)(a1 + 8) = v3;
      v4 = *(__int64 **)(a1 + 24);
      if ( v4 )
        break;
      if ( *(_QWORD *)(a1 + 32) > *(_QWORD *)(a1 + 40) || (*(_BYTE *)(a1 + 56) & 2) != 0 )
        goto LABEL_11;
      *v2 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = v2;
LABEL_13:
      v2 = *(__int64 **)a1;
      if ( !*(_QWORD *)a1 )
        return;
    }
    if ( v4[2] >= (unsigned __int64)v4[3] )
    {
LABEL_11:
      off_1E5DD2F6DA0(v2);
    }
    else
    {
      *v2 = 0;
      v2[3] = 0;
      v2[2] = 0;
      *v2 = *v4;
      ++v4[2];
      *v4 = (__int64)v2;
    }
    --*(_QWORD *)(a1 + 32);
    goto LABEL_13;
  }
}

