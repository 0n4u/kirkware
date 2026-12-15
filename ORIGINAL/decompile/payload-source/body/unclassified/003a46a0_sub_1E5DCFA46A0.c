// RVA 0x3a46a0  size 73 B  kind function
// class -
// symbol sub_1E5DCFA46A0  category unclassified
// body is Hex-Rays output, unmodified: 003a46a0.c
// RVA 0x3A46A0  EA 0x1E5DCFA46A0  size 73
// name sub_1E5DCFA46A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA46A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rbx

  result = *(unsigned int *)(a2 + 184);
  if ( (unsigned int)result < *(_DWORD *)(a1 + 432) )
  {
    v3 = *(_QWORD *)(a1 + 440) + 252 * result;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a2 + 80))(a2, 0);
    *(_DWORD *)(v3 + 208) = result;
    *(_DWORD *)(v3 + 180) = result;
  }
  return result;
}

