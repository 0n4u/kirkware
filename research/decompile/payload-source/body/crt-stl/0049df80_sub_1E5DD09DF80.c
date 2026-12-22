// RVA 0x49df80  size 347 B  kind function
// class -
// symbol sub_1E5DD09DF80  category crt-stl
// body is Hex-Rays output, unmodified: 0049df80.c
// RVA 0x49DF80  EA 0x1E5DD09DF80  size 347
// name sub_1E5DD09DF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD09DF80(char *a1, unsigned __int64 a2)
{
  char *v5; // rdi
  char *v6; // rbx
  char v8; // dl
  unsigned int v9; // ecx
  int result; // eax
  __int64 v17; // rax
  __m256i v42; // [rsp+40h] [rbp+0h] BYREF

  _RBP = (unsigned __int64)&v42 & 0xFFFFFFFFFFFFFFE0uLL;
  v5 = &a1[a2];
  v6 = a1;
  if ( a2 > 0x14 )
  {
    memset((void *)((unsigned __int64)&v42 & 0xFFFFFFFFFFFFFFE0uLL), 0, 0x100u);
    for ( ; v6 != v5; *(_BYTE *)(_RBP + v17) = -1 )
      v17 = (unsigned __int8)*v6++;
    __asm
    {
      vmovdqu ymm1, [rbp+110h+var_50]
      vmovdqu ymm0, [rbp+110h+var_30]
      vpmovmskb ebx, ymm0
      vmovdqu ymm0, [rbp+110h+var_70]
      vpmovmskb r10d, ymm0
      vmovdqu ymm0, [rbp+110h+var_B0]
      vpmovmskb r8d, ymm0
      vmovdqu ymm0, [rbp+110h+var_F0]
      vpmovmskb ecx, ymm0
      vpmovmskb r11d, ymm1
      vmovdqu ymm1, [rbp+110h+var_90]
      vpmovmskb r9d, ymm1
      vmovdqu ymm1, [rbp+110h+var_D0]
      vpmovmskb edx, ymm1
      vmovdqu ymm1, [rbp+110h+var_110]
      vmovd   xmm0, r9d
      vpinsrd xmm0, xmm0, r10d, 1
      vpinsrd xmm0, xmm0, r11d, 2
      vpmovmskb eax, ymm1
      vmovd   xmm2, eax
      vpinsrd xmm2, xmm2, ecx, 1
      vpinsrd xmm2, xmm2, edx, 2
      vpinsrd xmm2, xmm2, r8d, 3
      vpinsrd xmm0, xmm0, ebx, 3
      vinsertf128 ymm0, ymm2, xmm0, 1
    }
  }
  else
  {
    __asm { vpxor   xmm0, xmm0, xmm0 }
    if ( a1 != v5 )
    {
      do
      {
        v8 = *v6;
        v9 = (unsigned __int8)*v6++;
        _EDX = v8 & 0x3F;
        result = 1 << ((v9 >> 3) & 0x18);
        __asm
        {
          vmovd   xmm1, eax
          vpmovzxbq ymm2, xmm1
          vmovd   xmm1, edx
          vpsllq  ymm2, ymm2, xmm1
          vpor    ymm0, ymm2, ymm0
        }
      }
      while ( v6 != v5 );
    }
  }
  return result;
}

