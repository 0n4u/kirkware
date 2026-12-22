// RVA 0x3cf6e0  size 1590 B  kind function
// class -
// symbol sub_1E5DCFCF6E0  category unclassified
// body is Hex-Rays output, unmodified: 003cf6e0.c
// RVA 0x3CF6E0  EA 0x1E5DCFCF6E0  size 1590
// name sub_1E5DCFCF6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCF6E0(__int64 a1)
{
  __int64 v1; // r12
  unsigned int v2; // r14d
  __int64 v4; // r15
  int v5; // r9d
  int v6; // edx
  int v7; // ebx
  int v8; // ecx
  _WORD *v9; // rax
  int v10; // ecx
  __int16 v11; // r8
  _WORD *v12; // rax
  int v13; // ecx
  _WORD *v14; // rax
  __int64 v15; // rdi
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rdi
  int v21; // ecx
  __int64 v22; // r15
  _BYTE *v23; // rbx
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  _BYTE *v27; // r8
  char i; // dl
  __int64 v29; // rdi
  __int64 v30; // rax
  char *v32; // rdi
  _BYTE *v33; // rax
  int v34; // edx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // rax
  unsigned int *v39; // r9
  __int64 v40; // r10
  _BYTE *v41; // r8
  unsigned int v42; // ecx
  char v43; // al
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v49; // [rsp+34h] [rbp-3Ch] BYREF
  _BYTE *v50; // [rsp+38h] [rbp-38h] BYREF
  int *v51; // [rsp+40h] [rbp-30h] BYREF
  __int64 v52; // [rsp+48h] [rbp-28h] BYREF
  __int64 v53; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v54[3]; // [rsp+58h] [rbp-18h] BYREF
  char v55; // [rsp+64h] [rbp-Ch] BYREF

  v1 = *(_QWORD *)(a1 + 152);
  v2 = 0;
  v4 = *(_QWORD *)(a1 + 736);
  if ( !*(_QWORD *)(a1 + 1056) )
  {
    v5 = *(unsigned __int16 *)(a1 + 464);
    v6 = -1;
    v7 = -1;
    v8 = 0;
    if ( !(_WORD)v5 )
      goto LABEL_52;
    v9 = *(_WORD **)(a1 + 488);
    do
    {
      if ( v9[3] == 25 && v9[4] )
      {
        if ( *v9 == 3 )
        {
          if ( v9[1] <= 1u && (v9[2] == 1033 || v6 == -1) )
            v6 = v8;
        }
        else if ( *v9 == 1 && !v9[1] && (!v9[2] || v7 == -1) )
        {
          v7 = v8;
        }
      }
      ++v8;
      v9 += 12;
    }
    while ( v8 < v5 );
    if ( v6 < 0 && v7 < 0 )
    {
LABEL_52:
      v6 = -1;
      v10 = 0;
      v7 = -1;
      v11 = v5;
      if ( !(_WORD)v5 )
        goto LABEL_109;
      v12 = *(_WORD **)(a1 + 488);
      do
      {
        if ( v12[3] == 16 && v12[4] )
        {
          if ( *v12 == 3 )
          {
            if ( v12[1] <= 1u && (v12[2] == 1033 || v6 == -1) )
              v6 = v10;
          }
          else if ( *v12 == 1 && !v12[1] && (!v12[2] || v7 == -1) )
          {
            v7 = v10;
          }
        }
        ++v10;
        v12 += 12;
      }
      while ( v10 < v5 );
      v11 = v5;
      if ( v6 < 0 && v7 < 0 )
      {
LABEL_109:
        v6 = -1;
        v13 = 0;
        v7 = -1;
        if ( !v11 )
          return 0;
        v14 = *(_WORD **)(a1 + 488);
        do
        {
          if ( v14[3] == 1 && v14[4] )
          {
            if ( *v14 == 3 )
            {
              if ( v14[1] <= 1u && (v14[2] == 1033 || v6 == -1) )
                v6 = v13;
            }
            else if ( *v14 == 1 && !v14[1] && (!v14[2] || v7 == -1) )
            {
              v7 = v13;
            }
          }
          ++v13;
          v14 += 12;
        }
        while ( v13 < v5 );
        if ( v6 < 0 && v7 < 0 )
          return 0;
      }
    }
    if ( v6 == -1
      || (v15 = (__int64)sub_1E5DCFCC050(
                           v1,
                           *(__int64 **)(a1 + 512),
                           *(_QWORD *)(a1 + 488) + 24LL * v6,
                           (unsigned int (__fastcall *)(_QWORD))sub_1E5DCFCFD20)) == 0 )
    {
      if ( v7 == -1 )
        return 0;
      v15 = sub_1E5DCFCBE50(
              *(_QWORD *)(a1 + 152),
              *(__int64 **)(a1 + 512),
              *(_QWORD *)(a1 + 488) + 24LL * v7,
              (unsigned int (__fastcall *)(_QWORD))sub_1E5DCFCFD20);
      if ( !v15 )
        return 0;
    }
    v16 = sub_1E5DD16BF60(v15);
    if ( v16 > 0x5B )
    {
      v16 = 91;
      *(_BYTE *)(v15 + 91) = 0;
    }
    *(_QWORD *)(a1 + 1056) = v15;
    *(_DWORD *)(a1 + 1064) = v16;
  }
  (*(void (__fastcall **)(__int64, unsigned int *, int **, _QWORD, __int64 *))(v4 + 136))(a1, &v49, &v51, 0, &v52);
  v17 = *(_DWORD *)(a1 + 4);
  if ( (v17 & 0x7FFF0000) == 0 || (*(_DWORD *)(a1 + 8) & 0x8000) != 0 )
    goto LABEL_76;
  v18 = v52;
  v19 = *(_QWORD *)(a1 + 720);
  v20 = 2LL * ((v17 >> 16) & 0x7FFF);
  v21 = *(_DWORD *)(*(_QWORD *)(v52 + 24) + 16LL * ((v17 >> 16) & 0x7FFF) - 4);
  v53 = 0;
  if ( v21 != 6 && (unsigned int)(v21 - 256) > 0x7EFF )
  {
LABEL_67:
    (*(void (__fastcall **)(__int64, _QWORD, _BYTE **))(v19 + 344))(
      a1,
      *(unsigned __int16 *)(*(_QWORD *)(v18 + 24) + 8 * v20 - 8),
      &v50);
    if ( v50 )
    {
      v24 = sub_1E5DD16BF60(v50);
      v25 = sub_1E5DCF7CD20(v1, v24 + *(_DWORD *)(a1 + 1064) + 2, &v48);
      v22 = v25;
      if ( !v48 )
      {
        sub_1E5DD16C0C0(v25, *(_QWORD *)(a1 + 1056));
        v26 = *(unsigned int *)(a1 + 1064);
        *(_BYTE *)(v26 + v22) = 45;
        v27 = v50;
        v23 = (_BYTE *)(v22 + v26 + 1);
        for ( i = *v50; i; ++v27 )
        {
          if ( (unsigned int)(i - 48) < 0xA || (unsigned int)(i - 65) < 0x1A || (unsigned int)(i - 97) < 0x1A )
            *v23++ = i;
          i = v27[1];
        }
        *v23 = 0;
        sub_1E5DCF7CD10(v1, (__int64)v50);
        v50 = nullptr;
        goto LABEL_103;
      }
      return 0;
    }
LABEL_76:
    v29 = *(_QWORD *)(v52 + 16);
    v30 = sub_1E5DCF7CD20(v1, 17 * v49 + 1 + *(_DWORD *)(a1 + 1064), &v48);
    v22 = v30;
    if ( !v48 )
    {
      sub_1E5DD16C0C0(v30, *(_QWORD *)(a1 + 1056));
      v23 = (_BYTE *)(v22 + *(unsigned int *)(a1 + 1064));
      if ( v49 )
      {
        v32 = (char *)(v29 + 20);
        do
        {
          if ( *v51 != *((_DWORD *)v32 - 2) )
          {
            *v23 = 95;
            v33 = sub_1E5DCFCBCB0(*v51, v23 + 1);
            v34 = v32[3];
            v23 = v33;
            if ( v32[3] != 32
              && ((unsigned int)(v34 - 48) < 0xA || (unsigned int)(v34 - 65) < 0x1A || (unsigned int)(v34 - 97) < 0x1A) )
            {
              *v33 = v34;
              v23 = v33 + 1;
            }
            v35 = v32[2];
            if ( v32[2] != 32
              && ((unsigned int)(v35 - 48) < 0xA || (unsigned int)(v35 - 65) < 0x1A || (unsigned int)(v35 - 97) < 0x1A) )
            {
              *v23++ = v35;
            }
            v36 = *(_DWORD *)v32 >> 8;
            if ( BYTE1(*(_DWORD *)v32) != 32
              && ((unsigned int)((char)v36 - 48) < 0xA
               || (unsigned int)((char)v36 - 65) < 0x1A
               || (unsigned int)((char)v36 - 97) < 0x1A) )
            {
              *v23++ = v36;
            }
            v37 = *v32;
            if ( *v32 != 32
              && ((unsigned int)(v37 - 48) < 0xA || (unsigned int)(v37 - 65) < 0x1A || (unsigned int)(v37 - 97) < 0x1A) )
            {
              *v23++ = v37;
            }
          }
          ++v51;
          ++v2;
          v32 += 32;
        }
        while ( v2 < v49 );
      }
      *v23 = 0;
      goto LABEL_103;
    }
    return 0;
  }
  (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(v19 + 344))(a1, (unsigned __int16)v21, &v53);
  v22 = v53;
  if ( !v53 )
  {
    v18 = v52;
    goto LABEL_67;
  }
  v23 = (_BYTE *)(sub_1E5DD16BF60(v53) + v22);
LABEL_103:
  if ( (__int64)&v23[-v22 + 1] > 127 )
  {
    sub_1E5DCFCC860(v22, (_DWORD)v23 + 1 - v22, 123456789, v54);
    v38 = *(unsigned int *)(a1 + 1064);
    v39 = (unsigned int *)&v55;
    v40 = 4;
    *(_BYTE *)(v38 + v22) = 45;
    v41 = (_BYTE *)(v22 + v38 + 32);
    *(_DWORD *)(v38 + v22 + 33) = 3026478;
    do
    {
      v42 = *v39;
      v41 -= 8;
      v43 = *v39--;
      v42 >>= 4;
      v41[8] = byte_1E5DD1ACFD0[v43 & 0xF];
      v44 = v42 & 0xF;
      v42 >>= 4;
      v41[7] = byte_1E5DD1ACFD0[v44];
      v45 = v42 & 0xF;
      v42 >>= 4;
      v41[6] = byte_1E5DD1ACFD0[v45];
      v46 = v42 & 0xF;
      v42 >>= 4;
      v41[5] = byte_1E5DD1ACFD0[v46];
      v47 = v42 & 0xF;
      v42 >>= 4;
      v41[4] = byte_1E5DD1ACFD0[v47];
      v41[3] = byte_1E5DD1ACFD0[v42 & 0xF];
      v41[2] = byte_1E5DD1ACFD0[((unsigned __int64)v42 >> 4) & 0xF];
      v41[1] = byte_1E5DD1ACFD0[(unsigned __int64)v42 >> 8];
      --v40;
    }
    while ( v40 );
  }
  return v22;
}

