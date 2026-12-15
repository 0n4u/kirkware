// RVA 0x1da1d0  size 2349 B  kind function
// class -
// symbol sub_1E5DCDDA1D0  category unclassified
// body is Hex-Rays output, unmodified: 001da1d0.c
// RVA 0x1DA1D0  EA 0x1E5DCDDA1D0  size 2349
// name sub_1E5DCDDA1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDDA1D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // r15d
  bool v8; // zf
  unsigned int *v9; // rdi
  char v10; // r13
  char v11; // r12
  char v12; // r12
  __m128i *p_si128; // rdi
  __int64 v14; // rdx
  char v15; // bp
  __int64 v16; // rdi
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  char v26; // al
  __int64 v27; // rax
  char v28; // r14
  char v29; // di
  bool v30; // dl
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rdi
  __int64 v36; // rbp
  char v37; // al
  float *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  float v41; // xmm0_4
  int v42; // edx
  float v43; // xmm2_4
  float v44; // xmm4_4
  float v45; // xmm1_4
  float v46; // xmm0_4
  float v47; // xmm1_4
  float v48; // xmm0_4
  int v49; // xmm0_4
  int v50; // xmm1_4
  __m128i si128; // [rsp+20h] [rbp-68h] BYREF
  __int64 v53; // [rsp+30h] [rbp-58h]
  int v54; // [rsp+38h] [rbp-50h]
  char v55; // [rsp+3Ch] [rbp-4Ch] BYREF
  _OWORD v56[2]; // [rsp+40h] [rbp-48h] BYREF
  char v57; // [rsp+60h] [rbp-28h] BYREF
  int v58; // [rsp+90h] [rbp+8h] BYREF

  v5 = qword_1E5DD3EA8C8;
  v6 = qword_1E5DD3EA8C8;
  v7 = 3;
  v8 = (*(_BYTE *)(qword_1E5DD3EA8C8 + 8) & 2) == 0;
  *(_BYTE *)(qword_1E5DD3EA8C8 + 205) = 0;
  if ( v8 || (*(_BYTE *)(v5 + 12) & 1) == 0 )
  {
    v10 = 0;
  }
  else
  {
    v9 = (unsigned int *)v56;
    v10 = 1;
    v56[0] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283DE0);
    v56[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283DF0);
    do
    {
      if ( sub_1E5DCDD4210(*v9, 0) )
        *(_DWORD *)(v5 + 19276) = 3;
      ++v9;
    }
    while ( v9 != (unsigned int *)&v57 );
  }
  v11 = *(_BYTE *)(v5 + 8);
  v53 = 0x20300000201LL;
  v54 = 516;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283DD0);
  v12 = v11 & 1;
  if ( v12 )
  {
    p_si128 = &si128;
    do
    {
      if ( sub_1E5DCDD4210(p_si128->m128i_i32[0], 0) )
        *(_DWORD *)(v5 + 19276) = 2;
      p_si128 = (__m128i *)((char *)p_si128 + 4);
    }
    while ( p_si128 != (__m128i *)&v55 );
  }
  v14 = *(unsigned int *)(v5 + 19312);
  v15 = 0;
  *(_DWORD *)(v5 + 19256) = 0;
  if ( (_DWORD)v14 )
  {
    a4 = *(_QWORD *)(v5 + 19224);
    v16 = v5;
    if ( a4 )
    {
      v4 = (_DWORD *)(v5 + 19316);
      if ( *(_DWORD *)(v5 + 19232) != (_DWORD)v14 )
      {
        *(_DWORD *)(v5 + 19256) = v14;
        *(_QWORD *)(v5 + 19260) = (unsigned int)*v4;
      }
      if ( (*(_BYTE *)(v5 + 24564) & 8) != 0 )
      {
        sub_1E5DCDDE510(
          "[nav] NavInitRequest: ApplyResult: NavID 0x%08X in Layer %d Window \"%s\"\n",
          v14,
          *(_DWORD *)(v5 + 19280),
          *(const char **)(a4 + 8));
        v5 = qword_1E5DD3EA8C8;
      }
      v17 = *(int *)(v16 + 19280);
      v18 = *(_DWORD *)(v16 + 19312);
      *(_DWORD *)(v5 + 19236) = *v4;
      a3 = 2 * v17;
      v19 = *(_QWORD *)(v5 + 19224);
      *(_DWORD *)(v5 + 19232) = v18;
      *(_DWORD *)(v5 + 19280) = v17;
      *(_DWORD *)(v19 + 4 * v17 + 928) = v18;
      *(_OWORD *)(*(_QWORD *)(v5 + 19224) + 16 * v17 + 936) = *(_OWORD *)(v16 + 19320);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 19224) + 912LL) + 8LL * *(int *)(v5 + 19280) + 968) = 2139095039;
      v14 = *(int *)(v5 + 19280);
      a1 = *(_QWORD *)(*(_QWORD *)(v5 + 19224) + 912LL);
      *(_DWORD *)(a1 + 8 * v14 + 972) = 2139095039;
      *(_BYTE *)(v16 + 19296) = 1;
      v20 = *(_QWORD *)(v16 + 19344);
      if ( v20 != -1 )
        *(_QWORD *)(v16 + 19288) = v20;
      if ( *(_BYTE *)(v16 + 19302) )
      {
        *(_WORD *)(v5 + 19297) = 1;
        *(_BYTE *)(v5 + 19299) = 1;
      }
    }
  }
  *(_WORD *)(v6 + 19301) = 0;
  *(_DWORD *)(v6 + 19312) = 0;
  if ( *(_BYTE *)(v6 + 19368) )
    sub_1E5DCDDB340(a1, v14, a3, a4, si128.m128i_i64[0], si128.m128i_i64[1], v53, v54);
  LOBYTE(v4) = 0;
  *(_DWORD *)(v6 + 19436) = 0;
  v21 = 1;
  *(_WORD *)(v6 + 19368) = 0;
  v58 = (int)v4;
  if ( *(_BYTE *)(v6 + 19297) && *(_BYTE *)(v6 + 19296) && !*(_BYTE *)(v6 + 19298) && *(_BYTE *)(v6 + 19299) )
  {
    LOBYTE(v4) = *(_QWORD *)(v6 + 19224) != 0;
    v58 = (unsigned __int8)v4;
  }
  v22 = *(_QWORD *)(v6 + 19224);
  *(_BYTE *)(v6 + 19297) = 0;
  if ( v22 )
  {
    v23 = v22;
    while ( *(_QWORD *)(v23 + 888) != v23 && (*(_DWORD *)(v23 + 20) & 0x14000000) == 0 )
    {
      v23 = *(_QWORD *)(v23 + 872);
      if ( !v23 )
        goto LABEL_39;
    }
    if ( v23 != v22 )
      *(_QWORD *)(v23 + 920) = v22;
  }
