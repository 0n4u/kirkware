// RVA 0x46f850  size 6156 B  kind function
// class -
// symbol sub_1E5DD06F850  category unclassified
// body is Hex-Rays output, unmodified: 0046f850.c
// RVA 0x46F850  EA 0x1E5DD06F850  size 6156
// name sub_1E5DD06F850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06F850(const __m128i *_RCX, const __m128i *a2, unsigned __int64 _R8, unsigned __int64 a4)
{
  __int64 result; // rax
  const __m128i *v6; // r10
  const __m128i *v7; // r11
  __int64 v8; // rbx
  const __m128i *v21; // r13
  const __m128i *v22; // r12
  const __m128i *v24; // r15
  const __m128i *v25; // r14
  const __m128i *v26; // rsi
  const __m128i *v27; // rdi
  const __m128i *v28; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v43; // rax
  bool v291; // zf
  unsigned __int64 v292; // rdx
  __m128i v293; // xmm0
  __m128i v294; // xmm1
  __m128i v295; // xmm2
  __m128i v296; // xmm3
  __m128i v297; // xmm4
  __m128i v298; // xmm5
  __m128i v299; // xmm6
  __m128i v300; // xmm7
  __m128i v301; // xmm8
  __m128i v302; // xmm9
  __m128i v303; // xmm10
  __m128i v304; // xmm11
  __m128i v305; // xmm12
  __m128i v306; // xmm13
  __m128i v307; // xmm15
  __m128i v308; // xmm14
  __m128i v309; // xmm4
  __int64 v310; // rcx
  __m128 v311; // xmm5
  __m128i v312; // xmm7
  __m128i v313; // xmm0
  __m128i si128; // xmm8
  __m128i v315; // xmm13
  __m128i v316; // xmm12
  __m128i v317; // xmm0
  __m128i v318; // xmm1
  __m128i v319; // xmm0
  __m128i v320; // xmm6
  __m128i v321; // xmm1
  __m128i v322; // xmm10
  __m128i v323; // xmm6
  __m128i v324; // xmm11
  __m128i v325; // xmm2
  __m128i v326; // xmm10
  __m128i v327; // xmm3
  __m128i v328; // xmm1
  __m128i v329; // xmm1
  __m128i v330; // xmm9
  __m128i v331; // xmm2
  __m128i v332; // xmm10
  __m128i v333; // xmm6
  __m128i v334; // xmm13
  __m128i v335; // xmm3
  __m128i v336; // xmm15
  __m128i v337; // xmm15
  __m128i v338; // xmm1
  __m128i v339; // xmm1
  __m128i v340; // xmm10
  __m128i v341; // xmm2
  __m128i v342; // xmm6
  __m128i v343; // xmm7
  __m128i v344; // xmm14
  __m128i v345; // xmm3
  __m128i v346; // xmm6
  __m128i v347; // xmm6
  __m128i v348; // xmm1
  __m128i v349; // xmm1
  __m128i v350; // xmm11
  __m128i v351; // xmm2
  __m128i v352; // xmm7
  __m128i v353; // xmm5
  __m128i v354; // xmm4
  __m128i v355; // xmm3
  __m128i v356; // xmm7
  __m128i v357; // xmm7
  __m128i v358; // xmm1
  __m128i v359; // xmm1
  __m128i v360; // xmm12
  __m128i v361; // xmm2
  __m128i v362; // xmm5
  __m128i v363; // xmm5
  __m128i v364; // xmm9
  __m128i v365; // xmm8
  __m128i v366; // xmm8
  __m128i v367; // xmm3
  __m128i v368; // xmm0
  __m128 v369; // xmm6
  __m128i v370; // xmm1
  __m128 v371; // xmm0
  __m128i v372; // xmm9
  __m128i v373; // xmm2
  __m128i v374; // xmm10
  __m128i v375; // xmm10
  __m128 v376; // xmm0
  __m128i v377; // xmm3
  __m128i v378; // xmm4
  __m128i v379; // xmm1
  __m128i v380; // xmm1
  __m128 v381; // xmm0
  __m128i v382; // xmm2
  __m128i v383; // xmm6
  __m128 v384; // xmm0
  __m128i v385; // xmm3
  __m128i v386; // xmm1
  __m128i v387; // xmm1
  __m128i v388; // xmm1
  __m128i v389; // xmm2
  __m128i v390; // xmm7
  __m128i v391; // xmm3
  __m128i v392; // xmm8
  __m128i v393; // xmm0
  __m128i v394; // xmm1
  __m128 v395; // xmm0
  __m128i v396; // xmm14
  __m128i v397; // xmm3
  __m128i v398; // xmm1
  __m128i v399; // xmm2
  __m128i v400; // xmm0
  __m128i v401; // xmm5
  __m128i v402; // xmm3
  __m128i v403; // xmm4
  __m128i v404; // xmm2
  __m128i v405; // xmm1
  __m128 v406; // xmm5
  __m128 v407; // xmm1
  __m128i v408; // xmm4
  __m128i v409; // xmm2
  __m128i v410; // xmm1
  __m128i v411; // xmm0
  __m128i v412; // xmm0
  __m128i v413; // xmm4
  __m128i v414; // xmm3
  __m128i v415; // xmm5
  __m128i v416; // xmm3
  __m128i v417; // xmm2
  __m128i v418; // xmm1
  __m128 v419; // xmm5
  __m128 v420; // xmm1
  __m128i v421; // xmm4
  __m128i v422; // xmm1
  __m128i v423; // xmm0
  __m128i v424; // xmm5
  __m128i v425; // xmm2
  __m128i v426; // xmm3
  __m128i v427; // xmm4
  __m128i v428; // xmm1
  __m128 v429; // xmm5
  __m128 v430; // xmm1
  __m128i v431; // xmm4
  __m128i v432; // xmm1
  __m128i v433; // xmm0
  __m128i v434; // xmm5
  __m128i v435; // xmm3
  __m128i v436; // xmm5
  __m128i v437; // xmm2
  __m128i v438; // xmm4
  __m128 v439; // xmm1
  __m128 v440; // xmm3
  __m128i v441; // xmm1
  __m128 v442; // xmm5
  __m128 v443; // xmm1
  __m128 v444; // xmm0
  __m128 v445; // xmm5
  __m128i v446; // xmm7
  __m128i v447; // xmm8
  unsigned __int64 v448; // rdi
  __m128i v449; // xmm9
  __int64 v450; // rax
  __m128i v451; // xmm10
  __m128i v452; // xmm11
  __m128i v453; // xmm12
  __m128i v454; // xmm4
  __m128i v455; // xmm2
  __m128i v456; // xmm6
  __m128i v457; // xmm5
  __m128i v458; // xmm3
  __m128i v459; // xmm5
  __m128i v460; // xmm4
  __m128i v461; // xmm1
  __m128i v462; // xmm1
  __m128i v463; // xmm2
  __m128i v464; // xmm5
  __m128i v465; // xmm3
  __m128i v466; // xmm1
  __m128i v467; // xmm1
  __m128i v468; // xmm4
  __m128i v469; // xmm6
  __m128i v470; // xmm5
  __m128i v471; // xmm2
  __m128i v472; // xmm2
  __m128i v473; // xmm0
  __m128i v474; // xmm6
  __m128i v475; // xmm0
  __m128i v476; // xmm2
  __m128 v477; // xmm6
  __m128 v478; // xmm5
  __m128 v479; // xmm0
  unsigned __int32 v480; // edx
  __m128i v481; // xmm9
  __m128i v482; // xmm10
  __m128i v483; // xmm11
  __m128i v484; // xmm12
  __m128i v485; // xmm7
  __m128i v486; // xmm4
  __m128i v487; // xmm8
  __m128i v488; // xmm2
  __m128i v489; // xmm0
  __m128i v490; // xmm5
  __m128i v491; // xmm3
  __m128i v492; // xmm5
  __m128i v493; // xmm4
  __m128i v494; // xmm1
  __m128i v495; // xmm1
  __m128i v496; // xmm2
  __m128i v497; // xmm5
  __m128i v498; // xmm3
  __m128i v499; // xmm1
  __m128i v500; // xmm1
  __m128i v501; // xmm4
  __m128i v502; // xmm6
  __m128i v503; // xmm5
  __m128i v504; // xmm2
  __m128i v505; // xmm2
  __m128i v506; // xmm0
  __m128i v507; // xmm6
  __m128i v508; // xmm0
  __m128 v509; // xmm1
  __m128i v510; // xmm2
  __int64 v511; // rcx
  unsigned int v512; // edx
  __int64 v513; // rax
  unsigned __int64 v514; // rbx
  unsigned __int64 v515; // rdi
  unsigned int v516; // r11d
  __int64 v517; // rax
  __m128 v518; // xmm0
  __int64 v519; // rax
  __int64 v520; // rax
  __int64 i; // rcx
  __int128 v522; // [rsp+48h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+550h] [rbp+508h] BYREF

  result = (__int64)&retaddr;
  _RBP = (__m128i *)((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL);
  *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = _RCX;
  v6 = a2;
  v7 = _RCX;
  if ( a4 )
  {
    result = (__int64)_RCX->m128i_i64 + 4;
    v8 = 10;
    if ( a4 >= 0x200 )
    {
      __asm
      {
        vbroadcastss ymm1, dword ptr [rax]
        vbroadcastss ymm6, dword ptr [rcx+20h]
        vbroadcastss ymm0, dword ptr [rcx]
        vbroadcastss ymm2, dword ptr [rcx+8]
        vbroadcastss ymm3, dword ptr [rcx+0Ch]
        vbroadcastss ymm5, dword ptr [rcx+10h]
        vbroadcastss ymm8, dword ptr [rcx+14h]
        vbroadcastss ymm10, dword ptr [rcx+18h]
        vbroadcastss ymm15, dword ptr [rcx+1Ch]
        vmovdqu ymm4, cs:ymmword_1E5DD1C9920
        vmovdqu [rbp+500h+var_280], ymm6
        vbroadcastss ymm6, dword ptr [rcx+24h]
        vmovdqu [rbp+500h+var_2A0], ymm6
        vbroadcastss ymm6, dword ptr [rcx+28h]
      }
      *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _R8 + 448;
      v21 = a2 + 28;
      *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = _R8 + 384;
      v22 = a2 + 24;
      __asm
      {
        vmovdqu [rbp+500h+var_2C0], ymm6
        vbroadcastss ymm6, dword ptr [rcx+2Ch]
      }
      *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _R8 + 320;
      v24 = a2 + 20;
      _RBP->m128i_i64[0] = _R8 + 256;
      v25 = a2 + 16;
      *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = _R8 + 192;
      v26 = a2 + 12;
      *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _R8 + 128;
      v27 = a2 + 8;
      v28 = a2 + 4;
      *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x160) = _R8 + 64;
      __asm
      {
        vmovdqu [rbp+500h+var_2E0], ymm6
        vbroadcastss ymm6, dword ptr [rcx+38h]
      }
      *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = a4 >> 9;
      __asm
      {
        vmovdqu [rbp+500h+var_300], ymm6
        vbroadcastss ymm6, dword ptr [rcx+3Ch]
      }
      *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = -512LL * (a4 >> 9) + a4;
      _R9 = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x160);
      __asm
      {
        vmovdqu [rbp+500h+var_240], ymm0
        vmovdqu [rbp+500h+var_220], ymm1
        vmovdqu [rbp+500h+var_200], ymm2
        vmovdqu [rbp+500h+var_1E0], ymm3
        vmovdqu [rbp+500h+var_1C0], ymm5
        vmovdqu [rbp+500h+var_1A0], ymm8
        vmovdqu [rbp+500h+var_180], ymm10
        vmovdqu [rbp+500h+var_160], ymm15
        vmovdqu [rbp+500h+var_320], ymm6
      }
      do
      {
        v32 = v7[3].m128i_u32[0];
        v33 = v7[3].m128i_u32[1];
        __asm
        {
          vmovdqu ymm14, ymm0
          vmovdqu ymm0, [rbp+500h+var_280]
          vmovdqu ymm6, ymm1
          vmovdqu ymm1, [rbp+500h+var_2A0]
          vmovdqu [rbp+500h+var_440], ymm0
          vmovdqu ymm0, [rbp+500h+var_2E0]
          vmovdqu ymm9, ymm2
          vmovdqu ymm2, [rbp+500h+var_2C0]
          vmovdqu [rbp+500h+var_380], ymm1
          vmovdqu ymm1, [rbp+500h+var_300]
          vmovdqu [rbp+500h+var_460], ymm1
        }
        _RCX = v32 | (v33 << 32);
        v43 = 10;
        __asm
        {
          vmovdqu [rbp+500h+var_3E0], ymm0
          vmovdqu [rbp+500h+var_3C0], ymm2
          vmovdqu ymm2, [rbp+500h+var_320]
          vmovq   xmm0, rcx
        }
        _RCX += 8;
        __asm
        {
          vpbroadcastq ymm1, xmm0
          vpaddq  ymm0, ymm1, cs:ymmword_1E5DD1C98E0
          vmovdqu [rbp+500h+var_400], ymm2
          vpaddq  ymm2, ymm1, cs:ymmword_1E5DD1C98C0
          vpunpckhdq ymm1, ymm2, ymm0
          vmovdqu ymm13, ymm3
          vpunpckldq ymm3, ymm2, ymm0
          vpunpckhdq ymm2, ymm3, ymm1
          vpunpckldq ymm0, ymm3, ymm1
          vmovdqu ymm1, cs:ymmword_1E5DD1C9900
          vmovdqu ymm3, [rbp+500h+var_460]
          vmovdqu ymm11, ymm8
          vmovdqu [rbp+500h+var_360], ymm8
          vmovdqu [rbp+500h+var_420], ymm15
        }
        v7[3].m128i_i32[0] = _RCX;
        __asm
        {
          vpermd  ymm15, ymm1, ymm0
          vpermd  ymm8, ymm1, ymm2
        }
        __asm
        {
          vmovdqu [rbp+500h+var_3A0], ymm15
          vmovdqu [rbp+500h+var_140], ymm8
          vmovdqu ymm7, ymm5
          vmovdqu ymm12, ymm10
          vmovdqu [rbp+500h+var_340], ymm10
        }
        v7[3].m128i_i32[1] = HIDWORD(_RCX);
        do
        {
          __asm
          {
            vpaddd  ymm13, ymm13, [rbp+500h+var_420]
            vpaddd  ymm10, ymm7, ymm14
            vpxor   ymm0, ymm15, ymm10
            vpshufb ymm2, ymm0, ymm4
            vpaddd  ymm14, ymm2, [rbp+500h+var_440]
            vpaddd  ymm12, ymm12, ymm9
            vpaddd  ymm11, ymm11, ymm6
            vpxor   ymm0, ymm8, ymm11
            vpshufb ymm5, ymm0, ymm4
            vpaddd  ymm15, ymm5, [rbp+500h+var_380]
            vpxor   ymm0, ymm3, ymm12
            vpshufb ymm8, ymm0, ymm4
            vpxor   ymm0, ymm13, [rbp+500h+var_400]
            vpshufb ymm9, ymm0, ymm4
            vpxor   ymm0, ymm14, ymm7
            vpslld  ymm1, ymm0, 0Ch
            vpsrld  ymm0, ymm0, 14h
            vpor    ymm3, ymm0, ymm1
            vpxor   ymm0, ymm15, [rbp+500h+var_360]
            vpslld  ymm1, ymm0, 0Ch
            vpsrld  ymm0, ymm0, 14h
            vpor    ymm4, ymm0, ymm1
            vpaddd  ymm0, ymm8, [rbp+500h+var_3C0]
            vpxor   ymm0, ymm0, [rbp+500h+var_340]
            vpslld  ymm1, ymm0, 0Ch
            vpsrld  ymm0, ymm0, 14h
            vpor    ymm6, ymm0, ymm1
            vpaddd  ymm0, ymm9, [rbp+500h+var_3E0]
            vpxor   ymm0, ymm0, [rbp+500h+var_420]
            vpslld  ymm1, ymm0, 0Ch
            vpsrld  ymm0, ymm0, 14h
            vpor    ymm7, ymm0, ymm1
            vpaddd  ymm10, ymm3, ymm10
            vpxor   ymm0, ymm2, ymm10
            vmovdqu ymm2, cs:ymmword_1E5DD1C9940
            vpshufb ymm1, ymm0, ymm2
            vmovdqu [rbp+500h+var_420], ymm1
            vpaddd  ymm11, ymm4, ymm11
            vpxor   ymm0, ymm5, ymm11
            vpshufb ymm5, ymm0, ymm2
            vpaddd  ymm12, ymm6, ymm12
            vpxor   ymm0, ymm8, ymm12
            vpshufb ymm0, ymm0, ymm2
            vmovdqu [rbp+500h+var_460], ymm0
            vpaddd  ymm13, ymm7, ymm13
            vpxor   ymm0, ymm9, ymm13
            vpshufb ymm2, ymm0, ymm2
            vpaddd  ymm0, ymm1, ymm14
            vmovdqu [rbp+500h+var_340], ymm0
            vpxor   ymm0, ymm0, ymm3
            vpaddd  ymm3, ymm8, [rbp+500h+var_3C0]
            vpaddd  ymm3, ymm3, [rbp+500h+var_460]
            vpslld  ymm1, ymm0, 7
            vpsrld  ymm0, ymm0, 19h
            vpor    ymm0, ymm0, ymm1
            vmovdqu [rbp+500h+var_400], ymm0
            vpaddd  ymm0, ymm5, ymm15
            vmovdqu [rbp+500h+var_440], ymm0
            vpxor   ymm0, ymm0, ymm4
            vpaddd  ymm4, ymm9, [rbp+500h+var_3E0]
            vpslld  ymm1, ymm0, 7
            vpsrld  ymm0, ymm0, 19h
            vpaddd  ymm4, ymm2, ymm4
            vmovdqu [rbp+500h+var_360], ymm5
            vpor    ymm5, ymm0, ymm1
            vpxor   ymm0, ymm3, ymm6
            vpslld  ymm1, ymm0, 7
            vpsrld  ymm0, ymm0, 19h
            vpor    ymm6, ymm0, ymm1
            vpxor   ymm0, ymm4, ymm7
            vpslld  ymm1, ymm0, 7
            vpsrld  ymm0, ymm0, 19h
            vpor    ymm7, ymm0, ymm1
            vpaddd  ymm14, ymm5, ymm10
            vpxor   ymm0, ymm2, ymm14
            vmovdqu ymm2, cs:ymmword_1E5DD1C9920
            vpaddd  ymm15, ymm6, ymm11
            vpshufb ymm8, ymm0, ymm2
            vpxor   ymm0, ymm15, [rbp+500h+var_420]
            vpshufb ymm9, ymm0, ymm2
            vpaddd  ymm12, ymm7, ymm12
            vpxor   ymm0, ymm12, [rbp+500h+var_360]
            vpaddd  ymm13, ymm13, [rbp+500h+var_400]
            vpshufb ymm10, ymm0, ymm2
            vpxor   ymm0, ymm13, [rbp+500h+var_460]
            vpshufb ymm11, ymm0, ymm2
            vpaddd  ymm0, ymm8, ymm3
            vmovdqu [rbp+500h+var_3C0], ymm0
            vpxor   ymm0, ymm0, ymm5
            vpslld  ymm1, ymm0, 0Ch
            vpsrld  ymm0, ymm0, 14h
            vpor    ymm2, ymm0, ymm1
            vpaddd  ymm0, ymm9, ymm4
            vmovdqu [rbp+500h+var_3E0], ymm0
            vpxor   ymm0, ymm0, ymm6
            vpaddd  ymm6, ymm10, [rbp+500h+var_340]
            vpslld  ymm1, ymm0, 0Ch
            vpsrld  ymm0, ymm0, 14h
            vpor    ymm3, ymm0, ymm1
            vpxor   ymm0, ymm6, ymm7
            vpaddd  ymm7, ymm11, [rbp+500h+var_440]
            vpslld  ymm1, ymm0, 0Ch
            vpsrld  ymm0, ymm0, 14h
            vpor    ymm4, ymm0, ymm1
            vpxor   ymm0, ymm7, [rbp+500h+var_400]
            vpslld  ymm1, ymm0, 0Ch
            vpsrld  ymm0, ymm0, 14h
            vpor    ymm5, ymm0, ymm1
            vmovdqu ymm1, cs:ymmword_1E5DD1C9940
            vpaddd  ymm14, ymm2, ymm14
            vpxor   ymm0, ymm8, ymm14
            vpshufb ymm0, ymm0, ymm1
            vmovdqu [rbp+500h+var_400], ymm0
            vpaddd  ymm0, ymm3, ymm15
            vmovdqu [rbp+500h+var_260], ymm0
            vpxor   ymm0, ymm9, ymm0
            vpshufb ymm15, ymm0, ymm1
            vpaddd  ymm9, ymm4, ymm12
            vpxor   ymm0, ymm10, ymm9
            vpshufb ymm8, ymm0, ymm1
            vpaddd  ymm13, ymm5, ymm13
            vpxor   ymm0, ymm11, ymm13
            vpshufb ymm0, ymm0, ymm1
            vmovdqu [rbp+500h+var_460], ymm0
            vmovdqu ymm0, [rbp+500h+var_400]
            vpaddd  ymm0, ymm0, [rbp+500h+var_3C0]
            vmovdqu [rbp+500h+var_3C0], ymm0
            vpxor   ymm0, ymm0, ymm2
            vpslld  ymm1, ymm0, 7
            vpsrld  ymm0, ymm0, 19h
            vpor    ymm11, ymm0, ymm1
            vpaddd  ymm0, ymm15, [rbp+500h+var_3E0]
            vmovdqu [rbp+500h+var_3E0], ymm0
            vpxor   ymm0, ymm0, ymm3
            vmovdqu ymm3, [rbp+500h+var_460]
            vpslld  ymm1, ymm0, 7
            vpsrld  ymm0, ymm0, 19h
            vpor    ymm12, ymm0, ymm1
            vpaddd  ymm0, ymm8, ymm6
            vmovdqu ymm6, [rbp+500h+var_260]
            vmovdqu [rbp+500h+var_440], ymm0
            vpxor   ymm0, ymm0, ymm4
            vmovdqu ymm4, cs:ymmword_1E5DD1C9920
            vpslld  ymm1, ymm0, 7
            vpsrld  ymm0, ymm0, 19h
            vpor    ymm10, ymm0, ymm1
            vpaddd  ymm0, ymm3, ymm7
            vmovdqu [rbp+500h+var_380], ymm0
            vpxor   ymm0, ymm0, ymm5
            vpslld  ymm1, ymm0, 7
            vpsrld  ymm0, ymm0, 19h
            vpor    ymm7, ymm0, ymm1
            vmovdqu [rbp+500h+var_360], ymm11
            vmovdqu [rbp+500h+var_340], ymm12
            vmovdqu [rbp+500h+var_420], ymm10
          }
          --v43;
        }
        while ( v43 );
        __asm
        {
          vpaddd  ymm0, ymm13, [rbp+500h+var_1E0]
          vpaddd  ymm5, ymm14, [rbp+500h+var_240]
          vpaddd  ymm2, ymm6, [rbp+500h+var_220]
          vpaddd  ymm3, ymm9, [rbp+500h+var_200]
        }
        _RBX = _RBP->m128i_i64[0];
        _R11 = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
        _RAX = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60);
        _RCX = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70);
        _RBP->m128i_i64[0] += 32;
        __asm
        {
          vpunpckldq ymm1, ymm3, ymm0
          vpunpckldq ymm4, ymm5, ymm2
          vpunpckhdq ymm5, ymm5, ymm2
          vpunpckhdq ymm2, ymm3, ymm0
          vmovdqu ymm0, [rbp+500h+var_180]
          vpaddd  ymm3, ymm0, [rbp+500h+var_340]
          vpaddd  ymm0, ymm10, [rbp+500h+var_160]
          vpunpcklqdq ymm12, ymm5, ymm2
          vpunpckhqdq ymm13, ymm5, ymm2
          vpaddd  ymm5, ymm7, [rbp+500h+var_1C0]
          vpunpcklqdq ymm14, ymm4, ymm1
          vpunpckhqdq ymm11, ymm4, ymm1
          vmovdqu ymm1, [rbp+500h+var_1A0]
          vpaddd  ymm2, ymm1, [rbp+500h+var_360]
          vpunpckldq ymm1, ymm3, ymm0
          vpunpckldq ymm4, ymm5, ymm2
          vpunpckhdq ymm5, ymm5, ymm2
          vpunpckhdq ymm2, ymm3, ymm0
          vpunpckhqdq ymm3, ymm4, ymm1
          vpunpcklqdq ymm10, ymm4, ymm1
          vpunpcklqdq ymm4, ymm5, ymm2
          vpunpckhqdq ymm2, ymm5, ymm2
          vperm2i128 ymm0, ymm11, ymm3, 20h ; ' '
          vpxor   ymm9, ymm0, ymmword ptr [rdx]
          vperm2i128 ymm0, ymm12, ymm4, 20h ; ' '
          vmovdqu [rbp+500h+var_420], ymm8
          vpxor   ymm8, ymm0, ymmword ptr [rdi]
          vperm2i128 ymm0, ymm13, ymm2, 20h ; ' '
          vpxor   ymm7, ymm0, ymmword ptr [rsi]
          vperm2i128 ymm0, ymm14, ymm10, 31h ; '1'
          vpxor   ymm6, ymm0, ymmword ptr [r14]
          vperm2i128 ymm0, ymm11, ymm3, 31h ; '1'
          vpxor   ymm5, ymm0, ymmword ptr [r15]
          vperm2i128 ymm0, ymm12, ymm4, 31h ; '1'
          vpxor   ymm4, ymm0, ymmword ptr [r12]
          vperm2i128 ymm0, ymm13, ymm2, 31h ; '1'
          vpxor   ymm3, ymm0, ymmword ptr [r13+0]
          vperm2i128 ymm0, ymm14, ymm10, 20h ; ' '
          vpxor   ymm2, ymm0, ymmword ptr [r10]
          vmovdqu ymm0, [rbp+500h+var_280]
          vmovdqu ymmword ptr [r8], ymm2
          vmovdqu ymmword ptr [r9], ymm9
          vmovdqu ymmword ptr [rax], ymm8
          vmovdqu ymmword ptr [rcx], ymm7
          vmovdqu ymmword ptr [rbx], ymm6
        }
        _RBX = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
        __asm
        {
          vmovdqu ymmword ptr [r11], ymm5
          vpaddd  ymm5, ymm0, [rbp+500h+var_440]
          vmovdqu ymm0, [rbp+500h+var_2A0]
          vpaddd  ymm2, ymm0, [rbp+500h+var_380]
          vmovdqu ymm0, [rbp+500h+var_2C0]
          vmovdqu ymmword ptr [rbx], ymm4
        }
        _RBX = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
        *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _RBX + 32;
        __asm
        {
          vpunpckldq ymm4, ymm5, ymm2
          vpunpckhdq ymm5, ymm5, ymm2
          vmovdqu ymmword ptr [rbx], ymm3
          vpaddd  ymm3, ymm0, [rbp+500h+var_3C0]
          vmovdqu ymm0, [rbp+500h+var_2E0]
          vpaddd  ymm0, ymm0, [rbp+500h+var_3E0]
          vpunpckldq ymm1, ymm3, ymm0
          vpunpckhdq ymm2, ymm3, ymm0
          vpunpcklqdq ymm12, ymm5, ymm2
          vpunpckhqdq ymm13, ymm5, ymm2
          vpaddd  ymm5, ymm15, [rbp+500h+var_3A0]
          vpunpcklqdq ymm14, ymm4, ymm1
          vpunpckhqdq ymm11, ymm4, ymm1
          vmovdqu ymm1, [rbp+500h+var_140]
          vpaddd  ymm2, ymm1, [rbp+500h+var_420]
        }
        *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _R11 + 32;
        _R11 = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
        __asm
        {
          vmovdqu ymm0, [rbp+500h+var_300]
          vpaddd  ymm3, ymm0, [rbp+500h+var_460]
        }
        _RBX = _RBP->m128i_i64[0];
        __asm
        {
          vmovdqu ymm0, [rbp+500h+var_320]
          vpaddd  ymm0, ymm0, [rbp+500h+var_400]
        }
        _RBP->m128i_i64[0] += 480;
        __asm
        {
          vmovdqu ymm15, [rbp+500h+var_160]
          vpunpckldq ymm1, ymm3, ymm0
          vpunpckldq ymm4, ymm5, ymm2
          vpunpckhdq ymm5, ymm5, ymm2
          vpunpckhdq ymm2, ymm3, ymm0
          vpunpckhqdq ymm3, ymm4, ymm1
          vpunpcklqdq ymm10, ymm4, ymm1
          vmovdqu ymm1, [rbp+500h+var_220]
          vpunpcklqdq ymm4, ymm5, ymm2
          vpunpckhqdq ymm2, ymm5, ymm2
          vperm2i128 ymm0, ymm11, ymm3, 20h ; ' '
          vpxor   ymm9, ymm0, ymmword ptr [rdx+20h]
          vperm2i128 ymm0, ymm12, ymm4, 20h ; ' '
          vpxor   ymm8, ymm0, ymmword ptr [rdi+20h]
          vperm2i128 ymm0, ymm13, ymm2, 20h ; ' '
          vpxor   ymm7, ymm0, ymmword ptr [rsi+20h]
          vperm2i128 ymm0, ymm14, ymm10, 31h ; '1'
          vpxor   ymm6, ymm0, ymmword ptr [r14+20h]
          vperm2i128 ymm0, ymm11, ymm3, 31h ; '1'
          vpxor   ymm5, ymm0, ymmword ptr [r15+20h]
          vperm2i128 ymm0, ymm12, ymm4, 31h ; '1'
          vpxor   ymm4, ymm0, ymmword ptr [r12+20h]
          vperm2i128 ymm0, ymm13, ymm2, 31h ; '1'
          vpxor   ymm3, ymm0, ymmword ptr [r13+20h]
          vperm2i128 ymm0, ymm14, ymm10, 20h ; ' '
          vpxor   ymm2, ymm0, ymmword ptr [r10+20h]
          vmovdqu ymm0, [rbp+500h+var_240]
          vmovdqu ymm10, [rbp+500h+var_180]
          vmovdqu ymmword ptr [r8+20h], ymm2
          vmovdqu ymm2, [rbp+500h+var_200]
          vmovdqu ymmword ptr [r9+20h], ymm9
          vmovdqu ymmword ptr [rax+20h], ymm8
          vmovdqu ymm8, [rbp+500h+var_1A0]
          vmovdqu ymmword ptr [rcx+20h], ymm7
          vmovdqu ymmword ptr [rbx], ymm6
        }
        _RBX = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
        *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _RBX + 480;
        _R8 += 512LL;
        *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _RAX + 512;
        _R9 += 512;
        *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = _RCX + 512;
        __asm { vmovdqu ymmword ptr [rbx], ymm5 }
        _RBX = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
        v6 += 32;
        *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _RBX + 480;
        v28 += 32;
        __asm
        {
          vmovdqu ymm5, [rbp+500h+var_1C0]
          vmovdqu ymmword ptr [r11+20h], ymm4
          vmovdqu ymm4, cs:ymmword_1E5DD1C9920
        }
        v27 += 32;
        __asm
        {
          vmovdqu ymmword ptr [rbx], ymm3
          vmovdqu ymm3, [rbp+500h+var_1E0]
        }
        v26 += 32;
        *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = _R11 + 512;
        v7 = *(const __m128i **)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80);
        v25 += 32;
        v24 += 32;
        v22 += 32;
        v21 += 32;
        v8 = 10;
        v291 = (*(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40))-- == 1;
      }
      while ( !v291 );
      __asm { vzeroupper }
      a4 = *(_QWORD *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50);
      result = (__int64)v7->m128i_i64 + 4;
    }
    if ( a4 >= 0x100 )
    {
      v292 = a4 >> 8;
      v293 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7->m128i_i32[0]), 0);
      v294 = _mm_shuffle_epi32(_mm_cvtsi32_si128(*(_DWORD *)result), 0);
      v295 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7->m128i_u32[2]), 0);
      v296 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7->m128i_u32[3]), 0);
      v297 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[1].m128i_u32[0]), 0);
      v298 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[1].m128i_u32[1]), 0);
      a4 += -256LL * (a4 >> 8);
      v299 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[1].m128i_u32[2]), 0);
      v300 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[1].m128i_u32[3]), 0);
      v301 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[2].m128i_u32[0]), 0);
      v302 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[2].m128i_u32[1]), 0);
      v303 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[2].m128i_u32[2]), 0);
      v304 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[2].m128i_u32[3]), 0);
      v305 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[3].m128i_u32[2]), 0);
      v306 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7[3].m128i_u32[3]), 0);
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v293;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v294;
      *_RBP = v295;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1E0) = v296;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x200) = v297;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x220) = v298;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x240) = v299;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x260) = v300;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1A0) = v301;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x280) = v302;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2A0) = v303;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0xE0) = v304;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x120) = v305;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x140) = v306;
      do
      {
        v307 = v293;
        v308 = v297;
        v309 = v298;
        v310 = v7[3].m128i_i64[0];
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = v294;
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x160) = v299;
        v311 = (__m128)v306;
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = v303;
        result = 10;
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = v300;
        v312 = v305;
        v313 = (__m128i)(unsigned __int64)v310;
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC0) = v301;
        si128 = _mm_load_si128(_RBP + 5);
        v310 += 4;
        v315 = _mm_load_si128(_RBP + 12);
        v316 = v296;
        v317 = _mm_unpacklo_epi64(v313, v313);
        v7[3].m128i_i32[0] = v310;
        v318 = _mm_add_epi64(v317, (__m128i)xmmword_1E5DD283830);
        v319 = _mm_add_epi64(v317, (__m128i)xmmword_1E5DD1C9880);
        v320 = _mm_unpacklo_epi32(v318, v319);
        v321 = _mm_unpackhi_epi32(v318, v319);
        v322 = _mm_unpacklo_epi32(v320, v321);
        v323 = _mm_unpackhi_epi32(v320, v321);
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = v304;
        v324 = v295;
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x100) = v322;
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v295;
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x180) = v296;
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v302;
        *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA0) = v323;
        v7[3].m128i_i32[1] = HIDWORD(v310);
        while ( 1 )
        {
          v325 = _mm_add_epi32(v308, v307);
          v326 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v322, (__m128)v325), (__m128i)xmmword_1E5DD1C9890);
          v327 = _mm_add_epi32(v326, v315);
          v328 = (__m128i)_mm_xor_ps((__m128)v327, (__m128)v308);
          v329 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v328, 0x14u), (__m128)_mm_slli_epi32(v328, 0xCu));
          v330 = _mm_add_epi32(v329, v325);
          v331 = _mm_add_epi32(v309, *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80));
          v332 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v326, (__m128)v330), (__m128i)xmmword_1E5DD1C98A0);
          v333 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v323, (__m128)v331), (__m128i)xmmword_1E5DD1C9890);
          *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC0) = v332;
          v334 = _mm_add_epi32(v332, v327);
          v335 = _mm_add_epi32(v333, *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40));
          v336 = (__m128i)_mm_xor_ps((__m128)v334, (__m128)v329);
          v337 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v336, 0x19u), (__m128)_mm_slli_epi32(v336, 7u));
          v338 = (__m128i)_mm_xor_ps((__m128)v335, (__m128)v309);
          v339 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v338, 0x14u), (__m128)_mm_slli_epi32(v338, 0xCu));
          v340 = _mm_add_epi32(v339, v331);
          v341 = _mm_add_epi32(_mm_load_si128(_RBP + 22), v324);
          v342 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v333, (__m128)v340), (__m128i)xmmword_1E5DD1C98A0);
          v343 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v312, (__m128)v341), (__m128i)xmmword_1E5DD1C9890);
          *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x180) = v342;
          v344 = _mm_add_epi32(v342, v335);
          v345 = _mm_add_epi32(v343, *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70));
          v346 = (__m128i)_mm_xor_ps((__m128)v344, (__m128)v339);
          v347 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v346, 0x19u), (__m128)_mm_slli_epi32(v346, 7u));
          v348 = (__m128i)_mm_xor_ps(
                            (__m128)v345,
                            *(__m128 *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x160));
          v349 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v348, 0x14u), (__m128)_mm_slli_epi32(v348, 0xCu));
          v350 = _mm_add_epi32(v349, v341);
          v351 = _mm_add_epi32(si128, v316);
          v352 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v343, (__m128)v350), (__m128i)xmmword_1E5DD1C98A0);
          v353 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v311, (__m128)v351), (__m128i)xmmword_1E5DD1C9890);
          *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v352;
          v354 = _mm_add_epi32(v352, v345);
          v355 = _mm_add_epi32(v353, *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60));
          v356 = (__m128i)_mm_xor_ps((__m128)v354, (__m128)v349);
          v357 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v356, 0x19u), (__m128)_mm_slli_epi32(v356, 7u));
          v358 = (__m128i)_mm_xor_ps((__m128)v355, (__m128)si128);
          v359 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v358, 0x14u), (__m128)_mm_slli_epi32(v358, 0xCu));
          v360 = _mm_add_epi32(v359, v351);
          v361 = _mm_add_epi32(v347, v330);
          v362 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v353, (__m128)v360), (__m128i)xmmword_1E5DD1C98A0);
          *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = v362;
          v363 = _mm_add_epi32(v362, v355);
          v364 = _mm_shuffle_epi8(
                   (__m128i)_mm_xor_ps((__m128)_mm_load_si128(_RBP + 5), (__m128)v361),
                   (__m128i)xmmword_1E5DD1C9890);
          v365 = (__m128i)_mm_xor_ps((__m128)v363, (__m128)v359);
          v366 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v365, 0x19u), (__m128)_mm_slli_epi32(v365, 7u));
          v367 = _mm_add_epi32(v364, v354);
          v368 = (__m128i)_mm_xor_ps((__m128)v367, (__m128)v347);
          v369 = (__m128)_mm_load_si128(_RBP + 24);
          v370 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v368, 0x14u), (__m128)_mm_slli_epi32(v368, 0xCu));
          v371 = (__m128)_mm_add_epi32(v370, v361);
          *(__m128 *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v371;
          v372 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v364, v371), (__m128i)xmmword_1E5DD1C98A0);
          v373 = _mm_add_epi32(v357, v340);
          v374 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(_RBP + 12), (__m128)v373);
          *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = v372;
          v375 = _mm_shuffle_epi8(v374, (__m128i)xmmword_1E5DD1C9890);
          v376 = (__m128)_mm_add_epi32(v372, v367);
          *(__m128 *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = v376;
          v377 = _mm_add_epi32(v375, v363);
          v378 = (__m128i)_mm_xor_ps(v376, (__m128)v370);
          v309 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v378, 0x19u), (__m128)_mm_slli_epi32(v378, 7u));
          *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C0) = v309;
          v379 = (__m128i)_mm_xor_ps((__m128)v377, (__m128)v357);
          v380 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v379, 0x14u), (__m128)_mm_slli_epi32(v379, 0xCu));
          v381 = (__m128)_mm_add_epi32(v380, v373);
          *(__m128 *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = v381;
          v322 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v375, v381), (__m128i)xmmword_1E5DD1C98A0);
          v382 = _mm_add_epi32(v366, v350);
          v383 = _mm_shuffle_epi8((__m128i)_mm_xor_ps(v369, (__m128)v382), (__m128i)xmmword_1E5DD1C9890);
          v384 = (__m128)_mm_add_epi32(v322, v377);
          *(__m128 *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = v384;
          v385 = _mm_add_epi32(v383, v334);
          v386 = (__m128i)_mm_xor_ps(v384, (__m128)v380);
          *(__m128 *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x160) = _mm_or_ps(
                                                                                     (__m128)_mm_srli_epi32(v386, 0x19u),
                                                                                     (__m128)_mm_slli_epi32(v386, 7u));
          v387 = (__m128i)_mm_xor_ps((__m128)v385, (__m128)v366);
          v388 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v387, 0x14u), (__m128)_mm_slli_epi32(v387, 0xCu));
          v324 = _mm_add_epi32(v388, v382);
          v389 = _mm_add_epi32(v337, v360);
          v390 = _mm_shuffle_epi8(
                   (__m128i)_mm_xor_ps((__m128)_mm_load_si128(_RBP + 4), (__m128)v389),
                   (__m128i)xmmword_1E5DD1C9890);
          v323 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v383, (__m128)v324), (__m128i)xmmword_1E5DD1C98A0);
          v315 = _mm_add_epi32(v323, v385);
          v391 = _mm_add_epi32(v390, v344);
          v392 = (__m128i)_mm_xor_ps((__m128)v315, (__m128)v388);
          si128 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v392, 0x19u), (__m128)_mm_slli_epi32(v392, 7u));
          v393 = (__m128i)_mm_xor_ps((__m128)v391, (__m128)v337);
          v307 = _mm_load_si128(_RBP + 3);
          v394 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v393, 0x14u), (__m128)_mm_slli_epi32(v393, 0xCu));
          v316 = _mm_add_epi32(v394, v389);
          v312 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v390, (__m128)v316), (__m128i)xmmword_1E5DD1C98A0);
          v395 = (__m128)_mm_add_epi32(v312, v391);
          *(__m128 *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v395;
          v396 = (__m128i)_mm_xor_ps(v395, (__m128)v394);
          v308 = (__m128i)_mm_or_ps((__m128)_mm_srli_epi32(v396, 0x19u), (__m128)_mm_slli_epi32(v396, 7u));
          if ( !--result )
            break;
          v311 = (__m128)_mm_load_si128(_RBP + 5);
        }
        v397 = _mm_add_epi32(_mm_load_si128(_RBP + 2), v307);
        v398 = _mm_add_epi32(
                 _mm_load_si128(_RBP + 1),
                 *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80));
        v399 = _mm_add_epi32(_mm_load_si128(_RBP), v324);
        v304 = _mm_load_si128(_RBP + 14);
        v400 = _mm_add_epi32(_mm_load_si128(_RBP + 30), v316);
        v401 = _mm_unpackhi_epi32(v397, v398);
        v402 = _mm_unpacklo_epi32(v397, v398);
        v403 = _mm_unpackhi_epi32(v399, v400);
        v404 = _mm_unpacklo_epi32(v399, v400);
        *(__m128 *)_R8 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v402, v404), (__m128)_mm_loadu_si128(v6));
        v405 = v401;
        v406 = (__m128)_mm_unpackhi_epi64(v401, v403);
        v407 = (__m128)_mm_unpacklo_epi64(v405, v403);
        v408 = _mm_add_epi32(
                 _mm_load_si128(_RBP + 36),
                 *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x160));
        *(__m128 *)(_R8 + 64) = _mm_xor_ps((__m128)_mm_unpackhi_epi64(v402, v404), (__m128)_mm_loadu_si128(v6 + 4));
        v409 = v408;
        *(__m128 *)(_R8 + 128) = _mm_xor_ps(v407, (__m128)_mm_loadu_si128(v6 + 8));
        v410 = _mm_add_epi32(
                 _mm_load_si128(_RBP + 34),
                 *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C0));
        v411 = _mm_load_si128(_RBP + 38);
        *(__m128 *)(_R8 + 192) = _mm_xor_ps(v406, (__m128)_mm_loadu_si128(v6 + 12));
        v412 = _mm_add_epi32(v411, si128);
        v301 = _mm_load_si128(_RBP + 26);
        v413 = _mm_unpackhi_epi32(v408, v412);
        v414 = _mm_add_epi32(_mm_load_si128(_RBP + 32), v308);
        v415 = _mm_unpackhi_epi32(v414, v410);
        v416 = _mm_unpacklo_epi32(v414, v410);
        v417 = _mm_unpacklo_epi32(v409, v412);
        *(__m128 *)(_R8 + 16) = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v416, v417), (__m128)_mm_loadu_si128(v6 + 1));
        v418 = v415;
        v419 = (__m128)_mm_unpackhi_epi64(v415, v413);
        v420 = (__m128)_mm_unpacklo_epi64(v418, v413);
        v421 = _mm_add_epi32(
                 _mm_load_si128(_RBP + 42),
                 *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70));
        *(__m128 *)(_R8 + 80) = _mm_xor_ps((__m128)_mm_unpackhi_epi64(v416, v417), (__m128)_mm_loadu_si128(v6 + 5));
        *(__m128 *)(_R8 + 144) = _mm_xor_ps(v420, (__m128)_mm_loadu_si128(v6 + 9));
        v422 = _mm_add_epi32(
                 _mm_load_si128(_RBP + 40),
                 *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40));
        *(__m128 *)(_R8 + 208) = _mm_xor_ps(v419, (__m128)_mm_loadu_si128(v6 + 13));
        v423 = _mm_add_epi32(v304, *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60));
        v424 = _mm_add_epi32(v301, v315);
        v425 = _mm_unpacklo_epi32(v421, v423);
        v426 = _mm_unpacklo_epi32(v424, v422);
        v427 = _mm_unpackhi_epi32(v421, v423);
        v305 = _mm_load_si128(_RBP + 18);
        v306 = _mm_load_si128(_RBP + 20);
        *(__m128 *)(_R8 + 32) = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v426, v425), (__m128)_mm_loadu_si128(v6 + 2));
        v428 = _mm_unpackhi_epi32(v424, v422);
        v429 = (__m128)_mm_unpackhi_epi64(v428, v427);
        *(__m128 *)(_R8 + 96) = _mm_xor_ps((__m128)_mm_unpackhi_epi64(v426, v425), (__m128)_mm_loadu_si128(v6 + 6));
        v430 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v428, v427), (__m128)_mm_loadu_si128(v6 + 10));
        v431 = _mm_add_epi32(v305, v312);
        v300 = _mm_load_si128(_RBP + 38);
        *(__m128 *)(_R8 + 160) = v430;
        v432 = _mm_add_epi32(_mm_load_si128(_RBP + 10), v323);
        v299 = _mm_load_si128(_RBP + 36);
        *(__m128 *)(_R8 + 224) = _mm_xor_ps(v429, (__m128)_mm_loadu_si128(v6 + 14));
        v433 = _mm_add_epi32(v306, v372);
        v302 = _mm_load_si128(_RBP + 40);
        v434 = _mm_add_epi32(_mm_load_si128(_RBP + 16), v322);
        v303 = _mm_load_si128(_RBP + 42);
        v435 = _mm_unpacklo_epi32(v434, v432);
        v436 = _mm_unpackhi_epi32(v434, v432);
        v437 = _mm_unpacklo_epi32(v431, v433);
        v438 = _mm_unpackhi_epi32(v431, v433);
        v439 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v435, v437), (__m128)_mm_loadu_si128(v6 + 3));
        v440 = (__m128)_mm_unpackhi_epi64(v435, v437);
        v295 = _mm_load_si128(_RBP);
        *(__m128 *)(_R8 + 48) = v439;
        v441 = v436;
        v442 = (__m128)_mm_unpackhi_epi64(v436, v438);
        v443 = (__m128)_mm_unpacklo_epi64(v441, v438);
        v297 = _mm_load_si128(_RBP + 32);
        *(__m128 *)(_R8 + 112) = _mm_xor_ps(v440, (__m128)_mm_loadu_si128(v6 + 7));
        v296 = _mm_load_si128(_RBP + 30);
        *(__m128 *)(_R8 + 176) = _mm_xor_ps(v443, (__m128)_mm_loadu_si128(v6 + 11));
        v444 = (__m128)_mm_loadu_si128(v6 + 15);
        v6 += 16;
        v294 = _mm_load_si128(_RBP + 1);
        v445 = _mm_xor_ps(v442, v444);
        v293 = _mm_load_si128(_RBP + 2);
        *(__m128 *)(_R8 + 240) = v445;
        _R8 += 256LL;
        v298 = _mm_load_si128(_RBP + 34);
        --v292;
      }
      while ( v292 );
    }
    if ( a4 >= 0x40 )
    {
      v446 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9890);
      v447 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C98A0);
      v448 = a4 >> 6;
      a4 += -64LL * (a4 >> 6);
      do
      {
        v449 = _mm_loadu_si128(v7);
        v450 = 10;
        v451 = _mm_loadu_si128(v7 + 1);
        v452 = _mm_loadu_si128(v7 + 2);
        v453 = _mm_loadu_si128(v7 + 3);
        v454 = v449;
        v455 = v451;
        v456 = v452;
        v457 = v453;
        do
        {
          v458 = _mm_add_epi32(v455, v454);
          v459 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v457, (__m128)v458), v446);
          v460 = _mm_add_epi32(v459, v456);
          v461 = (__m128i)_mm_xor_ps((__m128)v460, (__m128)v455);
          v462 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v461, 0x14u), (__m128)_mm_slli_epi32(v461, 0xCu));
          v463 = _mm_add_epi32(v462, v458);
          v464 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v459, (__m128)v463), v447);
          v465 = _mm_add_epi32(v464, v460);
          v466 = (__m128i)_mm_xor_ps((__m128)v465, (__m128)v462);
          v467 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v466, 0x19u), (__m128)_mm_slli_epi32(v466, 7u));
          v468 = _mm_add_epi32(_mm_shuffle_epi32(v463, 147), v467);
          v469 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)_mm_shuffle_epi32(v464, 78), (__m128)v468), v446);
          v470 = _mm_add_epi32(_mm_shuffle_epi32(v465, 57), v469);
          v471 = (__m128i)_mm_xor_ps((__m128)v470, (__m128)v467);
          v472 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v471, 0x14u), (__m128)_mm_slli_epi32(v471, 0xCu));
          v473 = _mm_add_epi32(v472, v468);
          v454 = _mm_shuffle_epi32(v473, 57);
          v474 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v469, (__m128)v473), v447);
          v475 = _mm_add_epi32(v474, v470);
          v457 = _mm_shuffle_epi32(v474, 78);
          v456 = _mm_shuffle_epi32(v475, 147);
          v476 = (__m128i)_mm_xor_ps((__m128)v475, (__m128)v472);
          v455 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v476, 0x19u), (__m128)_mm_slli_epi32(v476, 7u));
          --v450;
        }
        while ( v450 );
        v477 = _mm_xor_ps((__m128)_mm_add_epi32(v456, v452), (__m128)_mm_loadu_si128(v6 + 2));
        v478 = _mm_xor_ps((__m128)_mm_add_epi32(v457, v453), (__m128)_mm_loadu_si128(v6 + 3));
        v479 = (__m128)_mm_loadu_si128(v6);
        *(__m128 *)(_R8 + 16) = _mm_xor_ps((__m128)_mm_add_epi32(v455, v451), (__m128)_mm_loadu_si128(v6 + 1));
        *(__m128 *)(_R8 + 32) = v477;
        *(__m128 *)(_R8 + 48) = v478;
        *(__m128 *)_R8 = _mm_xor_ps((__m128)_mm_add_epi32(v454, v449), v479);
        v480 = v7[3].m128i_u32[1];
        v291 = v7[3].m128i_i32[0]++ == -1;
        result = v480 + 1;
        if ( !v291 )
          result = v480;
        _R8 += 64LL;
        v6 += 4;
        v7[3].m128i_i32[1] = result;
        --v448;
      }
      while ( v448 );
    }
    if ( a4 )
    {
      v481 = _mm_loadu_si128(v7);
      v482 = _mm_loadu_si128(v7 + 1);
      v483 = _mm_loadu_si128(v7 + 2);
      v484 = _mm_loadu_si128(v7 + 3);
      v485 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9890);
      v486 = v481;
      v487 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C98A0);
      v488 = v482;
      v489 = v483;
      v490 = v484;
      do
      {
        v491 = _mm_add_epi32(v488, v486);
        v492 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v490, (__m128)v491), v485);
        v493 = _mm_add_epi32(v492, v489);
        v494 = (__m128i)_mm_xor_ps((__m128)v493, (__m128)v488);
        v495 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v494, 0x14u), (__m128)_mm_slli_epi32(v494, 0xCu));
        v496 = _mm_add_epi32(v495, v491);
        v497 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v492, (__m128)v496), v487);
        v498 = _mm_add_epi32(v497, v493);
        v499 = (__m128i)_mm_xor_ps((__m128)v498, (__m128)v495);
        v500 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v499, 0x19u), (__m128)_mm_slli_epi32(v499, 7u));
        v501 = _mm_add_epi32(_mm_shuffle_epi32(v496, 147), v500);
        v502 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)_mm_shuffle_epi32(v497, 78), (__m128)v501), v485);
        v503 = _mm_add_epi32(_mm_shuffle_epi32(v498, 57), v502);
        v504 = (__m128i)_mm_xor_ps((__m128)v503, (__m128)v500);
        v505 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v504, 0x14u), (__m128)_mm_slli_epi32(v504, 0xCu));
        v506 = _mm_add_epi32(v505, v501);
        v486 = _mm_shuffle_epi32(v506, 57);
        v507 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v502, (__m128)v506), v487);
        v508 = _mm_add_epi32(v507, v503);
        v490 = _mm_shuffle_epi32(v507, 78);
        v509 = (__m128)v508;
        v489 = _mm_shuffle_epi32(v508, 147);
        v510 = (__m128i)_mm_xor_ps(v509, (__m128)v505);
        v488 = (__m128i)_mm_xor_ps((__m128)_mm_srli_epi32(v510, 0x19u), (__m128)_mm_slli_epi32(v510, 7u));
        --v8;
      }
      while ( v8 );
      v511 = 0;
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x3E0) = _mm_add_epi32(v486, v481);
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x3F0) = _mm_add_epi32(v488, v482);
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x400) = _mm_add_epi32(v489, v483);
      *(__m128i *)(((unsigned __int64)&v522 & 0xFFFFFFFFFFFFFFE0uLL) + 0x410) = _mm_add_epi32(v490, v484);
      v512 = 0;
      if ( a4 >= 8 )
      {
        v513 = (unsigned int)(a4 - 1);
        v514 = v513 + _R8;
        if ( (_R8 > (unsigned __int64)v6->m128i_u64 + v513 || v514 < (unsigned __int64)v6)
          && (_R8 > (unsigned __int64)_RBP[62].m128i_u64 + (unsigned int)(a4 - 1) || v514 < (unsigned __int64)&_RBP[62]) )
        {
          if ( a4 < 0x40 )
            goto LABEL_33;
          v515 = a4 & 0x3F;
          v516 = 2;
          do
          {
            v517 = v516 * 16 - 16;
            v512 += 64;
            v518 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v6 + v517));
            *(__m128 *)(v511 + _R8) = _mm_xor_ps(
                                        (__m128)_mm_loadu_si128((const __m128i *)((char *)v6 + v511)),
                                        (__m128)_mm_loadu_si128((__m128i *)((char *)_RBP + v511 + 992)));
            v511 = v512;
            *(__m128 *)(v517 + _R8) = _mm_xor_ps((__m128)_mm_loadu_si128((__m128i *)((char *)_RBP + v517 + 992)), v518);
            *(__m128 *)(v516 * 16 + _R8) = _mm_xor_ps(
                                             (__m128)_mm_loadu_si128(&_RBP[v516 + 62]),
                                             (__m128)_mm_loadu_si128(&v6[v516]));
            v519 = v516 * 16 + 16;
            v516 += 4;
            *(__m128 *)(v519 + _R8) = _mm_xor_ps(
                                        (__m128)_mm_loadu_si128((const __m128i *)((char *)v6 + v519)),
                                        (__m128)_mm_loadu_si128((__m128i *)((char *)_RBP + v519 + 992)));
          }
          while ( v512 < a4 - v515 );
          if ( v515 >= 8 )
          {
LABEL_33:
            v520 = v512;
            do
            {
              v512 += 8;
              *(_QWORD *)(v520 + _R8) = *(__int64 *)((char *)v6->m128i_i64 + v520)
                                      ^ *(__int64 *)((char *)_RBP[62].m128i_i64 + v520);
              v520 = v512;
            }
            while ( v512 < (a4 & 0xFFFFFFFFFFFFFFF8uLL) );
          }
        }
      }
      for ( i = v512; v512 < a4; i = v512 )
      {
        ++v512;
        *(_BYTE *)(i + _R8) = _RBP[62].m128i_i8[i] ^ v6->m128i_i8[i];
      }
      return sub_1E5DD05D0D0(&_RBP[62], 0x40u);
    }
  }
  return result;
}

