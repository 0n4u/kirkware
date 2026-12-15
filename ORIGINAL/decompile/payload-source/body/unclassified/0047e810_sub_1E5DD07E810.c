// RVA 0x47e810  size 3602 B  kind function
// class -
// symbol sub_1E5DD07E810  category unclassified
// body is Hex-Rays output, unmodified: 0047e810.c
// RVA 0x47E810  EA 0x1E5DD07E810  size 3602
// name sub_1E5DD07E810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD07E810(__int64 _RCX, __int64 _RDX)
{
  __int64 v659; // [rsp+28h] [rbp+0h] BYREF

  _RBP = (unsigned __int64)&v659 & 0xFFFFFFFFFFFFFFE0uLL;
  __asm
  {
    vmovdqu ymm7, ymmword ptr [rcx+20h]
    vbroadcasti128 ymm6, xmmword ptr [rdx+10h]
    vbroadcasti128 ymm12, xmmword ptr [rdx+20h]
    vbroadcasti128 ymm13, xmmword ptr [rdx+70h]
    vbroadcasti128 ymm10, xmmword ptr [rdx]
    vbroadcasti128 ymm11, xmmword ptr [rdx+30h]
    vbroadcasti128 ymm8, xmmword ptr [rdx+40h]
    vbroadcasti128 ymm14, xmmword ptr [rdx+60h]
    vbroadcasti128 ymm9, xmmword ptr [rdx+50h]
    vpunpcklqdq ymm1, ymm12, ymm11
    vpunpcklqdq ymm0, ymm10, ymm6
    vpblendd ymm0, ymm0, ymm1, 0F0h
    vmovq   xmm1, qword ptr [rcx+40h]
    vpinsrq xmm1, xmm1, qword ptr [rcx+48h], 1
    vmovdqu [rbp+240h+var_1C0], ymm0
    vpaddq  ymm0, ymm0, ymmword ptr [rcx]
    vpaddq  ymm5, ymm0, ymm7
    vmovq   xmm0, qword ptr [rcx+50h]
    vpinsrq xmm0, xmm0, qword ptr [rcx+58h], 1
    vinsertf128 ymm0, ymm1, xmm0, 1
    vpxor   ymm1, ymm0, cs:ymmword_1E5DD1C9AE0
    vpxor   ymm2, ymm1, ymm5
    vpshufd ymm4, ymm2, 0B1h
    vpaddq  ymm3, ymm4, cs:ymmword_1E5DD1C9AC0
    vpxor   ymm0, ymm3, ymm7
    vpshufb ymm2, ymm0, cs:ymmword_1E5DD1C9760
    vpunpckhqdq ymm1, ymm10, ymm6
    vpunpckhqdq ymm0, ymm12, ymm11
    vpblendd ymm0, ymm1, ymm0, 0F0h
    vmovdqu [rbp+240h+var_1A0], ymm0
    vpaddq  ymm0, ymm0, ymm5
    vpaddq  ymm5, ymm0, ymm2
    vpxor   ymm0, ymm4, ymm5
    vpshufb ymm4, ymm0, cs:ymmword_1E5DD1C9740
    vpunpckhqdq ymm15, ymm13, ymm8
    vmovdqu [rbp+240h+var_C0], ymm7
    vpaddq  ymm7, ymm4, ymm3
    vpxor   ymm0, ymm7, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm6, ymm0, ymm1
    vpunpcklqdq ymm0, ymm9, ymm14
    vpunpcklqdq ymm2, ymm13, ymm8
    vpblendd ymm1, ymm2, ymm0, 0F0h
    vmovdqu [rbp+240h+var_180], ymm1
    vpermq  ymm0, ymm5, 93h
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm5, ymm1, ymm6
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm5
    vpshufd ymm3, ymm1, 0B1h
    vpermq  ymm0, ymm7, 39h ; '9'
    vpaddq  ymm4, ymm0, ymm3
    vpxor   ymm1, ymm4, ymm6
    vpshufb ymm2, ymm1, cs:ymmword_1E5DD1C9760
    vpunpckhqdq ymm0, ymm9, ymm14
    vpblendd ymm0, ymm15, ymm0, 0F0h
    vmovdqu [rbp+240h+var_160], ymm0
    vpaddq  ymm0, ymm0, ymm5
    vpaddq  ymm5, ymm0, ymm2
    vpxor   ymm1, ymm3, ymm5
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9740
    vpaddq  ymm4, ymm3, ymm4
    vpxor   ymm0, ymm4, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm2, ymm0, ymm1
    vbroadcasti128 ymm1, xmmword ptr [rdx+60h]
    vpermq  ymm0, ymm5, 39h ; '9'
    vpunpcklqdq ymm14, ymm13, ymm12
    vpunpckhqdq ymm13, ymm8, ymm1
    vpblendd ymm1, ymm14, ymm13, 0F0h
    vmovdqu [rbp+240h+var_140], ymm1
    vpaddq  ymm1, ymm0, ymm1
    vpermq  ymm0, ymm3, 4Eh ; 'N'
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm1, ymm0, ymm5
    vpshufd ymm3, ymm1, 0B1h
    vpermq  ymm0, ymm4, 93h
    vpaddq  ymm4, ymm0, ymm3
    vpxor   ymm1, ymm4, ymm2
    vpshufb ymm2, ymm1, cs:ymmword_1E5DD1C9760
    vbroadcasti128 ymm0, xmmword ptr [rdx+70h]
    vpalignr ymm0, ymm11, ymm0, 8
    vpunpcklqdq ymm1, ymm9, ymm8
    vpblendd ymm0, ymm1, ymm0, 0F0h
    vmovdqu [rbp+240h+var_120], ymm0
    vpaddq  ymm0, ymm0, ymm5
    vpaddq  ymm5, ymm0, ymm2
    vpxor   ymm1, ymm3, ymm5
    vpshufb ymm7, ymm1, cs:ymmword_1E5DD1C9740
    vpaddq  ymm8, ymm7, ymm4
    vpxor   ymm0, ymm8, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm3, ymm0, ymm1
    vpunpckhqdq ymm2, ymm12, ymm10
    vpblendd ymm0, ymm9, ymm10, 33h ; '3'
    vpblendd ymm1, ymm2, ymm0, 0F0h
    vmovdqu [rbp+240h+var_100], ymm1
    vpermq  ymm0, ymm5, 93h
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm6, ymm1, ymm3
    vpermq  ymm0, ymm7, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm4, ymm1, 0B1h
    vpermq  ymm0, ymm8, 39h ; '9'
    vpaddq  ymm5, ymm0, ymm4
    vbroadcasti128 ymm0, xmmword ptr [rdx+60h]
    vpxor   ymm1, ymm5, ymm3
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9760
    vbroadcasti128 ymm1, xmmword ptr [rdx+10h]
    vpalignr ymm2, ymm0, ymm1, 8
    vpblendd ymm0, ymm11, ymm1, 33h ; '3'
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vmovdqu [rbp+240h+var_E0], ymm0
    vpaddq  ymm0, ymm0, ymm6
    vpaddq  ymm6, ymm0, ymm3
    vpxor   ymm1, ymm4, ymm6
    vpshufb ymm4, ymm1, cs:ymmword_1E5DD1C9740
    vpaddq  ymm8, ymm4, ymm5
    vpxor   ymm0, ymm8, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm7, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx+60h]
    vpalignr ymm2, ymm0, ymm9, 8
    vbroadcasti128 ymm0, xmmword ptr [rdx+70h]
    vpunpckhqdq ymm11, ymm12, ymm0
    vpblendd ymm0, ymm2, ymm11, 0F0h
    vpermq  ymm1, ymm6, 39h ; '9'
    vbroadcasti128 ymm6, xmmword ptr [rdx+40h]
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm5, ymm1, ymm7
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm5
    vpshufd ymm3, ymm1, 0B1h
    vpermq  ymm0, ymm8, 93h
    vpaddq  ymm4, ymm0, ymm3
    vbroadcasti128 ymm0, xmmword ptr [rdx+60h]
    vpxor   ymm1, ymm4, ymm7
    vpshufb ymm2, ymm1, cs:ymmword_1E5DD1C9760
    vbroadcasti128 ymm1, xmmword ptr [rdx+10h]
    vpblendd ymm0, ymm0, ymm1, 33h ; '3'
    vpunpcklqdq ymm12, ymm6, ymm10
    vpblendd ymm0, ymm12, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm5
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm7, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm8, ymm7, ymm4
    vpxor   ymm0, ymm8, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm3, ymm0, ymm1
    vbroadcasti128 ymm1, xmmword ptr [rdx+10h]
    vbroadcasti128 ymm0, xmmword ptr [rdx+30h]
    vpunpckhqdq ymm0, ymm1, ymm0
    vpalignr ymm2, ymm9, ymm6, 8
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm5, 93h
    vpaddq  ymm1, ymm0, ymm1
    vbroadcasti128 ymm2, xmmword ptr [rdx+20h]
    vpaddq  ymm6, ymm1, ymm3
    vpermq  ymm0, ymm7, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vbroadcasti128 ymm7, xmmword ptr [rdx+70h]
    vpshufd ymm4, ymm1, 0B1h
    vpunpcklqdq ymm2, ymm2, ymm7
    vpermq  ymm0, ymm8, 39h ; '9'
    vbroadcasti128 ymm8, xmmword ptr [rdx+30h]
    vpaddq  ymm5, ymm0, ymm4
    vpxor   ymm1, ymm5, ymm3
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9760
    vpblendd ymm0, ymm10, ymm8, 33h ; '3'
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm6, ymm1, ymm3
    vpxor   ymm0, ymm4, ymm6
    vpshufb ymm4, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm5, ymm4, ymm5
    vpxor   ymm0, ymm5, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm3, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx+10h]
    vpunpckhqdq ymm2, ymm8, ymm0
    vbroadcasti128 ymm0, xmmword ptr [rdx+60h]
    vpunpckhqdq ymm0, ymm0, ymm9
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm6, 39h ; '9'
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm6, ymm1, ymm3
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm4, ymm1, 0B1h
    vpermq  ymm0, ymm5, 93h
    vpaddq  ymm5, ymm0, ymm4
    vbroadcasti128 ymm0, xmmword ptr [rdx+60h]
    vpunpcklqdq ymm0, ymm0, ymm7
    vpxor   ymm1, ymm5, ymm3
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9760
    vbroadcasti128 ymm1, xmmword ptr [rdx+40h]
    vpunpckhqdq ymm2, ymm1, ymm10
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm6, ymm1, ymm3
    vpxor   ymm0, ymm4, ymm6
    vpshufb ymm4, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm7, ymm4, ymm5
    vpxor   ymm0, ymm7, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm5, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx+70h]
    vbroadcasti128 ymm1, xmmword ptr [rdx+10h]
    vpalignr ymm2, ymm1, ymm0, 8
    vbroadcasti128 ymm0, xmmword ptr [rdx+20h]
    vpshufd ymm0, ymm0, 4Eh ; 'N'
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm6, 93h
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm6, ymm1, ymm5
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm3, ymm1, 0B1h
    vpermq  ymm0, ymm7, 39h ; '9'
    vpaddq  ymm4, ymm0, ymm3
    vbroadcasti128 ymm0, xmmword ptr [rdx+40h]
    vpunpcklqdq ymm0, ymm0, ymm8
    vpxor   ymm1, ymm4, ymm5
    vpshufb ymm2, ymm1, cs:ymmword_1E5DD1C9760
    vpunpcklqdq ymm10, ymm9, ymm10
    vpblendd ymm0, ymm0, ymm10, 0F0h
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm7, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm8, ymm7, ymm4
    vpxor   ymm0, ymm8, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm3, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx+20h]
    vbroadcasti128 ymm1, xmmword ptr [rdx+40h]
    vpunpckhqdq ymm2, ymm1, ymm0
    vbroadcasti128 ymm0, xmmword ptr [rdx+10h]
    vpunpcklqdq ymm0, ymm0, ymm9
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm5, 39h ; '9'
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm6, ymm1, ymm3
    vpermq  ymm0, ymm7, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm4, ymm1, 0B1h
    vpermq  ymm0, ymm8, 93h
    vbroadcasti128 ymm8, xmmword ptr [rdx]
    vpaddq  ymm5, ymm0, ymm4
    vbroadcasti128 ymm0, xmmword ptr [rdx+30h]
    vpblendd ymm2, ymm0, ymm8, 33h ; '3'
    vbroadcasti128 ymm0, xmmword ptr [rdx+20h]
    vpxor   ymm1, ymm5, ymm3
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9760
    vbroadcasti128 ymm1, xmmword ptr [rdx+70h]
    vpblendd ymm0, ymm1, ymm0, 33h ; '3'
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm6, ymm1, ymm3
    vpxor   ymm0, ymm4, ymm6
    vpshufb ymm4, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm7, ymm4, ymm5
    vpxor   ymm0, ymm7, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm5, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx+70h]
    vbroadcasti128 ymm1, xmmword ptr [rdx+10h]
    vpalignr ymm2, ymm0, ymm1, 8
    vbroadcasti128 ymm0, xmmword ptr [rdx+30h]
    vpalignr ymm0, ymm0, ymm9, 8
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm6, 93h
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm6, ymm1, ymm5
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm3, ymm1, 0B1h
    vpermq  ymm0, ymm7, 39h ; '9'
    vpaddq  ymm4, ymm0, ymm3
    vbroadcasti128 ymm0, xmmword ptr [rdx+40h]
    vpxor   ymm1, ymm4, ymm5
    vpshufb ymm2, ymm1, cs:ymmword_1E5DD1C9760
    vbroadcasti128 ymm1, xmmword ptr [rdx+60h]
    vpunpcklqdq ymm0, ymm1, ymm0
    vpunpckhqdq ymm9, ymm1, ymm8
    vpblendd ymm0, ymm9, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm7, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm8, ymm7, ymm4
    vpxor   ymm0, ymm8, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm3, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx+30h]
    vbroadcasti128 ymm1, xmmword ptr [rdx+10h]
    vpunpcklqdq ymm2, ymm1, ymm0
    vbroadcasti128 ymm1, xmmword ptr [rdx+40h]
    vbroadcasti128 ymm0, xmmword ptr [rdx]
    vpunpcklqdq ymm0, ymm0, ymm1
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm5, 39h ; '9'
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm6, ymm1, ymm3
    vpermq  ymm0, ymm7, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm4, ymm1, 0B1h
    vpermq  ymm0, ymm8, 93h
    vpaddq  ymm5, ymm0, ymm4
    vbroadcasti128 ymm0, xmmword ptr [rdx+50h]
    vpxor   ymm1, ymm5, ymm3
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9760
    vbroadcasti128 ymm1, xmmword ptr [rdx+60h]
    vpunpcklqdq ymm2, ymm1, ymm0
    vbroadcasti128 ymm1, xmmword ptr [rdx+10h]
    vpunpckhqdq ymm0, ymm0, ymm1
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vbroadcasti128 ymm2, xmmword ptr [rdx+20h]
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm6, ymm1, ymm3
    vpxor   ymm0, ymm4, ymm6
    vpshufb ymm4, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm8, ymm4, ymm5
    vpxor   ymm0, ymm8, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm7, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx]
    vbroadcasti128 ymm1, xmmword ptr [rdx+70h]
    vpalignr ymm2, ymm2, ymm0, 8
    vbroadcasti128 ymm0, xmmword ptr [rdx+30h]
    vpunpckhqdq ymm0, ymm0, ymm1
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm6, 93h
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm5, ymm1, ymm7
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm5
    vpshufd ymm3, ymm1, 0B1h
    vpermq  ymm0, ymm8, 39h ; '9'
    vbroadcasti128 ymm8, xmmword ptr [rdx+40h]
    vpaddq  ymm4, ymm0, ymm3
    vbroadcasti128 ymm0, xmmword ptr [rdx+20h]
    vpxor   ymm1, ymm4, ymm7
    vpshufb ymm2, ymm1, cs:ymmword_1E5DD1C9760
    vbroadcasti128 ymm7, xmmword ptr [rdx+60h]
    vbroadcasti128 ymm1, xmmword ptr [rdx+70h]
    vpalignr ymm0, ymm1, ymm0, 8
    vpblendd ymm0, ymm13, ymm0, 0F0h
    vbroadcasti128 ymm13, xmmword ptr [rdx+50h]
    vpaddq  ymm1, ymm0, ymm5
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm3, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm4, ymm3, ymm4
    vpxor   ymm0, ymm4, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm6, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx]
    vpblendd ymm2, ymm0, ymm7, 33h ; '3'
    vpblendd ymm0, ymm2, ymm14, 0F0h
    vbroadcasti128 ymm14, xmmword ptr [rdx+30h]
    vpermq  ymm1, ymm5, 39h ; '9'
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm5, ymm1, ymm6
    vpermq  ymm0, ymm3, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm5
    vpshufd ymm3, ymm1, 0B1h
    vpermq  ymm0, ymm4, 93h
    vpaddq  ymm4, ymm0, ymm3
    vpxor   ymm1, ymm4, ymm6
    vpshufb ymm2, ymm1, cs:ymmword_1E5DD1C9760
    vpalignr ymm0, ymm13, ymm7, 8
    vpblendd ymm0, ymm11, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm5
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm3, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm7, ymm3, ymm4
    vpxor   ymm0, ymm7, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm2, ymm0, ymm1
    vpermq  ymm1, ymm5, 93h
    vpblendd ymm0, ymm8, ymm14, 33h ; '3'
    vpblendd ymm0, ymm12, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm1
    vpermq  ymm0, ymm3, 4Eh ; 'N'
    vpaddq  ymm6, ymm1, ymm2
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm4, ymm1, 0B1h
    vpermq  ymm0, ymm7, 39h ; '9'
    vpaddq  ymm5, ymm0, ymm4
    vbroadcasti128 ymm7, xmmword ptr [rdx+10h]
    vbroadcasti128 ymm11, xmmword ptr [rdx]
    vbroadcasti128 ymm12, xmmword ptr [rdx+20h]
    vpxor   ymm1, ymm5, ymm2
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9760
    vpshufd ymm0, ymm7, 4Eh ; 'N'
    vpunpckhqdq ymm2, ymm13, ymm14
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm6, ymm1, ymm3
    vpxor   ymm0, ymm4, ymm6
    vpshufb ymm4, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm5, ymm4, ymm5
    vpxor   ymm0, ymm5, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm3, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx+60h]
    vpunpckhqdq ymm2, ymm0, ymm14
    vpblendd ymm0, ymm7, ymm0, 33h ; '3'
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm6, 39h ; '9'
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm6, ymm1, ymm3
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm4, ymm1, 0B1h
    vpermq  ymm0, ymm5, 93h
    vpaddq  ymm5, ymm0, ymm4
    vbroadcasti128 ymm0, xmmword ptr [rdx+70h]
    vpalignr ymm2, ymm0, ymm13, 8
    vpxor   ymm1, ymm5, ymm3
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9760
    vpunpckhqdq ymm0, ymm11, ymm8
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm6, ymm1, ymm3
    vpxor   ymm0, ymm4, ymm6
    vpshufb ymm4, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm8, ymm4, ymm5
    vpxor   ymm0, ymm8, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm7, ymm0, ymm1
    vbroadcasti128 ymm0, xmmword ptr [rdx+10h]
    vbroadcasti128 ymm1, xmmword ptr [rdx+70h]
    vpblendd ymm2, ymm12, ymm0, 33h ; '3'
    vbroadcasti128 ymm0, xmmword ptr [rdx+40h]
    vpalignr ymm0, ymm0, ymm1, 8
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm6, 93h
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm5, ymm1, ymm7
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm5
    vpshufd ymm3, ymm1, 0B1h
    vpermq  ymm0, ymm8, 39h ; '9'
    vpaddq  ymm4, ymm0, ymm3
    vpxor   ymm1, ymm4, ymm7
    vpshufb ymm2, ymm1, cs:ymmword_1E5DD1C9760
    vpunpcklqdq ymm0, ymm12, ymm14
    vpblendd ymm0, ymm10, ymm0, 0F0h
    vbroadcasti128 ymm10, xmmword ptr [rdx+70h]
    vpaddq  ymm1, ymm0, ymm5
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm3, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm4, ymm3, ymm4
    vpxor   ymm0, ymm4, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm6, ymm0, ymm1
    vpermq  ymm1, ymm5, 39h ; '9'
    vpalignr ymm0, ymm11, ymm13, 8
    vpunpcklqdq ymm2, ymm14, ymm10
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm1
    vpermq  ymm0, ymm3, 4Eh ; 'N'
    vpaddq  ymm5, ymm1, ymm6
    vpxor   ymm1, ymm0, ymm5
    vpshufd ymm3, ymm1, 0B1h
    vbroadcasti128 ymm8, xmmword ptr [rdx+40h]
    vpermq  ymm0, ymm4, 93h
    vpaddq  ymm4, ymm0, ymm3
    vbroadcasti128 ymm0, xmmword ptr [rdx+10h]
    vpalignr ymm0, ymm8, ymm0, 8
    vpblendd ymm0, ymm15, ymm0, 0F0h
    vbroadcasti128 ymm15, xmmword ptr [rdx+60h]
    vpxor   ymm1, ymm4, ymm6
    vpshufb ymm2, ymm1, cs:ymmword_1E5DD1C9760
    vpaddq  ymm1, ymm0, ymm5
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm3, ymm0, cs:ymmword_1E5DD1C9740
    vpaddq  ymm7, ymm3, ymm4
    vpxor   ymm0, ymm7, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm2, ymm0, ymm1
    vpermq  ymm1, ymm5, 93h
    vpunpcklqdq ymm0, ymm13, ymm15
    vpblendd ymm0, ymm0, ymm9, 0F0h
    vpaddq  ymm1, ymm0, ymm1
    vmovdqu ymm9, cs:ymmword_1E5DD1C9740
    vpaddq  ymm6, ymm1, ymm2
    vpermq  ymm0, ymm3, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm4, ymm1, 0B1h
    vpermq  ymm0, ymm7, 39h ; '9'
    vbroadcasti128 ymm7, xmmword ptr [rdx+10h]
    vpaddq  ymm5, ymm0, ymm4
    vpxor   ymm1, ymm5, ymm2
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9760
    vpalignr ymm2, ymm7, ymm12, 8
    vpalignr ymm0, ymm12, ymm14, 8
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm2, ymm1, ymm3
    vpxor   ymm0, ymm4, ymm2
    vpshufb ymm4, ymm0, ymm9
    vpaddq  ymm5, ymm4, ymm5
    vpxor   ymm0, ymm5, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm3, ymm0, ymm1
    vpermq  ymm1, ymm2, 39h ; '9'
    vpunpcklqdq ymm2, ymm13, ymm8
    vpunpckhqdq ymm0, ymm14, ymm11
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm1
    vpaddq  ymm6, ymm1, ymm3
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpxor   ymm1, ymm0, ymm6
    vpshufd ymm4, ymm1, 0B1h
    vpermq  ymm0, ymm5, 93h
    vpaddq  ymm5, ymm0, ymm4
    vpxor   ymm1, ymm5, ymm3
    vpshufb ymm3, ymm1, cs:ymmword_1E5DD1C9760
    vpunpcklqdq ymm2, ymm7, ymm12
    vpblendd ymm0, ymm12, ymm14, 33h ; '3'
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm6
    vpaddq  ymm6, ymm1, ymm3
    vpxor   ymm0, ymm4, ymm6
    vpshufb ymm4, ymm0, ymm9
    vpaddq  ymm5, ymm4, ymm5
    vpxor   ymm0, ymm5, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm3, ymm0, ymm1
    vpunpckhqdq ymm2, ymm15, ymm10
    vpunpckhqdq ymm0, ymm8, ymm7
    vpblendd ymm0, ymm2, ymm0, 0F0h
    vpermq  ymm1, ymm6, 93h
    vpaddq  ymm1, ymm0, ymm1
    vpermq  ymm0, ymm4, 4Eh ; 'N'
    vpaddq  ymm2, ymm1, ymm3
    vpxor   ymm1, ymm0, ymm2
    vpshufd ymm4, ymm1, 0B1h
    vpermq  ymm0, ymm5, 39h ; '9'
    vpaddq  ymm5, ymm0, ymm4
    vpxor   ymm1, ymm5, ymm3
    vmovdqu ymm8, cs:ymmword_1E5DD1C9760
    vpshufb ymm3, ymm1, ymm8
    vpblendd ymm1, ymm13, ymm11, 33h ; '3'
    vpunpcklqdq ymm0, ymm10, ymm15
    vpblendd ymm0, ymm1, ymm0, 0F0h
    vpaddq  ymm1, ymm0, ymm2
    vpaddq  ymm2, ymm1, ymm3
    vpxor   ymm0, ymm4, ymm2
    vpshufb ymm4, ymm0, ymm9
    vpaddq  ymm7, ymm4, ymm5
    vpxor   ymm0, ymm7, ymm3
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm6, ymm0, ymm1
    vpermq  ymm1, ymm2, 39h ; '9'
    vpaddq  ymm0, ymm1, [rbp+240h+var_1C0]
    vpaddq  ymm5, ymm0, ymm6
    vpermq  ymm1, ymm4, 4Eh ; 'N'
    vpxor   ymm0, ymm1, ymm5
    vpshufd ymm3, ymm0, 0B1h
    vpermq  ymm1, ymm7, 93h
    vpaddq  ymm4, ymm1, ymm3
    vpaddq  ymm1, ymm5, [rbp+240h+var_1A0]
    vpxor   ymm0, ymm4, ymm6
    vpshufb ymm2, ymm0, ymm8
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm3, ymm0, ymm9
    vpaddq  ymm4, ymm3, ymm4
    vpxor   ymm0, ymm4, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm2, ymm0, ymm1
    vpermq  ymm1, ymm5, 93h
    vpaddq  ymm0, ymm1, [rbp+240h+var_180]
    vpaddq  ymm5, ymm0, ymm2
    vpermq  ymm1, ymm3, 4Eh ; 'N'
    vpxor   ymm0, ymm1, ymm5
    vpshufd ymm3, ymm0, 0B1h
    vpermq  ymm1, ymm4, 39h ; '9'
    vpaddq  ymm4, ymm1, ymm3
    vpaddq  ymm1, ymm5, [rbp+240h+var_160]
    vpxor   ymm0, ymm4, ymm2
    vpshufb ymm2, ymm0, ymm8
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm3, ymm0, ymm9
    vpaddq  ymm4, ymm3, ymm4
    vpxor   ymm0, ymm4, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm2, ymm0, ymm1
    vpermq  ymm1, ymm5, 39h ; '9'
    vpaddq  ymm0, ymm1, [rbp+240h+var_140]
    vpaddq  ymm5, ymm0, ymm2
    vpermq  ymm1, ymm3, 4Eh ; 'N'
    vpxor   ymm0, ymm1, ymm5
    vpshufd ymm3, ymm0, 0B1h
    vpermq  ymm1, ymm4, 93h
    vpaddq  ymm4, ymm1, ymm3
    vpaddq  ymm1, ymm5, [rbp+240h+var_120]
    vpxor   ymm0, ymm4, ymm2
    vpshufb ymm2, ymm0, ymm8
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm3, ymm5
    vpshufb ymm6, ymm0, ymm9
    vpaddq  ymm7, ymm6, ymm4
    vpxor   ymm0, ymm7, ymm2
    vpsrlq  ymm1, ymm0, 3Fh ; '?'
    vpaddq  ymm0, ymm0, ymm0
    vpor    ymm4, ymm0, ymm1
    vpermq  ymm1, ymm5, 93h
    vpaddq  ymm0, ymm1, [rbp+240h+var_100]
    vpaddq  ymm3, ymm0, ymm4
    vpermq  ymm1, ymm6, 4Eh ; 'N'
    vpxor   ymm0, ymm1, ymm3
    vpshufd ymm2, ymm0, 0B1h
    vpermq  ymm1, ymm7, 39h ; '9'
    vpaddq  ymm5, ymm1, ymm2
    vpxor   ymm0, ymm5, ymm4
    vpshufb ymm4, ymm0, ymm8
    vpaddq  ymm1, ymm3, [rbp+240h+var_E0]
    vpaddq  ymm3, ymm1, ymm4
    vpxor   ymm0, ymm2, ymm3
    vpshufb ymm6, ymm0, ymm9
    vpaddq  ymm2, ymm6, ymm5
    vpermq  ymm0, ymm2, 93h
    vpxor   ymm5, ymm2, ymm4
    vpermq  ymm1, ymm3, 39h ; '9'
    vpxor   ymm1, ymm0, ymm1
    vpxor   ymm2, ymm1, ymmword ptr [rcx]
    vpermq  ymm3, ymm6, 4Eh ; 'N'
    vmovdqu ymmword ptr [rcx], ymm2
    vpsrlq  ymm1, ymm5, 3Fh ; '?'
    vpaddq  ymm0, ymm5, ymm5
    vpor    ymm1, ymm0, ymm1
    vpxor   ymm2, ymm1, ymm3
    vpxor   ymm3, ymm2, [rbp+240h+var_C0]
    vmovdqu ymmword ptr [rcx+20h], ymm3
  }
  __asm { vzeroupper }
  return 0;
}

