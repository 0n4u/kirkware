// RVA 0x44f3e0  size 1427 B  kind function
// class -
// symbol sub_1E5DD04F3E0  category unclassified
// body is Hex-Rays output, unmodified: 0044f3e0.c
// RVA 0x44F3E0  EA 0x1E5DD04F3E0  size 1427
// name sub_1E5DD04F3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD04F3E0(__int64 a1, _BYTE *a2, int a3)
{
  unsigned __int64 v4; // r11
  __int64 v5; // r8
  unsigned __int64 v6; // r10
  char *v7; // r12
  unsigned __int64 v8; // r15
  char *v11; // r13
  __int64 v12; // rsi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  int v16; // edi
  unsigned __int64 v17; // rax
  int v18; // esi
  int v19; // ecx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r14
  int v22; // edx
  __int64 v23; // r11
  int v24; // ecx
  unsigned __int32 v25; // ecx
  unsigned int v26; // r11d
  __int64 v27; // rcx
  char *v28; // rbx
  unsigned __int64 v29; // rsi
  char *v30; // rdi
  unsigned int v31; // ebp
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdi
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdi
  unsigned int v40; // ecx
  bool v41; // cf
  size_t v42; // r8
  char v44; // [rsp+50h] [rbp+8h]

  v4 = *(unsigned __int8 *)(a1 + 655);
  v5 = 0;
  v6 = *(unsigned int *)(a1 + 536);
  v7 = (char *)(*(_QWORD *)(a1 + 584) + 1LL);
  v8 = *(unsigned __int8 *)(a1 + 645);
  v44 = 0;
  v11 = nullptr;
  if ( !(_BYTE)v4 )
    sub_1E5DD044CD0(a1, "internal row logic error");
  v12 = *(_QWORD *)(a1 + 608);
  v13 = (unsigned __int64)*(unsigned __int8 *)(a1 + 655) >> 3;
  if ( v12 )
  {
    if ( (unsigned __int8)v4 < 8u )
    {
      v15 = v6 * *(unsigned __int8 *)(a1 + 655);
      v14 = (v15 + 7) >> 3;
    }
    else
    {
      v14 = v6 * v13;
      v15 = *(unsigned __int8 *)(a1 + 655) * (unsigned __int64)(unsigned int)v6;
    }
    if ( v12 != v14 )
      sub_1E5DD044CD0(a1, "internal row size calculation error");
  }
  else
  {
    v15 = *(unsigned __int8 *)(a1 + 655) * v6;
  }
  if ( !v6 )
    sub_1E5DD044CD0(a1, "internal row width error");
  LOBYTE(v16) = (v4 * v6) & 7;
  if ( (_BYTE)v16 )
  {
    if ( (unsigned __int8)v4 < 8u )
      v17 = (v15 + 7) >> 3;
    else
      v17 = v6 * v13;
    v11 = &a2[v17 - 1];
    v44 = *v11;
    if ( (*(_DWORD *)(a1 + 364) & 0x10000) != 0 )
      v16 = 255 << v16;
    else
      v16 = 255 >> v16;
  }
  if ( !*(_BYTE *)(a1 + 644)
    || (v18 = *(_DWORD *)(a1 + 364), (v18 & 2) == 0)
    || (unsigned int)v8 >= 6
    || a3 && (a3 != 1 || (v8 & 1) == 0) )
  {
    if ( (unsigned int)v4 < 8 )
      v42 = (v6 * v4 + 7) >> 3;
    else
      v42 = v6 * (v4 >> 3);
    LOBYTE(v20) = (unsigned __int8)memmove(a2, v7, v42);
LABEL_94:
    if ( v11 )
    {
      LOBYTE(v20) = v44 & v16 | *v11 & ~(_BYTE)v16;
      *v11 = v20;
    }
    return v20;
  }
  v19 = (v8 & 1) << (3 - (unsigned __int8)((unsigned int)(v8 + 1) >> 1));
  v20 = v19 & 7;
  if ( v6 <= v20 )
    return v20;
  if ( (unsigned __int8)v4 < 8u )
  {
    v21 = 8 / (unsigned int)v4;
    if ( (v18 & 0x10000) != 0 )
    {
      if ( a3 )
      {
        if ( (_BYTE)v4 != 1 )
        {
          LOBYTE(v5) = (_BYTE)v4 != 2;
          ++v5;
        }
        v20 = 0x1E5DCC00000uLL;
        v22 = dword_1E5DD1C0B60[3 * v5 + (v8 >> 1)];
      }
      else
      {
        if ( (_BYTE)v4 != 1 )
        {
          LOBYTE(v5) = (_BYTE)v4 != 2;
          ++v5;
        }
        v20 = 0x1E5DCC00000uLL;
        v22 = dword_1E5DD1C0AD0[6 * v5 + v8];
      }
    }
    else if ( a3 )
    {
      if ( (_BYTE)v4 != 1 )
      {
        LOBYTE(v5) = (_BYTE)v4 != 2;
        ++v5;
      }
      v20 = 0x1E5DCC00000uLL;
      v22 = dword_1E5DD1C0B84[3 * v5 + (v8 >> 1)];
    }
    else
    {
      if ( (_BYTE)v4 != 1 )
      {
        LOBYTE(v5) = (_BYTE)v4 != 2;
        ++v5;
      }
      v20 = 0x1E5DCC00000uLL;
      v22 = dword_1E5DD1C0B18[6 * v5 + v8];
    }
    v23 = *(_QWORD *)(a1 + 584) - (_QWORD)a2;
    while ( 1 )
    {
      v24 = v22;
      v22 = __ROR4__(v22, 8);
      v25 = _byteswap_ulong(v24 << 24);
      if ( v25 )
      {
        LOBYTE(v20) = a2[v23 + 1];
        if ( v25 != 255 )
          LOBYTE(v20) = *a2 & ~(_BYTE)v25 | v25 & v20;
        *a2 = v20;
      }
      if ( v6 <= v21 )
        break;
      v6 -= v21;
      ++a2;
    }
    goto LABEL_94;
  }
  if ( (v4 & 7) != 0 )
    sub_1E5DD044CD0(a1, "invalid user transform pixel depth");
  v26 = (unsigned int)v4 >> 3;
  v27 = v26 * (v19 & 7);
  v28 = &a2[v27];
  v29 = v6 * v26 - (unsigned int)v27;
  v30 = &v7[v27];
  if ( a3 )
  {
    v31 = v6 * v26 - v27;
    if ( v26 << ((unsigned int)(6 - v8) >> 1) <= v29 )
      v31 = v26 << ((unsigned int)(6 - v8) >> 1);
  }
  else
  {
    v31 = v26;
  }
  v32 = v26 << ((unsigned int)(7 - v8) >> 1);
  switch ( v31 )
  {
    case 1u:
      LOBYTE(v20) = *v30;
      for ( *v28 = *v30; v29 > (unsigned int)v32; *v28 = *v30 )
      {
        v30 += (unsigned int)v32;
        v28 += (unsigned int)v32;
        v29 -= (unsigned int)v32;
        LOBYTE(v20) = *v30;
      }
      break;
    case 2u:
      while ( 1 )
      {
        *v28 = *v30;
        LOBYTE(v20) = v30[1];
        v28[1] = v20;
        if ( v29 <= (unsigned int)v32 )
          break;
        v30 += (unsigned int)v32;
        v28 += (unsigned int)v32;
        v41 = v29 == (unsigned int)v32;
        v29 -= (unsigned int)v32;
        if ( v41 || v29 == 1 )
        {
          LOBYTE(v20) = *v30;
          *v28 = *v30;
          return v20;
        }
      }
      break;
    case 3u:
      *v28 = *v30;
      v28[1] = v30[1];
      LOBYTE(v20) = v30[2];
      for ( v28[2] = v20; v29 > (unsigned int)v32; v28[2] = v20 )
      {
        v30 += (unsigned int)v32;
        v28 += (unsigned int)v32;
        v29 -= (unsigned int)v32;
        *v28 = *v30;
        v28[1] = v30[1];
        LOBYTE(v20) = v30[2];
      }
      break;
    default:
      if ( v31 >= 0x10
        || (((unsigned __int16)(v27 + (_WORD)v7) | (unsigned __int16)(v27 + (_WORD)a2)) & 1) != 0
        || (((unsigned __int8)v31 | (unsigned __int8)v32) & 1) != 0 )
      {
        for ( LOBYTE(v20) = (unsigned __int8)memmove(v28, v30, v31);
              v29 > v32;
              LOBYTE(v20) = (unsigned __int8)memmove(v28, v30, v40) )
        {
          v30 += v32;
          v28 += v32;
          v29 -= v32;
          v40 = v29;
          if ( v31 <= v29 )
            v40 = v31;
          v31 = v40;
        }
      }
      else
      {
        v33 = (unsigned int)v32 - v31;
        if ( (((unsigned __int8)v31 | (unsigned __int8)(v32 | (unsigned __int8)v28 | (unsigned __int8)v30)) & 3) != 0 )
        {
          v37 = v33 >> 1;
          while ( 1 )
          {
            v38 = v31;
            do
            {
              LOWORD(v20) = *(_WORD *)v30;
              v30 += 2;
              *(_WORD *)v28 = v20;
              v28 += 2;
              v38 -= 2;
            }
            while ( v38 );
            if ( v29 <= (unsigned int)v32 )
              break;
            v29 -= (unsigned int)v32;
            v28 += 2 * v37;
            v30 += 2 * v37;
            if ( v31 > v29 )
            {
              v39 = v30 - v28;
              do
              {
                LOBYTE(v20) = v28[v39];
                *v28++ = v20;
                --v29;
              }
              while ( v29 );
              return v20;
            }
          }
        }
        else
        {
          v34 = v33 >> 2;
          while ( 1 )
          {
            v35 = v31;
            do
            {
              LODWORD(v20) = *(_DWORD *)v30;
              v30 += 4;
              *(_DWORD *)v28 = v20;
              v28 += 4;
              v35 -= 4;
            }
            while ( v35 );
            if ( v29 <= (unsigned int)v32 )
              break;
            v29 -= (unsigned int)v32;
            v28 += 4 * v34;
            v30 += 4 * v34;
            if ( v31 > v29 )
            {
              v36 = v30 - v28;
              do
              {
                LOBYTE(v20) = v28[v36];
                *v28++ = v20;
                --v29;
              }
              while ( v29 );
              return v20;
            }
          }
        }
      }
      break;
  }
  return v20;
}

