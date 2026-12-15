// RVA 0x1689e0  size 2599 B  kind function
// class -
// symbol sub_1E5DCD689E0  category unclassified
// body is Hex-Rays output, unmodified: 001689e0.c
// RVA 0x1689E0  EA 0x1E5DCD689E0  size 2599
// name sub_1E5DCD689E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD689E0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  _QWORD *v6; // rdi
  unsigned int v7; // ebp
  unsigned int v8; // r13d
  __int64 v9; // rdx
  int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int8 v14; // al
  unsigned int v15; // eax
  unsigned int v16; // r14d
  unsigned int v17; // r12d
  unsigned int *v18; // rsi
  __int64 v19; // rdx
  int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // r10
  __int64 v24; // rax
  unsigned __int8 *v25; // r10
  __int64 v26; // rcx
  __int64 v27; // r15
  int v28; // r14d
  unsigned int v29; // edi
  int v30; // ebp
  unsigned int v31; // r8d
  _WORD *v32; // r9
  unsigned int v33; // ecx
  unsigned int v34; // edx
  int *v35; // rsi
  _DWORD *v36; // r13
  __int64 v37; // r9
  int v38; // r8d
  int v39; // edx
  unsigned int v40; // eax
  __int64 v41; // r9
  int v42; // r8d
  _DWORD *v43; // r14
  __int64 v44; // rdi
  unsigned int *v45; // rbp
  int v46; // edx
  __int64 v47; // rdx
  int v48; // ecx
  int v49; // r8d
  __int64 v50; // r9
  unsigned int v51; // ecx
  unsigned int v52; // edx
  unsigned int *v53; // r15
  int v54; // ecx
  __int64 v55; // r8
  int v56; // edx
  __int64 v57; // rax
  __int64 v58; // r9
  int v59; // r8d
  int v60; // edx
  int v61; // r8d
  __int64 v62; // r9
  unsigned int v63; // ecx
  unsigned int v64; // edx
  BOOL v65; // edx
  __int64 v66; // rcx
  unsigned int v67; // edi
  __int64 v68; // rdx
  unsigned int v69; // eax
  unsigned int v70; // ebp
  __int64 v71; // rax
  int v72; // [rsp+30h] [rbp-58h]
  unsigned int v73; // [rsp+90h] [rbp+8h]
  unsigned int v74; // [rsp+98h] [rbp+10h]
  unsigned int v75; // [rsp+A0h] [rbp+18h]
  unsigned int v76; // [rsp+A8h] [rbp+20h] BYREF

  v76 = a4;
  if ( *(_DWORD *)(a1 + 250720) )
  {
    (*(void (__fastcall **)(_QWORD))a1)(*(_QWORD *)(a1 + 48));
    *(_DWORD *)(a1 + 250720) = 0;
  }
  result = *(unsigned int *)(a1 + 250708);
  if ( !*(_DWORD *)(a1 + 250700) && !(_DWORD)result )
  {
    if ( *(_DWORD *)(a1 + 250672) )
    {
      *(_DWORD *)(a1 + 250708) = 9;
      result = 9;
    }
    if ( *(_DWORD *)(a1 + 192) )
    {
      *(_DWORD *)(a1 + 250708) = 8;
      result = 8;
LABEL_10:
      *(_DWORD *)(a1 + 250700) = 1;
      return result;
    }
    if ( (_DWORD)result )
      goto LABEL_10;
    v6 = (_QWORD *)(a1 + 250688);
    v7 = *(_DWORD *)(a1 + 250688);
    v8 = v7;
    v75 = v7;
    v73 = v7;
    if ( !*(_QWORD *)(a1 + 250688) )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 48)) )
        return sub_1E5DCD68370(a1, v7);
      sub_1E5DCD664B0(a1, &v76);
      v9 = 32LL * *(unsigned int *)(a1 + 208776);
      v10 = *(unsigned __int16 *)(v9 + a1 + 211952);
      *(_DWORD *)(a1 + 250608) = v10 * (*(_DWORD *)(a1 + 250608) >> 11);
      *(_WORD *)(v9 + a1 + 211952) = v10 + ((unsigned int)(2048 - v10) >> 5);
      v11 = *(_DWORD *)(a1 + 250608);
      if ( v11 < 0x1000000 )
      {
        *(_DWORD *)(a1 + 250608) = v11 << 8;
        sub_1E5DCD65450(a1 + 250608);
        v6 = (_QWORD *)(a1 + 250688);
      }
      v12 = *(_QWORD *)(a1 + 48);
      v13 = (unsigned int)-*(_DWORD *)(a1 + 208756);
      *(_DWORD *)(a1 + 208776) = dword_1E5DD2557D0[*(unsigned int *)(a1 + 208776)];
      v14 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 8))(v12, v13);
      sub_1E5DCD658D0((unsigned int *)(a1 + 250608), *(_QWORD *)(a1 + 211944), v14);
      --*(_DWORD *)(a1 + 208756);
      v75 = ++v7;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 48)) )
    {
      do
      {
        do
        {
          if ( *(_DWORD *)(a1 + 250600) )
            v15 = sub_1E5DCD67E00(a1, (int *)&v76);
          else
            v15 = sub_1E5DCD66760(a1, v7, &v76);
          v16 = v15;
          v17 = v7 & *(_DWORD *)(a1 + 211940);
          v74 = v15;
          if ( v15 == 1 && v76 == -1 )
          {
            v18 = (unsigned int *)(a1 + 250608);
            v19 = a1 + 2 * (v17 + 16LL * *(unsigned int *)(a1 + 208776));
            v20 = *(unsigned __int16 *)(v19 + 211952);
            *(_DWORD *)(a1 + 250608) = v20 * (*(_DWORD *)(a1 + 250608) >> 11);
            *(_WORD *)(v19 + 211952) = v20 + ((unsigned int)(2048 - v20) >> 5);
            v21 = *(_DWORD *)(a1 + 250608);
            if ( v21 < 0x1000000 )
            {
              *v18 = v21 << 8;
              sub_1E5DCD65450(a1 + 250608);
            }
            v22 = *(unsigned int *)(a1 + 208756);
            v23 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 48));
            v24 = *(_QWORD *)(a1 + 211944);
            v25 = (unsigned __int8 *)(v23 - v22);
            v26 = 768
                * (((v7 & *(_DWORD *)(a1 + 211936)) << *(_DWORD *)(a1 + 211924))
                 + (*(v25 - 1) >> (8 - *(_DWORD *)(a1 + 211924))));
            v27 = v24 + 2 * v26;
            if ( *(_DWORD *)(a1 + 208776) >= 7u )
            {
              v28 = 256;
              v29 = *v25 | 0x100;
              v30 = v25[-*(unsigned int *)(a1 + 208760) - 1];
              do
              {
                v31 = *v18;
                v30 *= 2;
                v32 = (_WORD *)(v27 + 2LL * (v28 + (v30 & v28) + (v29 >> 8)));
                v33 = (unsigned __int16)*v32;
                v34 = v33 * (*v18 >> 11);
                if ( (v29 & 0x80u) != 0 )
                {
                  *(_QWORD *)(a1 + 250616) += v34;
                  v33 -= v33 >> 5;
                  v34 = v31 - v34;
                }
                else
                {
                  LOWORD(v33) = ((2048 - v33) >> 5) + v33;
                }
                *v18 = v34;
                *v32 = v33;
                if ( *v18 < 0x1000000 )
                {
                  *v18 <<= 8;
                  sub_1E5DCD65450(a1 + 250608);
                }
                v29 *= 2;
                v28 &= ~(v30 ^ v29);
              }
              while ( v29 < 0x10000 );
              v16 = 1;
              v7 = v75;
            }
            else
            {
              sub_1E5DCD658D0((unsigned int *)(a1 + 250608), v24 + 2 * v26, *v25);
            }
            *(_DWORD *)(a1 + 208776) = dword_1E5DD2557D0[*(unsigned int *)(a1 + 208776)];
          }
          else
          {
            v35 = (int *)(a1 + 250608);
            v36 = (_DWORD *)(a1 + 208776);
            v37 = a1 + 2 * (v17 + 16LL * *(unsigned int *)(a1 + 208776));
            v38 = *(unsigned __int16 *)(v37 + 211952);
            v39 = *(_DWORD *)(a1 + 250608) - v38 * (*(_DWORD *)(a1 + 250608) >> 11);
            *(_QWORD *)(a1 + 250616) += (unsigned int)(v38 * (*(_DWORD *)(a1 + 250608) >> 11));
            *(_DWORD *)(a1 + 250608) = v39;
            *(_WORD *)(v37 + 211952) = v38 - ((unsigned __int16)v38 >> 5);
            v40 = *(_DWORD *)(a1 + 250608);
            if ( v40 < 0x1000000 )
            {
              *v35 = v40 << 8;
              sub_1E5DCD65450(a1 + 250608);
            }
            v41 = a1 + 2LL * (unsigned int)*v36;
            v42 = *(unsigned __int16 *)(v41 + 212336);
            if ( v76 >= 4 )
            {
              *v35 = v42 * ((unsigned int)*v35 >> 11);
              *(_WORD *)(v41 + 212336) = v42 + ((unsigned int)(2048 - v42) >> 5);
              if ( (unsigned int)*v35 < 0x1000000 )
              {
                *v35 <<= 8;
                sub_1E5DCD65450(a1 + 250608);
              }
              v65 = *(_DWORD *)(a1 + 250600) == 0;
              *v36 = dword_1E5DD255800[*v36];
              sub_1E5DCD66430(a1 + 213588, a1 + 250608, v16 - 2, v17, v65, a1 + 206044);
              v66 = v76 - 4;
              v76 = v66;
              if ( (unsigned int)v66 >= 0x80 )
                v67 = *(unsigned __int8 *)(((unsigned __int64)(unsigned int)v66 >> ((-((unsigned int)(0x7FFFF - v66) >> 31)
                                                                                   & 0xC)
                                                                                  + 6))
                                         + a1
                                         + 197852)
                    + 2 * ((-((unsigned int)(0x7FFFF - v66) >> 31) & 0xC) + 6);
              else
                v67 = *(unsigned __int8 *)(v66 + a1 + 197852);
              v68 = 3;
              if ( v16 < 5 )
                v68 = v16 - 2;
              sub_1E5DCD65A40(a1 + 250608, a1 + (v68 << 7) + 212816, 6, v67);
              if ( v67 >= 4 )
              {
                v69 = (v67 & 1 | 2) << ((v67 >> 1) - 1);
                v70 = v76 - v69;
                if ( v67 >= 0xE )
                {
                  sub_1E5DCD657D0(a1 + 250608, v70 >> 4, (v67 >> 1) - 5);
                  sub_1E5DCD65B00(a1 + 250608, a1 + 213556, 4, v70 & 0xF);
                  ++*(_DWORD *)(a1 + 211916);
                }
                else
                {
                  sub_1E5DCD65B00(a1 + 250608, a1 + 2 * (v69 - (unsigned __int64)v67 + 106663), (v67 >> 1) - 1, v70);
                }
              }
              *(_DWORD *)(a1 + 208772) = *(_DWORD *)(a1 + 208768);
              *(_DWORD *)(a1 + 208768) = *(_DWORD *)(a1 + 208764);
              *(_DWORD *)(a1 + 208764) = *(_DWORD *)(a1 + 208760);
              *(_DWORD *)(a1 + 208760) = v76;
              ++*(_DWORD *)(a1 + 250696);
            }
            else
            {
              v43 = (_DWORD *)(a1 + 250608);
              v44 = a1 + 250608;
              v45 = (unsigned int *)(a1 + 208776);
              v46 = *v35 - v42 * ((unsigned int)*v35 >> 11);
              *(_QWORD *)(a1 + 250616) += v42 * ((unsigned int)*v35 >> 11);
              *v35 = v46;
              *(_WORD *)(v41 + 212336) = v42 - ((unsigned __int16)v42 >> 5);
              if ( (unsigned int)*v35 < 0x1000000 )
              {
                *v35 <<= 8;
                sub_1E5DCD65450(a1 + 250608);
                v44 = a1 + 250608;
                v45 = (unsigned int *)(a1 + 208776);
              }
              if ( v76 )
              {
                v53 = v45;
                v54 = *v35;
                v72 = *(_DWORD *)(a1 + 4LL * v76 + 208760);
                v55 = a1 + 2LL * (unsigned int)*v36;
                v56 = *(unsigned __int16 *)(v55 + 212360);
                v57 = v56 * ((unsigned int)*v35 >> 11);
                *(_QWORD *)(a1 + 250616) += v57;
                *v35 = v54 - v57;
                *(_WORD *)(v55 + 212360) = v56 - ((unsigned __int16)v56 >> 5);
                if ( (unsigned int)*v35 < 0x1000000 )
                {
                  *v35 <<= 8;
                  sub_1E5DCD65450(a1 + 250608);
                  v53 = (unsigned int *)(a1 + 208776);
                }
                v58 = a1 + 2LL * *v45;
                v59 = *(unsigned __int16 *)(v58 + 212384);
                if ( v76 == 1 )
                {
                  *(_DWORD *)v44 = v59 * (*(_DWORD *)v44 >> 11);
                  *(_WORD *)(v58 + 212384) = v59 + ((unsigned int)(2048 - v59) >> 5);
                  if ( *(_DWORD *)v44 < 0x1000000u )
                  {
                    *(_DWORD *)v44 <<= 8;
                    sub_1E5DCD65450(v44);
                  }
                  v45 = v53;
                }
                else
                {
                  v60 = *(_DWORD *)v44 - v59 * (*(_DWORD *)v44 >> 11);
                  *(_QWORD *)(v44 + 8) += (unsigned int)(v59 * (*(_DWORD *)v44 >> 11));
                  *(_DWORD *)v44 = v60;
                  *(_WORD *)(v58 + 212384) = v59 - ((unsigned __int16)v59 >> 5);
                  if ( *(_DWORD *)v44 < 0x1000000u )
                  {
                    *(_DWORD *)v44 <<= 8;
                    sub_1E5DCD65450(v44);
                  }
                  v61 = *(_DWORD *)v44;
                  v62 = a1 + 2LL * *v45;
                  v63 = *(unsigned __int16 *)(v62 + 212408);
                  v64 = v63 * (*(_DWORD *)v44 >> 11);
                  if ( v76 == 2 )
                  {
                    LOWORD(v63) = ((2048 - v63) >> 5) + v63;
                  }
                  else
                  {
                    v43 = (_DWORD *)v44;
                    *(_QWORD *)(v44 + 8) += v64;
                    v63 -= v63 >> 5;
                    v64 = v61 - v64;
                  }
                  *v43 = v64;
                  *(_WORD *)(v62 + 212408) = v63;
                  if ( *(_DWORD *)v44 < 0x1000000u )
                  {
                    *(_DWORD *)v44 <<= 8;
                    sub_1E5DCD65450(v44);
                  }
                  if ( v76 == 3 )
                    *(_DWORD *)(a1 + 208772) = *(_DWORD *)(a1 + 208768);
                  v45 = (unsigned int *)(a1 + 208776);
                  *(_DWORD *)(a1 + 208768) = *(_DWORD *)(a1 + 208764);
                }
                *(_DWORD *)(a1 + 208764) = *(_DWORD *)(a1 + 208760);
                *(_DWORD *)(a1 + 208760) = v72;
              }
              else
              {
                v47 = a1 + 2LL * (unsigned int)*v36;
                v48 = *(unsigned __int16 *)(v47 + 212360);
                *v35 = v48 * ((unsigned int)*v35 >> 11);
                *(_WORD *)(v47 + 212360) = v48 + ((unsigned int)(2048 - v48) >> 5);
                if ( (unsigned int)*v35 < 0x1000000 )
                {
                  *v35 <<= 8;
                  sub_1E5DCD65450(a1 + 250608);
                  v43 = (_DWORD *)v44;
                  v45 = (unsigned int *)(a1 + 208776);
                }
                v49 = *(_DWORD *)v44;
                v50 = a1 + 2 * (v17 + 16LL * *v45);
                v51 = *(unsigned __int16 *)(v50 + 212432);
                v52 = v51 * (*(_DWORD *)v44 >> 11);
                if ( v74 == 1 )
                {
                  LOWORD(v51) = ((2048 - v51) >> 5) + v51;
                }
                else
                {
                  v43 = (_DWORD *)v44;
                  *(_QWORD *)(v44 + 8) += v52;
                  v51 -= v51 >> 5;
                  v52 = v49 - v52;
                }
                *v43 = v52;
                *(_WORD *)(v50 + 212432) = v51;
                if ( *(_DWORD *)v44 < 0x1000000u )
                {
                  *(_DWORD *)v44 <<= 8;
                  sub_1E5DCD65450(v44);
                }
              }
              v16 = v74;
              if ( v74 == 1 )
              {
                *v36 = dword_1E5DD255830[*v45];
              }
              else
              {
                sub_1E5DCD66430(a1 + 232092, a1 + 250608, v74 - 2, v17, *(_DWORD *)(a1 + 250600) == 0, a1 + 206044);
                *v36 = dword_1E5DD255860[*v45];
              }
            }
            v8 = v73;
            v7 = v75;
          }
          *(_DWORD *)(a1 + 208756) -= v16;
          v7 += v16;
          v75 = v7;
        }
        while ( *(_DWORD *)(a1 + 208756) );
        if ( !*(_DWORD *)(a1 + 250600) )
        {
          if ( *(_DWORD *)(a1 + 250696) >= 0x80u )
            sub_1E5DCD68570(a1);
          if ( *(_DWORD *)(a1 + 211916) >= 0x10u )
            sub_1E5DCD68460(a1);
        }
        if ( !(*(unsigned int (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 48)) )
        {
          v6 = (_QWORD *)(a1 + 250688);
          goto LABEL_98;
        }
        v71 = v7 - v8;
      }
      while ( (unsigned int)v71 < 0x8000 );
      *(_QWORD *)(a1 + 250688) += v71;
      result = *(unsigned int *)(a1 + 250708);
      if ( !(_DWORD)result )
      {
        if ( *(_DWORD *)(a1 + 250672) )
        {
          *(_DWORD *)(a1 + 250708) = 9;
          result = 9;
        }
        if ( *(_DWORD *)(a1 + 192) )
        {
          *(_DWORD *)(a1 + 250708) = 8;
          *(_DWORD *)(a1 + 250700) = 1;
          return 8;
        }
        else if ( (_DWORD)result )
        {
          *(_DWORD *)(a1 + 250700) = 1;
        }
      }
    }
    else
    {
LABEL_98:
      *v6 += v7 - v8;
      return sub_1E5DCD68370(a1, v7);
    }
  }
  return result;
}