LABEL_39:
  v24 = *(_QWORD *)(v6 + 19224);
  if ( v24 && *(_QWORD *)(v24 + 920) && !*(_DWORD *)(v6 + 19280) )
    *(_QWORD *)(v24 + 920) = 0;
  sub_1E5DCDDC1C0();
  if ( (v12 || v10) && (v25 = *(_QWORD *)(v6 + 19224)) != 0 && (*(_DWORD *)(v25 + 20) & 0x40000) == 0 )
  {
    *(_BYTE *)(v6 + 207) = 1;
    if ( *(_DWORD *)(v6 + 19232) && !*(_BYTE *)(v6 + 19298) )
      goto LABEL_49;
  }
  else
  {
    *(_BYTE *)(v6 + 207) = 0;
  }
  if ( !*(_QWORD *)(v6 + 19704) )
  {
    v26 = 0;
    goto LABEL_50;
  }
LABEL_49:
  v26 = 1;
LABEL_50:
  *(_BYTE *)(v6 + 208) = v26;
  sub_1E5DCDDB7D0();
  *(_QWORD *)(v6 + 19244) = 0;
  *(_DWORD *)(v6 + 19240) = 0;
  *(_DWORD *)(v6 + 19252) = 0;
  if ( !*(_DWORD *)(v6 + 19232) )
    goto LABEL_97;
  if ( *(_BYTE *)(v6 + 19298) )
    goto LABEL_97;
  if ( *(_QWORD *)(v6 + 19704) )
    goto LABEL_97;
  v27 = *(_QWORD *)(v6 + 19224);
  if ( !v27 || (*(_DWORD *)(v27 + 20) & 0x40000) != 0 )
    goto LABEL_97;
  if ( (!v12 || !*(_BYTE *)(qword_1E5DD3EA8C8 + 12076) || *(_BYTE *)(qword_1E5DD3EA8C8 + 16776))
    && (!v10 || !sub_1E5DCDD4210(0x27Cu, 0)) )
  {
    v28 = 0;
LABEL_69:
    v29 = 0;
    goto LABEL_70;
  }
  v28 = 1;
  if ( (!v12 || !sub_1E5DCDD4290(0x20Cu, 0, 0)) && (!v10 || !sub_1E5DCDD4290(0x27Cu, 0, 0)) )
    goto LABEL_69;
  v29 = 1;
