// RVA 0x473cc0  size 7260 B  kind function
// class -
// symbol sub_1E5DD073CC0  category unclassified
// body is Hex-Rays output, unmodified: 00473cc0.c
// RVA 0x473CC0  EA 0x1E5DD073CC0  size 7260
// name sub_1E5DD073CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD073CC0(const __m128i *_RCX, const __m128i *a2, unsigned __int64 _R8, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v6; // rbx
  const __m128i *v7; // r10
  const __m128i *v8; // r11
  const __m128i *v24; // r12
  const __m128i *v25; // r15
  const __m128i *v26; // r14
  const __m128i *v27; // rsi
  const __m128i *v28; // rdi
  const __m128i *v29; // r9
  const __m128i *v31; // rdx
  __int64 v36; // rax
  bool v320; // zf
  __m128i v321; // xmm3
  __m128i v322; // xmm2
  unsigned __int64 v323; // rdx
  __m128i v324; // xmm0
  __m128i v325; // xmm1
  __m128i v326; // xmm8
  __m128 v327; // xmm11
  __m128i v328; // xmm4
  __m128i v329; // xmm5
  __m128i v330; // xmm7
  __m128i v331; // xmm6
  __m128i v332; // xmm10
  __m128i v333; // xmm12
  __m128i v334; // xmm9
  __m128i v335; // xmm13
  __m128i v336; // xmm15
  __m128i v337; // xmm14
  __m128i v338; // xmm3
  unsigned __int64 v339; // rcx
  __m128i v340; // xmm6
  __m128i si128; // xmm9
  __m128i v342; // xmm8
  __m128i v343; // xmm0
  __m128i v344; // xmm1
  __m128i v345; // xmm7
  __m128i v346; // xmm0
  __m128i v347; // xmm2
  __m128i v348; // xmm1
  __m128i v349; // xmm0
  __m128i v350; // xmm2
  __m128i v351; // xmm0
  __m128i v352; // xmm14
  __m128i v353; // xmm1
  __m128i v354; // xmm10
  __m128i v355; // xmm2
  __m128 v356; // xmm4
  __m128i v357; // xmm11
  __m128i v358; // xmm10
  __m128i v359; // xmm10
  __m128i v360; // xmm15
  __m128i v361; // xmm15
  __m128i v362; // xmm13
  __m128i v363; // xmm13
  __m128i v364; // xmm14
  __m128i v365; // xmm14
  __m128i v366; // xmm11
  __m128i v367; // xmm11
  __m128i v368; // xmm4
  __m128i v369; // xmm4
  __m128i v370; // xmm7
  __m128i v371; // xmm7
  __m128i v372; // xmm8
  __m128i v373; // xmm8
  __m128i v374; // xmm12
  __m128i v375; // xmm12
  __m128i v376; // xmm5
  __m128i v377; // xmm5
  __m128i v378; // xmm2
  __m128i v379; // xmm2
  __m128i v380; // xmm3
  __m128i v381; // xmm3
  __m128i v382; // xmm1
  __m128i v383; // xmm1
  __m128i v384; // xmm6
  __m128i v385; // xmm6
  __m128i v386; // xmm9
  __m128i v387; // xmm9
  __m128i v388; // xmm13
  __m128i v389; // xmm4
  __m128i v390; // xmm4
  __m128i v391; // xmm13
  __m128 v392; // xmm0
  __m128 v393; // xmm13
  __m128i v394; // xmm0
  __m128 v395; // xmm13
  __m128i v396; // xmm2
  __m128i v397; // xmm2
  __m128i v398; // xmm13
  __m128i v399; // xmm13
  __m128i v400; // xmm0
  __m128i v401; // xmm5
  __m128i v402; // xmm10
  __m128i v403; // xmm2
  __m128i v404; // xmm3
  __m128i v405; // xmm7
  __m128i v406; // xmm11
  __m128i v407; // xmm8
  __m128i v408; // xmm14
  __m128i v409; // xmm13
  __m128i v410; // xmm13
  __m128i v411; // xmm6
  __m128i v412; // xmm9
  __m128 v413; // xmm0
  __m128 v414; // xmm9
  __m128i v415; // xmm3
  __m128i v416; // xmm2
  __m128i v417; // xmm1
  __m128i v418; // xmm0
  __m128i v419; // xmm5
  __m128i v420; // xmm2
  __m128i v421; // xmm4
  __m128 v422; // xmm6
  __m128i v423; // xmm1
  __m128 v424; // xmm4
  __m128i v425; // xmm5
  __m128 v426; // xmm0
  __m128i v427; // xmm1
  __m128i v428; // xmm6
  __m128i v429; // xmm3
  __m128i v430; // xmm0
  __m128i v431; // xmm2
  __m128i v432; // xmm5
  __m128i v433; // xmm4
  __m128 v434; // xmm6
  __m128i v435; // xmm1
  __m128 v436; // xmm3
  __m128 v437; // xmm1
  __m128i v438; // xmm2
  __m128 v439; // xmm4
  __m128i v440; // xmm2
  __m128i v441; // xmm5
  __m128i v442; // xmm6
  __m128i v443; // xmm0
  __m128i v444; // xmm3
  __m128i v445; // xmm1
  __m128i v446; // xmm5
  __m128i v447; // xmm4
  __m128 v448; // xmm6
  __m128 v449; // xmm4
  __m128i v450; // xmm5
  __m128i v451; // xmm5
  __m128i v452; // xmm2
  __m128i v453; // xmm1
  __m128i v454; // xmm6
  __m128i v455; // xmm0
  __m128i v456; // xmm4
  __m128i v457; // xmm5
  __m128i v458; // xmm2
  __m128i v459; // xmm1
  __m128 v460; // xmm6
  __m128 v461; // xmm4
  __m128 v462; // xmm0
  __m128 v463; // xmm0
  __int64 v464; // rsi
  unsigned __int64 v465; // rdi
  __m128i v466; // xmm10
  __int64 v467; // rax
  __m128i v468; // xmm11
  __m128i v469; // xmm12
  __m128i v470; // xmm13
  __m128i v471; // xmm3
  __m128i v472; // xmm8
  __m128i v473; // xmm9
  __m128i v474; // xmm2
  __m128i v475; // xmm1
  __m128i v476; // xmm1
  __m128i v477; // xmm7
  __m128i v478; // xmm4
  __m128i v479; // xmm4
  __m128i v480; // xmm2
  __m128i v481; // xmm2
  __m128i v482; // xmm6
  __m128i v483; // xmm6
  __m128i v484; // xmm0
  __m128i v485; // xmm3
  __m128i v486; // xmm8
  __m128i v487; // xmm0
  __m128i v488; // xmm5
  __m128i v489; // xmm2
  __m128i v490; // xmm2
  __m128i v491; // xmm7
  __m128i v492; // xmm7
  __m128i v493; // xmm0
  __m128i v494; // xmm3
  __m128i v495; // xmm6
  __m128i v496; // xmm0
  __m128i v497; // xmm4
  __m128i v498; // xmm0
  __m128i v499; // xmm2
  __m128i v500; // xmm0
  __m128i v501; // xmm5
  __m128i v502; // xmm0
  __m128i v503; // xmm3
  __m128i v504; // xmm0
  __m128i v505; // xmm2
  __m128i v506; // xmm1
  __m128i v507; // xmm1
  __m128i v508; // xmm0
  __m128i v509; // xmm13
  __m128i v510; // xmm10
  __m128i v511; // xmm11
  __m128i v512; // xmm12
  int v513; // r9d
  int v514; // ecx
  int v515; // edx
  int v516; // ecx
  int v517; // r9d
  int v518; // edx
  int v519; // r9d
  int v520; // edx
  int v521; // ecx
  int v522; // r9d
  int v523; // edx
  int v524; // ecx
  unsigned __int32 v525; // edx
  __m128i v526; // xmm10
  __m128i v527; // xmm11
  __m128i v528; // xmm12
  __m128i v529; // xmm13
  __m128i v530; // xmm3
  __m128i v531; // xmm8
  __m128i v532; // xmm9
  __m128i v533; // xmm4
  __m128i v534; // xmm1
  __m128i v535; // xmm1
  __m128i v536; // xmm7
  __m128i v537; // xmm4
  __m128i v538; // xmm4
  __m128i v539; // xmm2
  __m128i v540; // xmm2
  __m128i v541; // xmm6
  __m128i v542; // xmm6
  __m128i v543; // xmm3
  __m128i v544; // xmm3
  __m128i v545; // xmm8
  __m128i v546; // xmm5
  __m128i v547; // xmm5
  __m128i v548; // xmm2
  __m128i v549; // xmm2
  __m128i v550; // xmm7
  __m128i v551; // xmm7
  __m128i v552; // xmm0
  __m128i v553; // xmm3
  __m128i v554; // xmm6
  __m128i v555; // xmm4
  __m128i v556; // xmm4
  __m128i v557; // xmm2
  __m128i v558; // xmm2
  __m128i v559; // xmm5
  __m128i v560; // xmm5
  __m128i v561; // xmm3
  __m128i v562; // xmm3
  __m128i v563; // xmm2
  __m128i v564; // xmm2
  __m128i v565; // xmm0
  __m128i v566; // xmm0
  __m128i v567; // xmm3
  __m128i v568; // xmm10
  __m128i v569; // xmm13
  __m128i v570; // xmm11
  __m128i v571; // xmm12
  __int64 v572; // rcx
  unsigned int v573; // edx
  __int64 v574; // rax
  unsigned __int64 v575; // r11
  unsigned __int64 v576; // rdi
  unsigned int v577; // r9d
  __int64 v578; // rax
  __m128 v579; // xmm0
  __int64 v580; // rax
  __int64 v581; // rax
  __int64 i; // rcx
  __int128 v583; // [rsp+48h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+5D0h] [rbp+588h] BYREF

  result = (__int64)&retaddr;
  _RBP = (unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = _RCX;
  v6 = a4;
  v7 = a2;
  v8 = _RCX;
  if ( a4 )
  {
    if ( a4 >= 0x200 )
    {
      __asm
      {
        vbroadcastss ymm0, dword ptr [rcx+24h]
        vbroadcastss ymm4, dword ptr [rcx]
        vbroadcastss ymm6, dword ptr [rcx+14h]
        vbroadcastss ymm7, dword ptr [rcx+28h]
        vbroadcastss ymm5, dword ptr [rcx+3Ch]
        vbroadcastss ymm12, dword ptr [rcx+30h]
        vbroadcastss ymm8, dword ptr [rcx+4]
        vbroadcastss ymm9, dword ptr [rcx+18h]
        vbroadcastss ymm13, dword ptr [rcx+2Ch]
        vbroadcastss ymm11, dword ptr [rcx+8]
        vbroadcastss ymm14, dword ptr [rcx+1Ch]
        vbroadcastss ymm15, dword ptr [rcx+10h]
        vmovdqu ymm10, cs:ymmword_1E5DD1C9900
        vmovdqu ymm2, cs:ymmword_1E5DD1C98C0
        vmovdqu ymm3, cs:ymmword_1E5DD1C98E0
      }
      *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _R8 + 448;
      v24 = a2 + 28;
      *(_QWORD *)_RBP = _R8 + 384;
      v25 = a2 + 24;
      *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _R8 + 320;
      v26 = a2 + 20;
      *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _R8 + 256;
      v27 = a2 + 16;
      *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = _R8 + 192;
      v28 = a2 + 12;
      *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = _R8 + 128;
      v29 = a2 + 8;
      _R13 = _R8 + 64;
      v31 = a2 + 4;
      __asm
      {
        vmovdqu [rbp+580h+var_3C0], ymm0
        vbroadcastss ymm0, dword ptr [rcx+38h]
      }
      *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = v6 >> 9;
      __asm
      {
        vmovdqu [rbp+580h+var_3E0], ymm0
        vbroadcastss ymm0, dword ptr [rcx+0Ch]
      }
      *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = -512LL * (v6 >> 9) + v6;
      _RBX = *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80);
      __asm
      {
        vmovdqu [rbp+580h+var_420], ymm4
        vmovdqu [rbp+580h+var_440], ymm6
        vmovdqu [rbp+580h+var_460], ymm7
        vmovdqu [rbp+580h+var_480], ymm5
        vmovdqu [rbp+580h+var_4A0], ymm12
        vmovdqu [rbp+580h+var_280], ymm8
        vmovdqu [rbp+580h+var_260], ymm9
        vmovdqu [rbp+580h+var_240], ymm13
        vmovdqu [rbp+580h+var_220], ymm11
        vmovdqu [rbp+580h+var_200], ymm14
        vmovdqu [rbp+580h+var_1E0], ymm15
        vmovdqu [rbp+580h+var_400], ymm0
      }
      do
      {
        _RCX = v8[2].m128i_u32[0] | ((unsigned __int64)v8[3].m128i_u32[1] << 32);
        v36 = 10;
        __asm
        {
          vmovdqu [rbp+580h+var_2E0], ymm5
          vmovdqu ymm5, ymm14
          vmovdqu [rbp+580h+var_300], ymm13
          vmovq   xmm0, rcx
        }
        _RCX += 8LL;
        __asm
        {
          vpbroadcastq ymm1, xmm0
          vpaddq  ymm0, ymm3, ymm1
          vpaddq  ymm2, ymm2, ymm1
          vpunpckldq ymm3, ymm2, ymm0
          vpunpckhdq ymm1, ymm2, ymm0
          vpunpckldq ymm0, ymm3, ymm1
          vpermd  ymm2, ymm10, ymm0
          vmovdqu ymm0, [rbp+580h+var_3E0]
          vpunpckhdq ymm1, ymm3, ymm1
          vpermd  ymm3, ymm10, ymm1
          vmovdqu ymm1, [rbp+580h+var_400]
        }
        v8[2].m128i_i32[0] = _RCX;
        __asm
        {
          vmovdqu ymm10, ymm8
          vmovdqu [rbp+580h+var_2C0], ymm1
          vmovdqu ymm8, ymm9
          vmovdqu ymm9, [rbp+580h+var_3C0]
          vmovdqu [rbp+580h+var_4C0], ymm7
          vmovdqu ymm1, ymm12
          vmovdqu [rbp+580h+var_1C0], ymm2
          vmovdqu [rbp+580h+var_180], ymm3
        }
        v8[3].m128i_i32[1] = HIDWORD(_RCX);
        __asm
        {
          vmovdqu [rbp+580h+var_340], ymm0
          vmovdqu [rbp+580h+var_320], ymm5
          vmovdqu ymm14, ymm4
          vmovdqu ymm7, ymm15
          vmovdqu ymm13, ymm2
        }
        while ( 1 )
        {
          __asm
          {
            vpaddd  ymm0, ymm7, ymm14
            vpsrld  ymm2, ymm0, 19h
            vpslld  ymm0, ymm0, 7
            vpxor   ymm1, ymm0, ymm1
            vpxor   ymm12, ymm1, ymm2
            vpaddd  ymm0, ymm6, ymm10
            vpsrld  ymm2, ymm0, 19h
            vpslld  ymm0, ymm0, 7
            vpxor   ymm1, ymm0, ymm3
            vpxor   ymm4, ymm1, ymm2
            vpaddd  ymm0, ymm12, ymm14
            vpsrld  ymm2, ymm0, 17h
            vpslld  ymm0, ymm0, 9
            vpxor   ymm1, ymm0, ymm13
            vpxor   ymm15, ymm1, ymm2
            vpaddd  ymm0, ymm4, ymm10
            vpsrld  ymm2, ymm0, 17h
            vpslld  ymm0, ymm0, 9
            vpxor   ymm1, ymm0, ymm9
            vpxor   ymm3, ymm1, ymm2
            vpaddd  ymm0, ymm15, ymm12
            vpsrld  ymm2, ymm0, 13h
            vpslld  ymm0, ymm0, 0Dh
            vpxor   ymm1, ymm0, ymm7
            vpxor   ymm13, ymm1, ymm2
            vpaddd  ymm0, ymm4, ymm3
            vpsrld  ymm2, ymm0, 13h
            vpslld  ymm0, ymm0, 0Dh
            vpxor   ymm1, ymm0, ymm6
            vpxor   ymm6, ymm1, ymm2
            vpaddd  ymm0, ymm15, ymm13
            vpsrld  ymm2, ymm0, 0Eh
            vpslld  ymm0, ymm0, 12h
            vpxor   ymm1, ymm0, ymm14
            vpxor   ymm9, ymm1, ymm2
            vpaddd  ymm0, ymm3, ymm6
            vpsrld  ymm2, ymm0, 0Eh
            vpslld  ymm0, ymm0, 12h
            vpxor   ymm1, ymm0, ymm10
            vpxor   ymm10, ymm1, ymm2
            vpaddd  ymm0, ymm8, ymm11
            vpsrld  ymm2, ymm0, 19h
            vpslld  ymm0, ymm0, 7
            vpxor   ymm1, ymm0, [rbp+580h+var_340]
            vpaddd  ymm0, ymm5, [rbp+580h+var_2C0]
            vpxor   ymm14, ymm1, ymm2
            vpsrld  ymm2, ymm0, 19h
            vpslld  ymm0, ymm0, 7
            vpxor   ymm1, ymm0, [rbp+580h+var_2E0]
            vpxor   ymm7, ymm1, ymm2
            vpaddd  ymm0, ymm14, ymm11
            vpsrld  ymm2, ymm0, 17h
            vpslld  ymm0, ymm0, 9
            vpxor   ymm1, ymm0, [rbp+580h+var_4C0]
            vpaddd  ymm0, ymm7, [rbp+580h+var_2C0]
            vmovdqu [rbp+580h+var_4E0], ymm4
            vpxor   ymm4, ymm1, ymm2
            vpsrld  ymm2, ymm0, 17h
            vpslld  ymm0, ymm0, 9
            vpxor   ymm1, ymm0, [rbp+580h+var_300]
            vpxor   ymm5, ymm1, ymm2
            vpaddd  ymm0, ymm14, ymm4
            vpsrld  ymm2, ymm0, 13h
            vpslld  ymm0, ymm0, 0Dh
            vpxor   ymm1, ymm0, ymm8
            vpaddd  ymm0, ymm7, ymm5
            vmovdqu [rbp+580h+var_500], ymm3
            vpxor   ymm3, ymm1, ymm2
            vpsrld  ymm2, ymm0, 13h
            vpslld  ymm0, ymm0, 0Dh
            vpxor   ymm1, ymm0, [rbp+580h+var_320]
            vpxor   ymm8, ymm1, ymm2
            vpaddd  ymm0, ymm4, ymm3
            vpsrld  ymm2, ymm0, 0Eh
            vpslld  ymm0, ymm0, 12h
            vpxor   ymm1, ymm0, ymm11
            vpaddd  ymm0, ymm7, ymm9
            vpxor   ymm11, ymm1, ymm2
            vpsrld  ymm2, ymm0, 19h
            vpslld  ymm0, ymm0, 7
            vpxor   ymm1, ymm0, ymm6
            vpxor   ymm0, ymm1, ymm2
            vmovdqu [rbp+580h+var_2A0], ymm0
            vpaddd  ymm0, ymm5, ymm8
            vpsrld  ymm2, ymm0, 0Eh
            vpslld  ymm0, ymm0, 12h
            vpxor   ymm1, ymm0, [rbp+580h+var_2C0]
            vpxor   ymm6, ymm1, ymm2
            vpaddd  ymm0, ymm12, ymm10
            vpsrld  ymm2, ymm0, 19h
            vpslld  ymm0, ymm0, 7
            vpxor   ymm1, ymm0, ymm3
            vpaddd  ymm0, ymm9, [rbp+580h+var_2A0]
            vpxor   ymm3, ymm1, ymm2
            vpsrld  ymm2, ymm0, 17h
            vpslld  ymm0, ymm0, 9
            vpxor   ymm1, ymm0, ymm4
            vmovdqu ymm4, [rbp+580h+var_2A0]
            vpxor   ymm0, ymm1, ymm2
            vmovdqu [rbp+580h+var_4C0], ymm0
            vpaddd  ymm0, ymm3, ymm10
            vpsrld  ymm2, ymm0, 17h
            vpslld  ymm0, ymm0, 9
            vpxor   ymm1, ymm0, ymm5
            vpaddd  ymm0, ymm4, [rbp+580h+var_4C0]
            vpxor   ymm5, ymm1, ymm2
            vpsrld  ymm2, ymm0, 13h
            vpslld  ymm0, ymm0, 0Dh
            vpxor   ymm1, ymm0, ymm7
            vpxor   ymm7, ymm1, ymm2
            vpaddd  ymm0, ymm5, ymm3
            vpsrld  ymm2, ymm0, 13h
            vpslld  ymm0, ymm0, 0Dh
            vpxor   ymm1, ymm0, ymm12
            vmovdqu ymm12, [rbp+580h+var_4C0]
            vpaddd  ymm0, ymm7, ymm12
            vmovdqu [rbp+580h+var_3A0], ymm3
            vpxor   ymm3, ymm1, ymm2
            vpsrld  ymm2, ymm0, 0Eh
            vpslld  ymm0, ymm0, 12h
            vpxor   ymm1, ymm0, ymm9
            vpxor   ymm0, ymm1, ymm2
            vmovdqu [rbp+580h+var_360], ymm0
            vpaddd  ymm0, ymm3, ymm5
            vpsrld  ymm2, ymm0, 0Eh
            vpslld  ymm0, ymm0, 12h
            vpxor   ymm1, ymm0, ymm10
            vpaddd  ymm0, ymm11, [rbp+580h+var_4E0]
            vpxor   ymm10, ymm1, ymm2
            vpsrld  ymm2, ymm0, 19h
            vpslld  ymm0, ymm0, 7
            vpxor   ymm1, ymm0, ymm8
            vpaddd  ymm0, ymm14, ymm6
            vmovdqu [rbp+580h+var_300], ymm5
            vpxor   ymm5, ymm1, ymm2
            vpsrld  ymm2, ymm0, 19h
            vpslld  ymm0, ymm0, 7
            vpxor   ymm1, ymm0, ymm13
            vpaddd  ymm0, ymm5, ymm11
            vmovdqu [rbp+580h+var_2E0], ymm7
            vpxor   ymm7, ymm1, ymm2
            vpsrld  ymm2, ymm0, 17h
            vpslld  ymm0, ymm0, 9
            vpxor   ymm1, ymm0, ymm15
            vpxor   ymm13, ymm1, ymm2
            vpaddd  ymm0, ymm7, ymm6
            vpsrld  ymm2, ymm0, 17h
            vpslld  ymm0, ymm0, 9
            vpxor   ymm1, ymm0, [rbp+580h+var_500]
            vpxor   ymm9, ymm1, ymm2
            vpaddd  ymm0, ymm13, ymm5
            vpsrld  ymm2, ymm0, 13h
            vpslld  ymm0, ymm0, 0Dh
            vpxor   ymm1, ymm0, [rbp+580h+var_4E0]
            vpxor   ymm8, ymm1, ymm2
            vmovdqu [rbp+580h+var_4E0], ymm8
            vmovdqu [rbp+580h+var_380], ymm3
            vmovdqu [rbp+580h+var_320], ymm5
            vmovdqu [rbp+580h+var_160], ymm7
            vmovdqu [rbp+580h+var_1A0], ymm13
            vmovdqu [rbp+580h+var_140], ymm9
            vpaddd  ymm0, ymm9, ymm7
            vpsrld  ymm2, ymm0, 13h
            vpslld  ymm0, ymm0, 0Dh
            vpxor   ymm1, ymm0, ymm14
            vpxor   ymm3, ymm1, ymm2
            vpaddd  ymm0, ymm8, ymm13
            vmovdqu ymm8, [rbp+580h+var_3A0]
            vpsrld  ymm2, ymm0, 0Eh
            vpslld  ymm0, ymm0, 12h
            vpxor   ymm1, ymm0, ymm11
            vpxor   ymm11, ymm1, ymm2
            vpaddd  ymm0, ymm3, ymm9
            vpsrld  ymm2, ymm0, 0Eh
            vpslld  ymm0, ymm0, 12h
            vpxor   ymm1, ymm0, ymm6
            vpxor   ymm15, ymm1, ymm2
            vmovdqu ymm1, [rbp+580h+var_380]
            vmovdqu [rbp+580h+var_340], ymm3
            vmovdqu ymm3, [rbp+580h+var_4E0]
            vmovdqu [rbp+580h+var_2C0], ymm15
            vmovdqu [rbp+580h+var_500], ymm11
          }
          if ( !--v36 )
            break;
          __asm
          {
            vmovdqu ymm6, [rbp+580h+var_2A0]
            vmovdqu ymm14, [rbp+580h+var_360]
          }
        }
        __asm
        {
          vpaddd  ymm2, ymm4, [rbp+580h+var_440]
          vpaddd  ymm3, ymm12, [rbp+580h+var_460]
          vmovdqu ymm0, [rbp+580h+var_420]
          vpaddd  ymm5, ymm0, [rbp+580h+var_360]
          vmovdqu ymm1, [rbp+580h+var_480]
          vpaddd  ymm0, ymm1, [rbp+580h+var_2E0]
        }
        _R11 = *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
        _RAX = *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50);
        _RCX = *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60);
        *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _R11 + 32;
        __asm
        {
          vpunpckldq ymm1, ymm3, ymm0
          vpunpckldq ymm4, ymm5, ymm2
          vpunpckhdq ymm5, ymm5, ymm2
          vpunpckhdq ymm2, ymm3, ymm0
          vpaddd  ymm3, ymm8, [rbp+580h+var_260]
          vpunpcklqdq ymm12, ymm5, ymm2
          vpunpckhqdq ymm13, ymm5, ymm2
          vpaddd  ymm2, ymm10, [rbp+580h+var_280]
          vpunpcklqdq ymm14, ymm4, ymm1
          vpunpckhqdq ymm11, ymm4, ymm1
          vmovdqu ymm1, [rbp+580h+var_380]
          vpaddd  ymm5, ymm1, [rbp+580h+var_4A0]
          vmovdqu ymm1, [rbp+580h+var_240]
          vpaddd  ymm0, ymm1, [rbp+580h+var_300]
          vpunpckldq ymm1, ymm3, ymm0
          vpunpckldq ymm4, ymm5, ymm2
          vpunpckhdq ymm5, ymm5, ymm2
          vpunpckhdq ymm2, ymm3, ymm0
          vpunpckhqdq ymm3, ymm4, ymm1
          vpunpcklqdq ymm10, ymm4, ymm1
          vmovdqu ymm1, [rbp+580h+var_200]
          vpunpcklqdq ymm4, ymm5, ymm2
          vpunpckhqdq ymm2, ymm5, ymm2
          vperm2i128 ymm0, ymm11, ymm3, 20h ; ' '
          vpxor   ymm9, ymm0, ymmword ptr [rdx]
          vperm2i128 ymm0, ymm12, ymm4, 20h ; ' '
          vpxor   ymm8, ymm0, ymmword ptr [r9]
          vperm2i128 ymm0, ymm13, ymm2, 20h ; ' '
          vpxor   ymm7, ymm0, ymmword ptr [rdi]
          vperm2i128 ymm0, ymm14, ymm10, 31h ; '1'
          vpxor   ymm6, ymm0, ymmword ptr [rsi]
          vperm2i128 ymm0, ymm11, ymm3, 31h ; '1'
          vpxor   ymm5, ymm0, ymmword ptr [r14]
          vperm2i128 ymm0, ymm12, ymm4, 31h ; '1'
          vpxor   ymm4, ymm0, ymmword ptr [r15]
          vperm2i128 ymm0, ymm13, ymm2, 31h ; '1'
          vpxor   ymm3, ymm0, ymmword ptr [r12]
          vperm2i128 ymm0, ymm14, ymm10, 20h ; ' '
          vpxor   ymm2, ymm0, ymmword ptr [r10]
          vmovdqu ymm0, [rbp+580h+var_1C0]
          vmovdqu ymmword ptr [r8], ymm2
          vmovdqu ymmword ptr [r13+0], ymm9
          vmovdqu ymmword ptr [rbx], ymm8
          vmovdqu ymmword ptr [rax], ymm7
          vmovdqu ymmword ptr [rcx], ymm6
          vmovdqu ymmword ptr [r11], ymm5
          vpaddd  ymm5, ymm0, [rbp+580h+var_1A0]
        }
        _R11 = *(_QWORD *)_RBP;
        __asm { vmovdqu ymm0, [rbp+580h+var_220] }
        *(_QWORD *)_RBP += 32LL;
        __asm { vmovdqu ymmword ptr [r11], ymm4 }
        _R11 = *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
        *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _R11 + 32;
        __asm
        {
          vmovdqu ymmword ptr [r11], ymm3
          vmovdqu ymm3, [rbp+580h+var_4E0]
          vpaddd  ymm2, ymm3, [rbp+580h+var_180]
          vpaddd  ymm3, ymm0, [rbp+580h+var_500]
          vpaddd  ymm0, ymm1, [rbp+580h+var_320]
          vpunpckldq ymm4, ymm5, ymm2
          vpunpckhdq ymm5, ymm5, ymm2
          vpunpckhdq ymm2, ymm3, ymm0
          vpunpckldq ymm1, ymm3, ymm0
          vmovdqu ymm0, [rbp+580h+var_1E0]
          vpunpcklqdq ymm12, ymm5, ymm2
          vpunpckhqdq ymm13, ymm5, ymm2
          vpaddd  ymm5, ymm0, [rbp+580h+var_160]
          vmovdqu ymm0, [rbp+580h+var_3C0]
          vpaddd  ymm2, ymm0, [rbp+580h+var_140]
          vmovdqu ymm0, [rbp+580h+var_3E0]
          vpunpcklqdq ymm14, ymm4, ymm1
          vpunpckhqdq ymm11, ymm4, ymm1
          vpaddd  ymm3, ymm0, [rbp+580h+var_340]
          vpaddd  ymm0, ymm15, [rbp+580h+var_400]
        }
        _R11 = *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
        *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _R11 + 480;
        __asm
        {
          vmovdqu ymm15, [rbp+580h+var_1E0]
          vpunpckldq ymm1, ymm3, ymm0
          vpunpckldq ymm4, ymm5, ymm2
          vpunpckhdq ymm5, ymm5, ymm2
          vpunpckhdq ymm2, ymm3, ymm0
          vpunpckhqdq ymm3, ymm4, ymm1
          vpunpcklqdq ymm10, ymm4, ymm1
          vpunpcklqdq ymm4, ymm5, ymm2
          vpunpckhqdq ymm2, ymm5, ymm2
          vperm2i128 ymm0, ymm11, ymm3, 20h ; ' '
          vpxor   ymm9, ymm0, ymmword ptr [rdx+20h]
          vperm2i128 ymm0, ymm12, ymm4, 20h ; ' '
          vpxor   ymm8, ymm0, ymmword ptr [r9+20h]
          vperm2i128 ymm0, ymm13, ymm2, 20h ; ' '
          vpxor   ymm7, ymm0, ymmword ptr [rdi+20h]
          vperm2i128 ymm0, ymm14, ymm10, 31h ; '1'
          vpxor   ymm6, ymm0, ymmword ptr [rsi+20h]
          vperm2i128 ymm0, ymm11, ymm3, 31h ; '1'
          vpxor   ymm5, ymm0, ymmword ptr [r14+20h]
          vmovdqu ymm11, [rbp+580h+var_220]
          vperm2i128 ymm0, ymm12, ymm4, 31h ; '1'
          vpxor   ymm4, ymm0, ymmword ptr [r15+20h]
          vmovdqu ymm12, [rbp+580h+var_4A0]
          vperm2i128 ymm0, ymm13, ymm2, 31h ; '1'
          vpxor   ymm3, ymm0, ymmword ptr [r12+20h]
          vmovdqu ymm13, [rbp+580h+var_240]
          vperm2i128 ymm0, ymm14, ymm10, 20h ; ' '
          vpxor   ymm2, ymm0, ymmword ptr [r10+20h]
          vmovdqu ymm14, [rbp+580h+var_200]
          vmovdqu ymm10, cs:ymmword_1E5DD1C9900
          vmovdqu ymmword ptr [r8+20h], ymm2
          vmovdqu ymm2, cs:ymmword_1E5DD1C98C0
          vmovdqu ymmword ptr [r13+20h], ymm9
          vmovdqu ymm9, [rbp+580h+var_260]
          vmovdqu ymmword ptr [rbx+20h], ymm8
          vmovdqu ymm8, [rbp+580h+var_280]
          vmovdqu ymmword ptr [rax+20h], ymm7
          vmovdqu ymm7, [rbp+580h+var_460]
          vmovdqu ymmword ptr [rcx+20h], ymm6
          vmovdqu ymm6, [rbp+580h+var_440]
          vmovdqu ymmword ptr [r11], ymm5
        }
        _R11 = *(_QWORD *)_RBP;
        result = _RAX + 512;
        *(_QWORD *)_RBP += 480LL;
        __asm { vmovdqu ymm5, [rbp+580h+var_480] }
        _R8 += 512LL;
        *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = result;
        __asm { vmovdqu ymmword ptr [r11], ymm4 }
        _R11 = *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
        _R13 += 512LL;
        *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _R11 + 480;
        _RBX += 512;
        __asm { vmovdqu ymm4, [rbp+580h+var_420] }
        v7 += 32;
        *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _RCX + 512;
        __asm
        {
          vmovdqu ymmword ptr [r11], ymm3
          vmovdqu ymm3, cs:ymmword_1E5DD1C98E0
        }
        v8 = *(const __m128i **)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40);
        v31 += 32;
        v29 += 32;
        v28 += 32;
        v27 += 32;
        v26 += 32;
        v25 += 32;
        v24 += 32;
        v320 = (*(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70))-- == 1;
      }
      while ( !v320 );
      __asm { vzeroupper }
      v6 = *(_QWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
    }
    if ( v6 >= 0x100 )
    {
      v321 = _mm_loadu_si128(v8);
      v322 = _mm_loadu_si128(v8 + 1);
      v323 = v6 >> 8;
      v324 = _mm_loadu_si128(v8 + 3);
      v325 = _mm_loadu_si128(v8 + 2);
      v326 = _mm_shuffle_epi32(v324, 255);
      v327 = (__m128)_mm_shuffle_epi32(v324, 0);
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x120) = _mm_shuffle_epi32(v324, 170);
      v328 = _mm_shuffle_epi32(v321, 0);
      v329 = _mm_shuffle_epi32(v322, 85);
      v330 = _mm_shuffle_epi32(v325, 170);
      v331 = _mm_shuffle_epi32(v321, 85);
      v332 = _mm_shuffle_epi32(v322, 170);
      v6 += -256LL * (v6 >> 8);
      v333 = _mm_shuffle_epi32(v325, 255);
      v334 = _mm_shuffle_epi32(v321, 170);
      v335 = _mm_shuffle_epi32(v322, 255);
      v336 = _mm_shuffle_epi32(v322, 0);
      v337 = _mm_shuffle_epi32(v325, 85);
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x160) = v328;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x180) = v329;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1A0) = v330;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C0) = v326;
      *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA0) = v327;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1E0) = v331;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x260) = v332;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x280) = v333;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x200) = v334;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x220) = v335;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2E0) = v336;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC0) = v337;
      *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x140) = _mm_shuffle_epi32(v321, 255);
      do
      {
        v338 = v335;
        v339 = v8[2].m128i_u32[0] | ((unsigned __int64)v8[3].m128i_u32[1] << 32);
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = v331;
        v340 = v334;
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = v326;
        si128 = _mm_load_si128((const __m128i *)(_RBP + 320));
        v342 = v337;
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v328;
        result = 10;
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v330;
        v343 = _mm_unpacklo_epi64((__m128i)v339, (__m128i)v339);
        v339 += 4LL;
        v8[2].m128i_i32[0] = v339;
        v344 = _mm_add_epi64(v343, (__m128i)xmmword_1E5DD283830);
        v345 = v336;
        v346 = _mm_add_epi64(v343, (__m128i)xmmword_1E5DD1C9880);
        v347 = v344;
        v348 = _mm_unpackhi_epi32(v344, v346);
        v349 = _mm_unpacklo_epi32(v347, v346);
        v350 = _mm_unpackhi_epi32(v349, v348);
        v351 = _mm_unpacklo_epi32(v349, v348);
        v352 = v350;
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x300) = _mm_load_si128((const __m128i *)(_RBP + 288));
        v353 = v332;
        v354 = v328;
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C0) = v350;
        v355 = _mm_load_si128((const __m128i *)(_RBP + 96));
        v356 = v327;
        v357 = v351;
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2A0) = v351;
        v8[3].m128i_i32[1] = HIDWORD(v339);
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v340;
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0xE0) = si128;
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v353;
        *(__m128i *)_RBP = v335;
        *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = v333;
        while ( 1 )
        {
          v358 = _mm_add_epi32(v345, v354);
          v359 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v358, 7u), v356),
                            (__m128)_mm_srli_epi32(v358, 0x19u));
          v360 = _mm_add_epi32(v329, v355);
          v361 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v360, 7u), (__m128)v352),
                            (__m128)_mm_srli_epi32(v360, 0x19u));
          v362 = _mm_add_epi32(v359, *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20));
          v363 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v362, 9u), (__m128)v357),
                            (__m128)_mm_srli_epi32(v362, 0x17u));
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x240) = v363;
          v364 = _mm_add_epi32(v361, v355);
          v365 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v364, 9u), (__m128)v342),
                            (__m128)_mm_srli_epi32(v364, 0x17u));
          v366 = _mm_add_epi32(v363, v359);
          v367 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v366, 0xDu), (__m128)v345),
                            (__m128)_mm_srli_epi32(v366, 0x13u));
          v368 = _mm_add_epi32(v361, v365);
          v369 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v368, 0xDu), (__m128)v329),
                            (__m128)_mm_srli_epi32(v368, 0x13u));
          v370 = _mm_add_epi32(v363, v367);
          v371 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps(
                              (__m128)_mm_slli_epi32(v370, 0x12u),
                              *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20)),
                            (__m128)_mm_srli_epi32(v370, 0xEu));
          v372 = _mm_add_epi32(v365, v369);
          v373 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v372, 0x12u), (__m128)v355),
                            (__m128)_mm_srli_epi32(v372, 0xEu));
          v374 = _mm_add_epi32(v353, v340);
          v375 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps(
                              (__m128)_mm_slli_epi32(v374, 7u),
                              *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x300)),
                            (__m128)_mm_srli_epi32(v374, 0x19u));
          v376 = _mm_add_epi32(v338, si128);
          v377 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps(
                              (__m128)_mm_slli_epi32(v376, 7u),
                              *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70)),
                            (__m128)_mm_srli_epi32(v376, 0x19u));
          v378 = _mm_add_epi32(v375, v340);
          v379 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps(
                              (__m128)_mm_slli_epi32(v378, 9u),
                              *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30)),
                            (__m128)_mm_srli_epi32(v378, 0x17u));
          v380 = _mm_add_epi32(v377, si128);
          v381 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps(
                              (__m128)_mm_slli_epi32(v380, 9u),
                              *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50)),
                            (__m128)_mm_srli_epi32(v380, 0x17u));
          v382 = _mm_add_epi32(v375, v379);
          v383 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps(
                              (__m128)_mm_slli_epi32(v382, 0xDu),
                              *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40)),
                            (__m128)_mm_srli_epi32(v382, 0x13u));
          v384 = _mm_add_epi32(v377, v381);
          v385 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v384, 0xDu), *(__m128 *)_RBP),
                            (__m128)_mm_srli_epi32(v384, 0x13u));
          v386 = _mm_add_epi32(v379, v383);
          v387 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps(
                              (__m128)_mm_slli_epi32(v386, 0x12u),
                              *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10)),
                            (__m128)_mm_srli_epi32(v386, 0xEu));
          v388 = _mm_add_epi32(v377, v371);
          *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = _mm_xor_ps(
                                                                                    _mm_xor_ps(
                                                                                      (__m128)_mm_slli_epi32(v388, 7u),
                                                                                      (__m128)v369),
                                                                                    (__m128)_mm_srli_epi32(v388, 0x19u));
          v389 = _mm_add_epi32(v381, v385);
          v390 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps(
                              (__m128)_mm_slli_epi32(v389, 0x12u),
                              *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0xE0)),
                            (__m128)_mm_srli_epi32(v389, 0xEu));
          v391 = _mm_add_epi32(v359, v373);
          v392 = (__m128)_mm_srli_epi32(v391, 0x19u);
          v393 = _mm_xor_ps((__m128)_mm_slli_epi32(v391, 7u), (__m128)v383);
          *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v393;
          v353 = (__m128i)_mm_xor_ps(v393, v392);
          v394 = _mm_add_epi32(_mm_load_si128((const __m128i *)(_RBP + 128)), v371);
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v353;
          v395 = _mm_xor_ps((__m128)_mm_slli_epi32(v394, 9u), (__m128)v379);
          *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v395;
          *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = _mm_xor_ps(
                                                                                    v395,
                                                                                    (__m128)_mm_srli_epi32(v394, 0x17u));
          v396 = _mm_add_epi32(v353, v373);
          v397 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v396, 9u), (__m128)v381),
                            (__m128)_mm_srli_epi32(v396, 0x17u));
          v398 = _mm_add_epi32(
                   _mm_load_si128((const __m128i *)(_RBP + 48)),
                   *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80));
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = v397;
          v399 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v398, 0xDu), (__m128)v377),
                            (__m128)_mm_srli_epi32(v398, 0x13u));
          v400 = _mm_add_epi32(v397, v353);
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = v399;
          --result;
          v401 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v400, 0xDu), (__m128)v359),
                            (__m128)_mm_srli_epi32(v400, 0x13u));
          v402 = _mm_add_epi32(v399, *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30));
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x100) = v401;
          v354 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v402, 0x12u), (__m128)v371),
                            (__m128)_mm_srli_epi32(v402, 0xEu));
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v354;
          v403 = _mm_add_epi32(v401, v397);
          v355 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v403, 0x12u), (__m128)v373),
                            (__m128)_mm_srli_epi32(v403, 0xEu));
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = v355;
          v404 = _mm_add_epi32(v361, v387);
          v338 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v404, 7u), (__m128)v385),
                            (__m128)_mm_srli_epi32(v404, 0x19u));
          *(__m128i *)_RBP = v338;
          v405 = _mm_add_epi32(v375, v390);
          v345 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v405, 7u), (__m128)v367),
                            (__m128)_mm_srli_epi32(v405, 0x19u));
          v406 = _mm_add_epi32(v338, v387);
          v357 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps(
                              (__m128)_mm_slli_epi32(v406, 9u),
                              *(__m128 *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x240)),
                            (__m128)_mm_srli_epi32(v406, 0x17u));
          v407 = _mm_add_epi32(v345, v390);
          v342 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v407, 9u), (__m128)v365),
                            (__m128)_mm_srli_epi32(v407, 0x17u));
          v408 = _mm_add_epi32(v357, v338);
          v352 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v408, 0xDu), (__m128)v361),
                            (__m128)_mm_srli_epi32(v408, 0x13u));
          v409 = _mm_add_epi32(v342, v345);
          v410 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v409, 0xDu), (__m128)v375),
                            (__m128)_mm_srli_epi32(v409, 0x13u));
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x300) = v410;
          v411 = _mm_add_epi32(v352, v357);
          v340 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v411, 0x12u), (__m128)v387),
                            (__m128)_mm_srli_epi32(v411, 0xEu));
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v340;
          v412 = _mm_add_epi32(v410, v342);
          v413 = (__m128)_mm_srli_epi32(v412, 0xEu);
          v414 = _mm_xor_ps((__m128)_mm_slli_epi32(v412, 0x12u), (__m128)v390);
          v356 = (__m128)v401;
          si128 = (__m128i)_mm_xor_ps(v414, v413);
          *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0xE0) = si128;
          if ( !result )
            break;
          v329 = _mm_load_si128((const __m128i *)(_RBP + 128));
        }
        v415 = _mm_add_epi32(_mm_load_si128((const __m128i *)(_RBP + 352)), v354);
        v416 = _mm_add_epi32(
                 _mm_load_si128((const __m128i *)(_RBP + 416)),
                 *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30));
        v417 = _mm_add_epi32(
                 _mm_load_si128((const __m128i *)(_RBP + 384)),
                 *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80));
        v418 = _mm_add_epi32(
                 _mm_load_si128((const __m128i *)(_RBP + 448)),
                 *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70));
        v332 = _mm_load_si128((const __m128i *)(_RBP + 608));
        v333 = _mm_load_si128((const __m128i *)(_RBP + 640));
        v419 = _mm_unpackhi_epi32(v416, v418);
        v420 = _mm_unpacklo_epi32(v416, v418);
        v421 = _mm_unpackhi_epi32(v415, v417);
        v422 = (__m128)_mm_unpacklo_epi64(v421, v419);
        v423 = _mm_unpacklo_epi32(v415, v417);
        *(__m128 *)_R8 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v423, v420), (__m128)_mm_loadu_si128(v7));
        v424 = (__m128)_mm_unpackhi_epi64(v421, v419);
        v425 = _mm_add_epi32(v332, *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40));
        v426 = _mm_xor_ps((__m128)_mm_loadu_si128(v7 + 4), (__m128)_mm_unpackhi_epi64(v423, v420));
        v427 = _mm_add_epi32(
                 _mm_load_si128((const __m128i *)(_RBP + 480)),
                 *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60));
        *(__m128 *)(_R8 + 64) = v426;
        *(__m128 *)(_R8 + 128) = _mm_xor_ps(v422, (__m128)_mm_loadu_si128(v7 + 8));
        v428 = _mm_add_epi32(
                 _mm_load_si128((const __m128i *)(_RBP + 160)),
                 *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x100));
        *(__m128 *)(_R8 + 192) = _mm_xor_ps((__m128)_mm_loadu_si128(v7 + 12), v424);
        v429 = v428;
        v430 = _mm_add_epi32(v333, *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50));
        v431 = _mm_unpacklo_epi32(v425, v430);
        v432 = _mm_unpackhi_epi32(v425, v430);
        v433 = _mm_unpackhi_epi32(v428, v427);
        v434 = (__m128)_mm_unpacklo_epi64(v433, v432);
        v435 = _mm_unpacklo_epi32(v429, v427);
        v436 = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v435, v431), (__m128)_mm_loadu_si128(v7 + 1));
        v437 = (__m128)_mm_unpackhi_epi64(v435, v431);
        v438 = _mm_load_si128((const __m128i *)(_RBP + 704));
        *(__m128 *)(_R8 + 16) = v436;
        v439 = (__m128)_mm_unpackhi_epi64(v433, v432);
        v440 = _mm_add_epi32(v438, v352);
        v441 = _mm_add_epi32(
                 _mm_load_si128((const __m128i *)(_RBP + 512)),
                 *(__m128i *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10));
        *(__m128 *)(_R8 + 80) = _mm_xor_ps((__m128)_mm_loadu_si128(v7 + 5), v437);
        *(__m128 *)(_R8 + 144) = _mm_xor_ps(v434, (__m128)_mm_loadu_si128(v7 + 9));
        v442 = _mm_add_epi32(_mm_load_si128((const __m128i *)(_RBP + 672)), v357);
        *(__m128 *)(_R8 + 208) = _mm_xor_ps((__m128)_mm_loadu_si128(v7 + 13), v439);
        v443 = _mm_add_epi32(_mm_load_si128((const __m128i *)(_RBP + 544)), *(__m128i *)_RBP);
        v444 = _mm_unpacklo_epi32(v442, v440);
        v445 = _mm_unpacklo_epi32(v441, v443);
        v446 = _mm_unpackhi_epi32(v441, v443);
        v336 = _mm_load_si128((const __m128i *)(_RBP + 736));
        v447 = _mm_unpackhi_epi32(v442, v440);
        v337 = _mm_load_si128((const __m128i *)(_RBP + 192));
        v327 = (__m128)_mm_load_si128((const __m128i *)(_RBP + 160));
        v448 = (__m128)_mm_unpacklo_epi64(v447, v446);
        v449 = (__m128)_mm_unpackhi_epi64(v447, v446);
        v450 = _mm_load_si128((const __m128i *)(_RBP + 288));
        *(__m128 *)(_R8 + 32) = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v444, v445), (__m128)_mm_loadu_si128(v7 + 2));
        v451 = _mm_add_epi32(v450, v410);
        v335 = _mm_load_si128((const __m128i *)(_RBP + 544));
        *(__m128 *)(_R8 + 96) = _mm_xor_ps((__m128)_mm_loadu_si128(v7 + 6), (__m128)_mm_unpackhi_epi64(v444, v445));
        v452 = v451;
        v453 = _mm_add_epi32(v337, v342);
        v326 = _mm_load_si128((const __m128i *)(_RBP + 448));
        *(__m128 *)(_R8 + 160) = _mm_xor_ps(v448, (__m128)_mm_loadu_si128(v7 + 10));
        v454 = _mm_add_epi32(v336, v345);
        v330 = _mm_load_si128((const __m128i *)(_RBP + 416));
        *(__m128 *)(_R8 + 224) = _mm_xor_ps((__m128)_mm_loadu_si128(v7 + 14), v449);
        v455 = _mm_add_epi32(_mm_load_si128((const __m128i *)(_RBP + 320)), si128);
        v334 = _mm_load_si128((const __m128i *)(_RBP + 512));
        v456 = _mm_unpackhi_epi32(v454, v453);
        v457 = _mm_unpackhi_epi32(v451, v455);
        v458 = _mm_unpacklo_epi32(v452, v455);
        v459 = _mm_unpacklo_epi32(v454, v453);
        v460 = (__m128)_mm_unpacklo_epi64(v456, v457);
        v461 = (__m128)_mm_unpackhi_epi64(v456, v457);
        v329 = _mm_load_si128((const __m128i *)(_RBP + 384));
        *(__m128 *)(_R8 + 48) = _mm_xor_ps((__m128)_mm_unpacklo_epi64(v459, v458), (__m128)_mm_loadu_si128(v7 + 3));
        *(__m128 *)(_R8 + 112) = _mm_xor_ps((__m128)_mm_loadu_si128(v7 + 7), (__m128)_mm_unpackhi_epi64(v459, v458));
        *(__m128 *)(_R8 + 176) = _mm_xor_ps(v460, (__m128)_mm_loadu_si128(v7 + 11));
        v462 = (__m128)_mm_loadu_si128(v7 + 15);
        v7 += 16;
        v331 = _mm_load_si128((const __m128i *)(_RBP + 480));
        v463 = _mm_xor_ps(v462, v461);
        v328 = _mm_load_si128((const __m128i *)(_RBP + 352));
        *(__m128 *)(_R8 + 240) = v463;
        _R8 += 256LL;
        --v323;
      }
      while ( v323 );
    }
    v464 = 5;
    if ( v6 >= 0x40 )
    {
      v465 = v6 >> 6;
      v6 += -64LL * (v6 >> 6);
      do
      {
        v466 = _mm_loadu_si128(v8);
        v467 = 5;
        v468 = _mm_loadu_si128(v8 + 1);
        v469 = _mm_loadu_si128(v8 + 2);
        v470 = _mm_loadu_si128(v8 + 3);
        v471 = v466;
        v472 = v468;
        v473 = v469;
        v474 = v470;
        do
        {
          v475 = _mm_add_epi32(v472, v471);
          v476 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v475, 7u), (__m128)v474),
                            (__m128)_mm_srli_epi32(v475, 0x19u));
          v477 = _mm_shuffle_epi32(v476, 147);
          v478 = _mm_add_epi32(v476, v471);
          v479 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v478, 9u), (__m128)v473),
                            (__m128)_mm_srli_epi32(v478, 0x17u));
          v480 = _mm_add_epi32(v479, v476);
          v481 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v480, 0xDu), (__m128)v472),
                            (__m128)_mm_srli_epi32(v480, 0x13u));
          v482 = _mm_add_epi32(v479, v481);
          v483 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v482, 0x12u), (__m128)v471),
                            (__m128)_mm_srli_epi32(v482, 0xEu));
          v484 = _mm_add_epi32(v477, v483);
          v485 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_shuffle_epi32(v481, 57), (__m128)_mm_slli_epi32(v484, 7u)),
                            (__m128)_mm_srli_epi32(v484, 0x19u));
          v486 = _mm_shuffle_epi32(v485, 147);
          v487 = _mm_add_epi32(v485, v483);
          v488 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_shuffle_epi32(v479, 78), (__m128)_mm_slli_epi32(v487, 9u)),
                            (__m128)_mm_srli_epi32(v487, 0x17u));
          v489 = _mm_add_epi32(v488, v485);
          v490 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v489, 0xDu), (__m128)v477),
                            (__m128)_mm_srli_epi32(v489, 0x13u));
          v491 = _mm_add_epi32(v490, v488);
          v492 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v491, 0x12u), (__m128)v483),
                            (__m128)_mm_srli_epi32(v491, 0xEu));
          v493 = _mm_add_epi32(v486, v492);
          v494 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_shuffle_epi32(v490, 57), (__m128)_mm_slli_epi32(v493, 7u)),
                            (__m128)_mm_srli_epi32(v493, 0x19u));
          v495 = _mm_shuffle_epi32(v494, 147);
          v496 = _mm_add_epi32(v494, v492);
          v497 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_shuffle_epi32(v488, 78), (__m128)_mm_slli_epi32(v496, 9u)),
                            (__m128)_mm_srli_epi32(v496, 0x17u));
          v498 = _mm_add_epi32(v497, v494);
          v499 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v498, 0xDu), (__m128)v486),
                            (__m128)_mm_srli_epi32(v498, 0x13u));
          v500 = _mm_add_epi32(v497, v499);
          v501 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v500, 0x12u), (__m128)v492),
                            (__m128)_mm_srli_epi32(v500, 0xEu));
          v502 = _mm_add_epi32(v495, v501);
          v503 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_shuffle_epi32(v499, 57), (__m128)_mm_slli_epi32(v502, 7u)),
                            (__m128)_mm_srli_epi32(v502, 0x19u));
          v472 = _mm_shuffle_epi32(v503, 147);
          v504 = _mm_add_epi32(v503, v501);
          v505 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_shuffle_epi32(v497, 78), (__m128)_mm_slli_epi32(v504, 9u)),
                            (__m128)_mm_srli_epi32(v504, 0x17u));
          v473 = _mm_shuffle_epi32(v505, 78);
          v506 = _mm_add_epi32(v505, v503);
          v507 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v506, 0xDu), (__m128)v495),
                            (__m128)_mm_srli_epi32(v506, 0x13u));
          v508 = _mm_add_epi32(v507, v505);
          v474 = _mm_shuffle_epi32(v507, 57);
          v471 = (__m128i)_mm_xor_ps(
                            _mm_xor_ps((__m128)_mm_slli_epi32(v508, 0x12u), (__m128)v501),
                            (__m128)_mm_srli_epi32(v508, 0xEu));
          --v467;
        }
        while ( v467 );
        v509 = _mm_add_epi32(v470, v474);
        v510 = _mm_add_epi32(v466, v471);
        v511 = _mm_add_epi32(v468, v472);
        v512 = _mm_add_epi32(v469, v473);
        v513 = v7[1].m128i_i32[0] ^ _mm_cvtsi128_si32(v509);
        v514 = v7[3].m128i_i32[0] ^ _mm_cvtsi128_si32(v511);
        v515 = v7[2].m128i_i32[0] ^ _mm_cvtsi128_si32(v512);
        *(_DWORD *)_R8 = v7->m128i_i32[0] ^ _mm_cvtsi128_si32(v510);
        *(_DWORD *)(_R8 + 16) = v513;
        *(_DWORD *)(_R8 + 48) = v514;
        *(_DWORD *)(_R8 + 32) = v515;
        v516 = v7->m128i_i32[1] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v511, 57));
        v517 = v7[2].m128i_i32[1] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v509, 57));
        v518 = v7[3].m128i_i32[1] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v512, 57));
        *(_DWORD *)(_R8 + 20) = v7[1].m128i_i32[1] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v510, 57));
        *(_DWORD *)(_R8 + 36) = v517;
        *(_DWORD *)(_R8 + 4) = v516;
        *(_DWORD *)(_R8 + 52) = v518;
        v519 = v7[1].m128i_i32[2] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v511, 78));
        v520 = v7->m128i_i32[2] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v512, 78));
        v521 = v7[3].m128i_i32[2] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v509, 78));
        *(_DWORD *)(_R8 + 40) = v7[2].m128i_i32[2] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v510, 78));
        *(_DWORD *)(_R8 + 24) = v519;
        *(_DWORD *)(_R8 + 8) = v520;
        *(_DWORD *)(_R8 + 56) = v521;
        v522 = v7[2].m128i_i32[3] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v511, 147));
        v523 = v7[1].m128i_i32[3] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v512, 147));
        v524 = v7->m128i_i32[3] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v509, 147));
        *(_DWORD *)(_R8 + 60) = v7[3].m128i_i32[3] ^ _mm_cvtsi128_si32(_mm_shuffle_epi32(v510, 147));
        *(_DWORD *)(_R8 + 44) = v522;
        *(_DWORD *)(_R8 + 28) = v523;
        *(_DWORD *)(_R8 + 12) = v524;
        v525 = v8[3].m128i_u32[1];
        v320 = v8[2].m128i_i32[0]++ == -1;
        result = v525 + 1;
        if ( !v320 )
          result = v525;
        _R8 += 64LL;
        v7 += 4;
        v8[3].m128i_i32[1] = result;
        --v465;
      }
      while ( v465 );
    }
    if ( v6 )
    {
      v526 = _mm_loadu_si128(v8);
      v527 = _mm_loadu_si128(v8 + 1);
      v528 = _mm_loadu_si128(v8 + 2);
      v529 = _mm_loadu_si128(v8 + 3);
      v530 = v526;
      v531 = v527;
      v532 = v528;
      v533 = v529;
      do
      {
        v534 = _mm_add_epi32(v531, v530);
        v535 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v534, 7u), (__m128)v533),
                          (__m128)_mm_srli_epi32(v534, 0x19u));
        v536 = _mm_shuffle_epi32(v535, 147);
        v537 = _mm_add_epi32(v535, v530);
        v538 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v537, 9u), (__m128)v532),
                          (__m128)_mm_srli_epi32(v537, 0x17u));
        v539 = _mm_add_epi32(v535, v538);
        v540 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v539, 0xDu), (__m128)v531),
                          (__m128)_mm_srli_epi32(v539, 0x13u));
        v541 = _mm_add_epi32(v538, v540);
        v542 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v541, 0x12u), (__m128)v530),
                          (__m128)_mm_srli_epi32(v541, 0xEu));
        v543 = _mm_add_epi32(v536, v542);
        v544 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v543, 7u), (__m128)_mm_shuffle_epi32(v540, 57)),
                          (__m128)_mm_srli_epi32(v543, 0x19u));
        v545 = _mm_shuffle_epi32(v544, 147);
        v546 = _mm_add_epi32(v544, v542);
        v547 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v546, 9u), (__m128)_mm_shuffle_epi32(v538, 78)),
                          (__m128)_mm_srli_epi32(v546, 0x17u));
        v548 = _mm_add_epi32(v544, v547);
        v549 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v548, 0xDu), (__m128)v536),
                          (__m128)_mm_srli_epi32(v548, 0x13u));
        v550 = _mm_add_epi32(v549, v547);
        v551 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v550, 0x12u), (__m128)v542),
                          (__m128)_mm_srli_epi32(v550, 0xEu));
        v552 = _mm_add_epi32(v545, v551);
        v553 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_shuffle_epi32(v549, 57), (__m128)_mm_slli_epi32(v552, 7u)),
                          (__m128)_mm_srli_epi32(v552, 0x19u));
        v554 = _mm_shuffle_epi32(v553, 147);
        v555 = _mm_add_epi32(v553, v551);
        v556 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v555, 9u), (__m128)_mm_shuffle_epi32(v547, 78)),
                          (__m128)_mm_srli_epi32(v555, 0x17u));
        v557 = _mm_add_epi32(v553, v556);
        v558 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v557, 0xDu), (__m128)v545),
                          (__m128)_mm_srli_epi32(v557, 0x13u));
        v559 = _mm_add_epi32(v556, v558);
        v560 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v559, 0x12u), (__m128)v551),
                          (__m128)_mm_srli_epi32(v559, 0xEu));
        v561 = _mm_add_epi32(v554, v560);
        v562 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v561, 7u), (__m128)_mm_shuffle_epi32(v558, 57)),
                          (__m128)_mm_srli_epi32(v561, 0x19u));
        v531 = _mm_shuffle_epi32(v562, 147);
        v563 = _mm_add_epi32(v562, v560);
        v564 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v563, 9u), (__m128)_mm_shuffle_epi32(v556, 78)),
                          (__m128)_mm_srli_epi32(v563, 0x17u));
        v532 = _mm_shuffle_epi32(v564, 78);
        v565 = _mm_add_epi32(v562, v564);
        v566 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v565, 0xDu), (__m128)v554),
                          (__m128)_mm_srli_epi32(v565, 0x13u));
        v533 = _mm_shuffle_epi32(v566, 57);
        v567 = _mm_add_epi32(v564, v566);
        v530 = (__m128i)_mm_xor_ps(
                          _mm_xor_ps((__m128)_mm_slli_epi32(v567, 0x12u), (__m128)v560),
                          (__m128)_mm_srli_epi32(v567, 0xEu));
        --v464;
      }
      while ( v464 );
      v568 = _mm_add_epi32(v526, v530);
      v569 = _mm_add_epi32(v529, v533);
      v570 = _mm_add_epi32(v527, v531);
      v571 = _mm_add_epi32(v528, v532);
      v572 = 0;
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x474) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v568, 57));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x464) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v570, 57));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x49C) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v568, 147));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48C) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v570, 147));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x494) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v571, 57));
      v573 = 0;
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x47C) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v571, 147));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x46C) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v569, 147));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x460) = _mm_cvtsi128_si32(v568);
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x490) = _mm_cvtsi128_si32(v570);
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x480) = _mm_cvtsi128_si32(v571);
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x470) = _mm_cvtsi128_si32(v569);
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x484) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v569, 57));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x488) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v568, 78));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x478) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v570, 78));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x468) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v571, 78));
      *(_DWORD *)(((unsigned __int64)&v583 & 0xFFFFFFFFFFFFFFE0uLL) + 0x498) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v569, 78));
      if ( v6 >= 8 )
      {
        v574 = (unsigned int)(v6 - 1);
        v575 = _R8 + v574;
        if ( (_R8 > (unsigned __int64)v7->m128i_u64 + v574 || v575 < (unsigned __int64)v7)
          && (_R8 > (unsigned int)(v6 - 1) + _RBP + 1120 || v575 < _RBP + 1120) )
        {
          if ( v6 < 0x40 )
            goto LABEL_34;
          v576 = v6 & 0x3F;
          v577 = 32;
          do
          {
            v578 = v577 - 16;
            v573 += 64;
            v579 = (__m128)_mm_loadu_si128((const __m128i *)(_RBP + 1120 + v578));
            *(__m128 *)(_R8 + v572) = _mm_xor_ps(
                                        (__m128)_mm_loadu_si128((const __m128i *)((char *)v7 + v572)),
                                        (__m128)_mm_loadu_si128((const __m128i *)(_RBP + 1120 + v572)));
            v572 = v573;
            *(__m128 *)(_R8 + v578) = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)((char *)v7 + v578)), v579);
            *(__m128 *)(v577 + _R8) = _mm_xor_ps(
                                        (__m128)_mm_loadu_si128(&v7[v577 / 0x10]),
                                        (__m128)_mm_loadu_si128((const __m128i *)(_RBP + 1120 + v577)));
            v580 = v577 + 16;
            v577 += 64;
            *(__m128 *)(v580 + _R8) = _mm_xor_ps(
                                        (__m128)_mm_loadu_si128((const __m128i *)((char *)v7 + v580)),
                                        (__m128)_mm_loadu_si128((const __m128i *)(_RBP + 1120 + v580)));
          }
          while ( v573 < v6 - v576 );
          if ( v576 >= 8 )
          {
LABEL_34:
            v581 = v573;
            do
            {
              v573 += 8;
              *(_QWORD *)(_R8 + v581) = *(__int64 *)((char *)v7->m128i_i64 + v581) ^ *(_QWORD *)(_RBP + 1120 + v581);
              v581 = v573;
            }
            while ( v573 < (v6 & 0xFFFFFFFFFFFFFFF8uLL) );
          }
        }
      }
      for ( i = v573; v573 < v6; i = v573 )
      {
        ++v573;
        *(_BYTE *)(_R8 + i) = *(_BYTE *)(_RBP + 1120 + i) ^ v7->m128i_i8[i];
      }
      return sub_1E5DD05D0D0((void *)(_RBP + 1120), 0x40u);
    }
  }
  return result;
}

