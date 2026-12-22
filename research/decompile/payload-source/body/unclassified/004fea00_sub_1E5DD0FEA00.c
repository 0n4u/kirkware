// RVA 0x4fea00  size 146 B  kind function
// class -
// symbol sub_1E5DD0FEA00  category unclassified
// body is Hex-Rays output, unmodified: 004fea00.c
// RVA 0x4FEA00  EA 0x1E5DD0FEA00  size 146
// name sub_1E5DD0FEA00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FEA00(__int64 a1)
{
  void *v2; // rcx
  int v3; // ecx
  int v4; // ecx
  __int64 result; // rax
  __int64 v6; // rcx

  v2 = *(void **)(a1 + 40);
  if ( v2 )
    sub_1E5DD1016D0(v2);
  v3 = *(_DWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  if ( !v3 )
    goto LABEL_10;
  v4 = v3 - 1;
  if ( !v4 )
  {
    result = *(_QWORD *)(a1 + 32) != 0 ? 0xFFFFFF69 : 0;
    goto LABEL_11;
  }
  if ( (unsigned int)(v4 - 1) <= 1 )
  {
    result = 4294967145LL;
    if ( *(_QWORD *)(a1 + 32) == 1 )
      result = 0;
  }
  else
  {
LABEL_10:
    result = 4294967145LL;
  }
LABEL_11:
  v6 = *(unsigned __int8 *)(a1 + 28);
  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  if ( !(_DWORD)result )
    return sub_1E5DD116BB0(v6, a1);
  return result;
}