LABEL_70:
  v30 = false;
  if ( v12 && sub_1E5DCDD4210(0x20Du, 0) || v10 && sub_1E5DCDD4210(0x27Bu, 0) )
  {
    if ( (v15 = 1, v12) && sub_1E5DCDD4290(0x20Du, 0, 0) || v10 && sub_1E5DCDD4290(0x27Bu, 0, 0) )
      v30 = true;
  }
  v31 = *(_DWORD *)(v6 + 16552);
  if ( !v31 )
  {
    if ( v29 )
    {
      *(_DWORD *)(v6 + 19240) = *(_DWORD *)(v6 + 19232);
      *(_DWORD *)(v6 + 19252) = 2;
    }
    goto LABEL_84;
  }
  if ( v31 == *(_DWORD *)(v6 + 19232) )
  {
LABEL_84:
    if ( v30 )
    {
      *(_DWORD *)(v6 + 19240) = *(_DWORD *)(v6 + 19232);
      *(_DWORD *)(v6 + 19252) = 1;
    }
    if ( (!v31 || v31 == *(_DWORD *)(v6 + 19232)) && (v28 || v15) )
      *(_DWORD *)(v6 + 19244) = *(_DWORD *)(v6 + 19232);
  }
  v32 = *(_DWORD *)(v6 + 16552);
  if ( (!v32 || v32 == *(_DWORD *)(v6 + 19232)) && (v29 || v30) )
    *(_DWORD *)(v6 + 19248) = *(_DWORD *)(v6 + 19232);
  LOBYTE(v4) = v58;
