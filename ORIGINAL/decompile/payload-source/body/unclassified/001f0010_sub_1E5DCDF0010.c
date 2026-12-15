// RVA 0x1f0010  size 78 B  kind function
// class -
// symbol sub_1E5DCDF0010  category unclassified
// body is Hex-Rays output, unmodified: 001f0010.c
// RVA 0x1F0010  EA 0x1E5DCDF0010  size 78
// name sub_1E5DCDF0010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF0010(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCDF1B60(a1, v3, a2);
  *(_OWORD *)v3 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  *(_QWORD *)(v3 + 24) = 0;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_BYTE *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  result = *(unsigned int *)(a2 + 32);
  *(_DWORD *)(v3 + 32) = result;
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}

