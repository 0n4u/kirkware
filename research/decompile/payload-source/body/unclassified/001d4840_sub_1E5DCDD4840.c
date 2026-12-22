// RVA 0x1d4840  size 1898 B  kind function
// class -
// symbol sub_1E5DCDD4840  category unclassified
// body is Hex-Rays output, unmodified: 001d4840.c
// RVA 0x1D4840  EA 0x1E5DCDD4840  size 1898
// name sub_1E5DCDD4840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDD4840()
{
  __int64 v0; // rbx
  _BYTE *v1; // rbp
  signed int i; // esi
  int v3; // ecx
  int *v4; // rdx
  __int64 v5; // rax
  char *v6; // rdx
  int v7; // ecx
  int *v8; // r10
  char v9; // r8
  char v10; // al
  __int64 v11; // r9
  bool v12; // al
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm3_4
  bool v16; // cf
  bool v17; // zf
  float v18; // xmm0_4
  bool v19; // al
  float v20; // xmm1_4
  bool v21; // al
  float v22; // xmm0_4
  bool v23; // al
  float v24; // xmm1_4
  bool v25; // al
  float v26; // xmm0_4
  bool v27; // al
  float v28; // xmm1_4
  bool v29; // al
  float v30; // xmm3_4
  float v31; // xmm1_4
  bool v32; // al
  float v33; // xmm0_4
  float v34; // xmm1_4
  float v35; // xmm1_4
  bool v36; // al
  float v37; // xmm0_4
  float v38; // xmm1_4
  char v39; // al
  int v40; // xmm0_4
  int v41; // xmm1_4
  char v42; // al
  int v43; // xmm1_4
  char v44; // al
  int v45; // xmm1_4
  char v46; // al
  int v47; // xmm1_4
  char v48; // al
  float v49; // xmm1_4
  float v50; // xmm0_4
  unsigned int v51; // ecx
  __int64 v52; // rax
  __int64 v53; // rcx
  float v54; // xmm0_4
  float v55; // xmm0_4
  float v56; // xmm0_4
  float v57; // xmm0_4
  float v58; // xmm0_4
  float v59; // xmm0_4
  float v60; // xmm0_4
  float v61; // xmm0_4
  float v62; // xmm0_4
  float v63; // xmm0_4
  float v64; // xmm0_4
  float v65; // xmm0_4
  char *v66; // rdx
  __int64 v67; // r8
  bool *v68; // rcx
  char v69; // al
  bool v70; // al

  v0 = qword_1E5DD3EA8C8;
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14554) )
  {
    v3 = 512;
    v4 = (int *)(qword_1E5DD3EA8C8 + 2288);
    do
    {
      v5 = *v4;
      if ( (_DWORD)v5 != -1 )
        *(_DWORD *)(v0 + 4 * v5 + 240) = v3;
      ++v3;
      ++v4;
    }
    while ( v3 < 666 );
    v6 = (char *)(v0 + 2904);
    v7 = 0;
    v8 = (int *)(v0 + 240);
    do
    {
      v9 = *v6;
      if ( *v6 || (v10 = *(_BYTE *)(v0 + 14554), v10 == 1) )
      {
        v11 = *v8;
        if ( (_DWORD)v11 == -1 )
        {
          *(_BYTE *)(v0 + 16LL * (unsigned int)v7 + 3692) = v9;
        }
        else
        {
          *(_BYTE *)(v0 + 16 * v11 + 3692) = v9;
          if ( (_DWORD)v11 != v7 )
            *(_BYTE *)(v11 + v0 + 2904) = *v6;
        }
        *(_BYTE *)(v0 + 14554) = 1;
        v10 = 1;
      }
      ++v7;
      ++v8;
      ++v6;
    }
    while ( v7 < 512 );
    if ( v10 == 1 )
    {
      *(_BYTE *)(v0 + 14284) = *(_BYTE *)(v0 + 3684);
      *(_BYTE *)(v0 + 14300) = *(_BYTE *)(v0 + 3685);
      *(_BYTE *)(v0 + 14316) = *(_BYTE *)(v0 + 3686);
      *(_BYTE *)(v0 + 14332) = *(_BYTE *)(v0 + 3687);
    }
  }
  else
  {
    v1 = (_BYTE *)(qword_1E5DD3EA8C8 + 2904);
    for ( i = 0; i < 512; ++i )
    {
      if ( *v1 )
        sub_1E5DCDD4210(i, 0);
      ++v1;
    }
  }
  v12 = (*(_BYTE *)(v0 + 8) & 2) != 0 && (*(_BYTE *)(v0 + 12) & 1) != 0;
  if ( *(_BYTE *)(v0 + 14555) && v12 )
  {
    v13 = *(float *)(v0 + 3572);
    v14 = *(float *)(v0 + 3576);
    v15 = *(float *)(v0 + 3620);
    v16 = v13 < 0.0;
    v17 = v13 == 0.0;
    *(float *)(v0 + 13880) = v13;
    v18 = *(float *)(v0 + 3584);
    v19 = !v16 && !v17;
    *(float *)(v0 + 13848) = v14;
    v16 = v14 < 0.0;
    v17 = v14 == 0.0;
    *(_BYTE *)(v0 + 13868) = v19;
    v20 = *(float *)(v0 + 3580);
    *(float *)(v0 + 13832) = v18;
    v21 = !v16 && !v17;
    *(float *)(v0 + 13864) = v20;
    v16 = v18 < 0.0;
    v17 = v18 == 0.0;
    *(_BYTE *)(v0 + 13836) = v21;
    v22 = *(float *)(v0 + 3588);
    *(float *)(v0 + 13896) = v22;
    v23 = !v16 && !v17;
    v16 = v20 < 0.0;
    v17 = v20 == 0.0;
    *(_BYTE *)(v0 + 13820) = v23;
    v24 = *(float *)(v0 + 3592);
    *(float *)(v0 + 13912) = v24;
    v25 = !v16 && !v17;
    v16 = v22 < 0.0;
    v17 = v22 == 0.0;
    *(_BYTE *)(v0 + 13852) = v25;
    v26 = *(float *)(v0 + 3596);
    *(float *)(v0 + 13928) = v26;
    v27 = !v16 && !v17;
    v16 = v24 < 0.0;
    v17 = v24 == 0.0;
    *(_BYTE *)(v0 + 13884) = v27;
    v28 = *(float *)(v0 + 3600);
    *(float *)(v0 + 13944) = v28;
    *(_BYTE *)(v0 + 13900) = !v16 && !v17;
    *(_BYTE *)(v0 + 13916) = v26 > 0.0;
    *(_BYTE *)(v0 + 13932) = v28 > 0.0;
    v29 = v15 > 0.0 || *(float *)(v0 + 3628) > 0.0;
    v30 = fmaxf(v15, *(float *)(v0 + 3628));
    v31 = *(float *)(v0 + 3624);
    *(_BYTE *)(v0 + 13948) = v29;
    *(float *)(v0 + 13960) = v30;
    v32 = v31 > 0.0 || *(float *)(v0 + 3632) > 0.0;
    v33 = *(float *)(v0 + 3604);
    v34 = fmaxf(v31, *(float *)(v0 + 3632));
    *(_BYTE *)(v0 + 13964) = v32;
    *(float *)(v0 + 13976) = v34;
    v35 = *(float *)(v0 + 3608);
    v36 = v33 > 0.0;
    *(float *)(v0 + 14056) = v33;
    v37 = *(float *)(v0 + 3612);
    v16 = v35 < 0.0;
    v17 = v35 == 0.0;
    *(_BYTE *)(v0 + 14044) = v36;
    *(float *)(v0 + 14072) = v35;
    v38 = *(float *)(v0 + 3616);
    *(float *)(v0 + 14088) = v37;
    *(_BYTE *)(v0 + 14060) = !v16 && !v17;
    *(float *)(v0 + 14104) = v38;
    *(_BYTE *)(v0 + 14076) = v37 > 0.0;
    *(_BYTE *)(v0 + 14092) = v38 > 0.0;
  }
  v39 = *(_BYTE *)(v0 + 3664);
  v40 = 1065353216;
  if ( v39 )
    v41 = 1065353216;
  else
    v41 = 0;
  *(_DWORD *)(v0 + 14184) = v41;
  *(_BYTE *)(v0 + 14172) = v39;
  v42 = *(_BYTE *)(v0 + 3665);
  if ( v42 )
    v43 = 1065353216;
  else
    v43 = 0;
  *(_BYTE *)(v0 + 14188) = v42;
  *(_DWORD *)(v0 + 14200) = v43;
  v44 = *(_BYTE *)(v0 + 3666);
  if ( v44 )
    v45 = 1065353216;
  else
    v45 = 0;
  *(_BYTE *)(v0 + 14204) = v44;
  *(_DWORD *)(v0 + 14216) = v45;
  v46 = *(_BYTE *)(v0 + 3667);
  if ( v46 )
    v47 = 1065353216;
  else
    v47 = 0;
  *(_BYTE *)(v0 + 14220) = v46;
  *(_DWORD *)(v0 + 14232) = v47;
  v48 = *(_BYTE *)(v0 + 3668);
  if ( !v48 )
    v40 = 0;
  *(_BYTE *)(v0 + 14236) = v48;
  *(_DWORD *)(v0 + 14248) = v40;
  v49 = *(float *)(v0 + 3676);
  *(float *)(v0 + 14264) = v49;
  *(_BYTE *)(v0 + 14252) = v49 != 0.0;
  v50 = *(float *)(v0 + 3672);
  *(_BYTE *)(v0 + 14268) = v50 != 0.0;
  v51 = 0;
  *(float *)(v0 + 14280) = v50;
  if ( *(_BYTE *)(v0 + 14284) && !*(_BYTE *)(v0 + 18432) )
    v51 = 4096;
  if ( *(_BYTE *)(v0 + 14300) && !*(_BYTE *)(v0 + 18444) )
    v51 |= 0x2000u;
  if ( *(_BYTE *)(v0 + 14316) && !*(_BYTE *)(v0 + 18456) )
    v51 |= 0x4000u;
  if ( *(_BYTE *)(v0 + 14332) && !*(_BYTE *)(v0 + 18468) )
    v51 |= 0x8000u;
  *(_DWORD *)(v0 + 3688) = v51;
  *(_BYTE *)(v0 + 3684) = (v51 & 0x1000) != 0;
  *(_BYTE *)(v0 + 3685) = (v51 & 0x2000) != 0;
  v17 = (*(_BYTE *)(v0 + 12) & 1) == 0;
  *(_BYTE *)(v0 + 3686) = (v51 & 0x4000) != 0;
  *(_BYTE *)(v0 + 3687) = v51 >> 15;
  if ( v17 )
  {
    *(_BYTE *)(v0 + 13788) = 0;
    *(_DWORD *)(v0 + 13800) = 0;
    *(_BYTE *)(v0 + 13804) = 0;
    *(_DWORD *)(v0 + 13816) = 0;
    *(_BYTE *)(v0 + 13820) = 0;
    *(_DWORD *)(v0 + 13832) = 0;
    *(_BYTE *)(v0 + 13836) = 0;
    *(_DWORD *)(v0 + 13848) = 0;
    *(_BYTE *)(v0 + 13852) = 0;
    *(_DWORD *)(v0 + 13864) = 0;
    *(_BYTE *)(v0 + 13868) = 0;
    *(_DWORD *)(v0 + 13880) = 0;
    *(_BYTE *)(v0 + 13884) = 0;
    *(_DWORD *)(v0 + 13896) = 0;
    *(_BYTE *)(v0 + 13900) = 0;
    *(_DWORD *)(v0 + 13912) = 0;
    *(_BYTE *)(v0 + 13916) = 0;
    *(_DWORD *)(v0 + 13928) = 0;
    *(_BYTE *)(v0 + 13932) = 0;
    *(_DWORD *)(v0 + 13944) = 0;
    *(_BYTE *)(v0 + 13948) = 0;
    *(_DWORD *)(v0 + 13960) = 0;
    *(_BYTE *)(v0 + 13964) = 0;
    *(_DWORD *)(v0 + 13976) = 0;
    *(_BYTE *)(v0 + 13980) = 0;
    *(_DWORD *)(v0 + 13992) = 0;
    *(_BYTE *)(v0 + 13996) = 0;
    *(_DWORD *)(v0 + 14008) = 0;
    *(_BYTE *)(v0 + 14012) = 0;
    *(_DWORD *)(v0 + 14024) = 0;
    *(_BYTE *)(v0 + 14028) = 0;
    *(_DWORD *)(v0 + 14040) = 0;
    *(_BYTE *)(v0 + 14044) = 0;
    *(_DWORD *)(v0 + 14056) = 0;
    *(_BYTE *)(v0 + 14060) = 0;
    *(_DWORD *)(v0 + 14072) = 0;
    *(_BYTE *)(v0 + 14076) = 0;
    *(_DWORD *)(v0 + 14088) = 0;
    *(_BYTE *)(v0 + 14092) = 0;
    *(_DWORD *)(v0 + 14104) = 0;
    *(_BYTE *)(v0 + 14108) = 0;
    *(_DWORD *)(v0 + 14120) = 0;
    *(_BYTE *)(v0 + 14124) = 0;
    *(_DWORD *)(v0 + 14136) = 0;
    *(_BYTE *)(v0 + 14140) = 0;
    *(_DWORD *)(v0 + 14152) = 0;
    *(_BYTE *)(v0 + 14156) = 0;
    *(_DWORD *)(v0 + 14168) = 0;
  }
  v52 = v0 + 3696;
  v53 = 111;
  do
  {
    v17 = *(_BYTE *)(v52 - 4) == 0;
    v54 = *(float *)v52;
    *(_DWORD *)(v52 + 4) = *(_DWORD *)v52;
    if ( v17 )
    {
      v55 = -1.0;
    }
    else if ( v54 >= 0.0 )
    {
      v55 = v54 + *(float *)(v0 + 24);
    }
    else
    {
      v55 = 0.0;
    }
    v17 = *(_BYTE *)(v52 + 12) == 0;
    *(float *)v52 = v55;
    v56 = *(float *)(v52 + 16);
    *(float *)(v52 + 20) = v56;
    if ( v17 )
    {
      v57 = -1.0;
    }
    else if ( v56 >= 0.0 )
    {
      v57 = v56 + *(float *)(v0 + 24);
    }
    else
    {
      v57 = 0.0;
    }
    v17 = *(_BYTE *)(v52 + 28) == 0;
    *(float *)(v52 + 16) = v57;
    v58 = *(float *)(v52 + 32);
    *(float *)(v52 + 36) = v58;
    if ( v17 )
    {
      v59 = -1.0;
    }
    else if ( v58 >= 0.0 )
    {
      v59 = v58 + *(float *)(v0 + 24);
    }
    else
    {
      v59 = 0.0;
    }
    v17 = *(_BYTE *)(v52 + 44) == 0;
    *(float *)(v52 + 32) = v59;
    v60 = *(float *)(v52 + 48);
    *(float *)(v52 + 52) = v60;
    if ( v17 )
    {
      v61 = -1.0;
    }
    else if ( v60 >= 0.0 )
    {
      v61 = v60 + *(float *)(v0 + 24);
    }
    else
    {
      v61 = 0.0;
    }
    v17 = *(_BYTE *)(v52 + 60) == 0;
    *(float *)(v52 + 48) = v61;
    v62 = *(float *)(v52 + 64);
    *(float *)(v52 + 68) = v62;
    if ( v17 )
    {
      v63 = -1.0;
    }
    else if ( v62 >= 0.0 )
    {
      v63 = v62 + *(float *)(v0 + 24);
    }
    else
    {
      v63 = 0.0;
    }
    v17 = *(_BYTE *)(v52 + 76) == 0;
    *(float *)(v52 + 64) = v63;
    v64 = *(float *)(v52 + 80);
    *(float *)(v52 + 84) = v64;
    if ( v17 )
    {
      v65 = -1.0;
    }
    else if ( v64 >= 0.0 )
    {
      v65 = v64 + *(float *)(v0 + 24);
    }
    else
    {
      v65 = 0.0;
    }
    *(float *)(v52 + 80) = v65;
    v52 += 96;
    --v53;
  }
  while ( v53 );
  v66 = (char *)(v0 + 11884);
  v67 = 154;
  v68 = (bool *)(v0 + 16633);
  do
  {
    *(_DWORD *)(v68 - 9) = *(_DWORD *)(v68 - 5);
    v69 = *v66;
    if ( !*v66 )
    {
      *(_DWORD *)(v68 - 5) = -1;
      v69 = *v66;
    }
    v70 = *v68 && v69;
    *v68 = v70;
    v66 += 16;
    *(v68 - 1) = v70;
    v68 += 12;
    --v67;
  }
  while ( v67 );
  return sub_1E5DCDD3DE0((__int16 *)(v0 + 18472));
}