LABEL_97:
  v33 = *(_QWORD *)(v6 + 19224);
  if ( v33 && (*(_DWORD *)(v33 + 20) & 0x40000) != 0 )
    *(_BYTE *)(v6 + 19298) = 1;
  v34 = *(_DWORD *)(v6 + 19268);
  if ( v34 )
  {
    *(_DWORD *)(v6 + 19248) = v34;
    *(_DWORD *)(v6 + 19244) = v34;
    *(_DWORD *)(v6 + 19240) = v34;
    *(_DWORD *)(v6 + 19252) = *(_DWORD *)(v6 + 19272);
  }
  *(_DWORD *)(v6 + 19268) = 0;
  sub_1E5DCDDAB00();
  v35 = qword_1E5DD3EA8C8;
  if ( *(_DWORD *)(v6 + 19384) == -1 )
  {
    v36 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
    if ( v36 )
    {
      if ( !*(_QWORD *)(qword_1E5DD3EA8C8 + 19704)
        && (*(_DWORD *)(v36 + 20) & 0x40000) == 0
        && sub_1E5DCDD4290(0x200u, 0xFFFFFFFF, 1)
        && !*(_BYTE *)(v35 + 3684)
        && !*(_BYTE *)(v35 + 3686) )
      {
        v37 = *(_BYTE *)(v35 + 3685);
        if ( (*(_BYTE *)(v35 + 8) & 1) != 0 )
        {
          if ( v37 )
          {
            v21 = -1;
          }
          else if ( *(_BYTE *)(v35 + 19298) == 1 && !*(_DWORD *)(v35 + 16552) )
          {
            v21 = 0;
          }
        }
        else if ( v37 )
        {
          v21 = -1;
        }
        else
        {
          v21 = *(_DWORD *)(v35 + 16552) != 0;
        }
        *(_DWORD *)(v35 + 19432) = v21;
        if ( *(_BYTE *)(v36 + 188) )
          v7 = 33;
        sub_1E5DCDD99D0(-1, (v21 >> 31) + 3, 5120, v7);
        *(_DWORD *)(v35 + 19436) = -1;
      }
    }
  }
  LOBYTE(v38) = *(_BYTE *)(v35 + 19369) || *(_BYTE *)(v35 + 19301);
  *(_BYTE *)(v35 + 19300) = (_BYTE)v38;
  v39 = *(_QWORD *)(v6 + 19224);
  *(_BYTE *)(v6 + 19296) = 0;
  if ( v39 && (*(_DWORD *)(v39 + 20) & 0x40000) == 0 && !*(_QWORD *)(v6 + 19704) )
  {
    v40 = *(_QWORD *)(v39 + 872);
    v41 = *(float *)(*(_QWORD *)v39 + 15748LL) * *(float *)(v39 + 656);
    if ( v40 )
      v41 = v41 * *(float *)(v40 + 656);
    v42 = *(_DWORD *)(v6 + 19384);
    v43 = 1.0;
    LODWORD(v38) = (int)(float)((float)((float)(v41 * 100.0) * *(float *)(v6 + 24)) + 0.5);
    v44 = (float)(int)v38;
    if ( *(_WORD *)(v39 + 348) || !*(_BYTE *)(v39 + 354) || v42 == -1 )
      goto LABEL_142;
    v45 = -1.0;
    if ( v42 )
    {
      if ( v42 != 1 )
        goto LABEL_138;
      v46 = 1.0;
    }
    else
    {
      v46 = -1.0;
    }
    *(_DWORD *)(v39 + 156) = 0;
    *(_DWORD *)(v39 + 164) = 0;
    LODWORD(v38) = (int)(float)((float)(v46 * v44) + *(float *)(v39 + 132));
    *(float *)(v39 + 148) = (float)(int)v38;
LABEL_138:
    if ( v42 != 2 )
    {
      if ( v42 != 3 )
        goto LABEL_142;
      v45 = 1.0;
    }
    *(_DWORD *)(v39 + 160) = 0;
    *(_DWORD *)(v39 + 168) = 0;
    LODWORD(v38) = (int)(float)((float)(v45 * v44) + *(float *)(v39 + 136));
    *(float *)(v39 + 152) = (float)(int)v38;
LABEL_142:
    if ( v10 )
    {
      LOBYTE(v38) = v35;
      v47 = *(float *)(v35 + 14104) - *(float *)(v35 + 14088);
      v48 = *(float *)(v35 + 14072) - *(float *)(v35 + 14056);
      if ( *(_BYTE *)(v35 + 13948) && !*(_BYTE *)(v35 + 18180) )
      {
        v43 = 0.1;
      }
      else if ( *(_BYTE *)(v35 + 13964) && !*(_BYTE *)(v35 + 18192) )
      {
        v43 = 10.0;
      }
      if ( v48 != 0.0 && *(_BYTE *)(v39 + 180) )
      {
        *(_DWORD *)(v39 + 156) = 0;
        *(_DWORD *)(v39 + 164) = 0;
        LODWORD(v38) = (int)(float)((float)((float)(v48 * v44) * v43) + *(float *)(v39 + 132));
        *(float *)(v39 + 148) = (float)(int)v38;
      }
      if ( v47 != 0.0 )
      {
        *(_DWORD *)(v39 + 160) = 0;
        *(_DWORD *)(v39 + 168) = 0;
        LODWORD(v38) = (int)(float)((float)((float)(v47 * v44) * v43) + *(float *)(v39 + 136));
        *(float *)(v39 + 152) = (float)(int)v38;
      }
    }
  }
  if ( v12 || v10 )
  {
    if ( (_BYTE)v4 && (*(_BYTE *)(v6 + 8) & 4) != 0 && (*(_BYTE *)(v6 + 12) & 4) != 0 )
    {
      v38 = sub_1E5DCDD9ED0((float *)&v58);
      v49 = *(_DWORD *)v38;
      v50 = *((_DWORD *)v38 + 1);
      *(float *)(v35 + 14352) = *v38;
      *(_DWORD *)(v35 + 14356) = v50;
      *(_DWORD *)(v35 + 3656) = v49;
      *(_DWORD *)(v35 + 3660) = v50;
      *(_QWORD *)(v35 + 232) = 0;
      *(_BYTE *)(v35 + 205) = 1;
    }
  }
  else
  {
    *(_WORD *)(v6 + 19298) = 1;
  }
  *(_DWORD *)(v6 + 19428) = 0;
  return (char)v38;
}

