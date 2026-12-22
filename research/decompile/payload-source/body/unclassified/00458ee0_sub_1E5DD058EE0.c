// RVA 0x458ee0  size 120 B  kind function
// class -
// symbol sub_1E5DD058EE0  category unclassified
// body is Hex-Rays output, unmodified: 00458ee0.c
// RVA 0x458EE0  EA 0x1E5DD058EE0  size 120
// name sub_1E5DD058EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD058EE0(__int64 a1, __int64 a2)
{
  __int128 *v3; // rdx
  __int64 v6; // rdx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  sub_1E5DD059860(a2, a1, a1);
  _XMM5 = *v3;
  _RAX = v3 + 1;
  v6 = 13;
  do
  {
    __asm { aesenc  xmm5, xmmword ptr [rax] }
    ++_RAX;
    --v6;
  }
  while ( v6 );
  __asm { aesenclast xmm5, xmmword ptr [r8+0E0h] }
  v9 = _XMM5;
  sub_1E5DD05A380(_R8 + 240, &v9, (unsigned int)(unsigned __int8)v6 + 14);
  return 0;
}

