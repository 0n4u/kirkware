// RVA 0x5287e0  size 107 B  kind function
// class -
// symbol sub_1E5DD1287E0  category unclassified
// body is Hex-Rays output, unmodified: 005287e0.c
// RVA 0x5287E0  EA 0x1E5DD1287E0  size 107
// name sub_1E5DD1287E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1287E0(__int64 a1, int a2, __m128 *a3, _OWORD *a4)
{
  __m128 *v4; // rax
  int v6; // r8d

  v4 = (__m128 *)(a1 + 4LL * *(_QWORD *)(a1 + 8));
  _XMM0 = _mm_xor_ps(*a3, v4[1]);
  v6 = *(_DWORD *)a1 - 1;
  _RAX = v4 + 2;
  if ( a2 )
  {
    if ( *(_DWORD *)a1 != 1 )
    {
      do
      {
        __asm { aesenc  xmm0, xmmword ptr [rax] }
        ++_RAX;
        --v6;
      }
      while ( v6 );
    }
    __asm { aesenclast xmm0, xmmword ptr [rax] }
    *a4 = _XMM0;
    return 0;
  }
  else
  {
    if ( *(_DWORD *)a1 != 1 )
    {
      do
      {
        __asm { aesdec  xmm0, xmmword ptr [rax] }
        ++_RAX;
        --v6;
      }
      while ( v6 );
    }
    __asm { aesdeclast xmm0, xmmword ptr [rax] }
    *a4 = _XMM0;
    return 0;
  }
}

