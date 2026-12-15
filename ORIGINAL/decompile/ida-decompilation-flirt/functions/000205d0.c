// RVA 0x205D0  EA 0x1E5DCC205D0  size 1520
// name sub_1E5DCC205D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC205D0(__int64 a1, _BYTE *a2, _BYTE *a3, double a4, size_t Size)
{
  _BYTE *v6; // rdi
  _BYTE *v8; // rdi
  _BYTE *v9; // rdi
  __int64 v11; // r13
  int v12; // r15d
  int v13; // r8d
  __int64 v14; // r9
  unsigned int v15; // r11d
  signed int v16; // r14d
  char v17; // r11
  __int64 v18; // rbx
  int v19; // r12d
  unsigned __int128 v20; // kr10_16
  unsigned __int128 v21; // rax
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rbp
  bool v24; // cf
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // r10
  unsigned int v27; // ebp
  char v28; // al
  __int64 v29; // rbx
  unsigned int v30; // r12d
  unsigned int v31; // ebx
  __int64 v32; // r9
  unsigned int v33; // r14d
  __int64 v34; // rdx
  unsigned int v35; // ecx
  __int64 v36; // rbp
  __int64 v37; // rbp
  __int64 v38; // r14
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // r9d
  __int64 v42; // r10
  unsigned int v43; // ecx
  __int64 v44; // r8
  unsigned int v45; // ecx
  int v46; // r15d
  int v47; // ebx
  __int64 v48; // rbp
  _BYTE *v49; // rax
  _WORD *v50; // rdx
  char v51; // cl
  size_t v52; // rbx
  bool v53; // cc
  unsigned int v54; // [rsp+28h] [rbp-50h]
  char v57; // [rsp+88h] [rbp+10h]
  unsigned int v58; // [rsp+88h] [rbp+10h]
  char v59; // [rsp+98h] [rbp+20h]

  v6 = a2;
  if ( a4 == 0.0 )
  {
    if ( a3 - a2 >= (int)(Size + ((_DWORD)Size != 0) + 1) )
    {
      *a2 = 48;
      v8 = a2 + 1;
      if ( (_DWORD)Size )
      {
        *v8 = 46;
        v9 = a2 + 2;
        memset(a2 + 2, 48, (unsigned int)Size);
        v8 = &v9[(unsigned int)Size];
      }
      *(_QWORD *)a1 = v8;
      *(_DWORD *)(a1 + 8) = 0;
      return a1;
    }
    goto LABEL_74;
  }
  v11 = *(_QWORD *)&a4 & 0xFFFFFFFFFFFFFLL;
  if ( !(*(_QWORD *)&a4 >> 52) )
  {
    v12 = -1074;
LABEL_21:
    if ( v6 == a3 )
      goto LABEL_74;
    *v6++ = 48;
    goto LABEL_23;
  }
  v13 = (*(_QWORD *)&a4 >> 52) - 1075;
  v57 = 0;
  v12 = v13;
  v11 |= 0x10000000000000uLL;
  if ( v13 < -52 )
    goto LABEL_21;
  if ( v13 >= 0 )
  {
    v14 = (unsigned int)(v13 + 15) >> 4;
    v15 = 16 * ((unsigned int)(v13 + 15) >> 4) + 120;
    v16 = (((unsigned int)(1262608 * v14) >> 18) + 25) / 9 - 1;
    if ( v16 < 0 )
      goto LABEL_21;
  }
  else
  {
    v14 = 0;
    LOBYTE(v15) = 120;
    v16 = 1;
  }
  v17 = v15 - v13 - 120;
  v18 = v11 << 8;
  v12 = (*(_QWORD *)&a4 >> 52) - 1075;
  v19 = v16 + (unsigned __int16)word_1E5DD244D60[v14];
  v59 = v17;
  do
  {
    v20 = (unsigned __int64)v18 * (unsigned __int128)(unsigned __int64)qword_1E5DD1D71C8[3 * v19];
    v21 = (unsigned __int64)v18 * (unsigned __int128)(unsigned __int64)qword_1E5DD1D71D0[3 * v19];
    v22 = v18 * qword_1E5DD1D71D0[3 * v19];
    v23 = *((_QWORD *)&v20 + 1)
        + ((unsigned __int64)(*(_OWORD *)&qword_1E5DD1D71C0[3 * v19] * v18) >> 64 < (unsigned __int64)v20)
        + v22;
    v24 = v23 < v22;
    v25 = (v23 >> v17) | (((v23 < v22) + *((_QWORD *)&v21 + 1)) << (64 - v17));
    v26 = ((unsigned __int64)v24 + *((_QWORD *)&v21 + 1)) >> v17;
    v27 = v25
        - 1000000000
        * ((unsigned __int64)(((v25 * (unsigned __int128)0x89705F4136B4A597uLL) >> 64)
                            + ((v26 * (unsigned __int128)0x31680A88F8953031uLL) >> 64)
                            + ((__PAIR128__(v26, v25) * 0x31680A88F8953031LL) >> 64 < 0x31680A88F8953031LL * v26)
                            + ((__PAIR128__(0x89705F4136B4A597uLL, 0x31680A88F8953031LL) * __PAIR128__(v26, v25)) >> 64 < 0x89705F4136B4A597uLL * v25)
                            - 0x768FA0BEC94B5A69LL * v26) >> 29);
    v28 = v57;
    if ( v57 )
    {
      if ( a3 - v6 < 9 )
        goto LABEL_74;
      sub_1E5DCC1D7E0(v27, v6);
      v28 = v57;
      v6 += 9;
    }
    else if ( v27 )
    {
      v29 = (unsigned int)sub_1E5DCC175E0(v27);
      if ( a3 - v6 < v29 )
        goto LABEL_74;
      sub_1E5DCC21C60((unsigned int)v29, v27, v6);
      v28 = 1;
      v6 += v29;
      v57 = 1;
    }
    v17 = v59;
    v18 = v11 << 8;
    --v19;
    --v16;
  }
  while ( v16 >= 0 );
  if ( !v28 )
    goto LABEL_21;
LABEL_23:
  v30 = Size;
  if ( (_DWORD)Size )
  {
    if ( v6 == a3 )
      goto LABEL_74;
    *v6++ = 46;
  }
  if ( v12 >= 0
    || (v31 = 0,
        v32 = v12 / -16,
        v33 = byte_1E5DD247070[v32],
        v34 = v32,
        v35 = (unsigned int)Size / 9 + 1,
        v58 = v35,
        v35 <= v33) )
  {
    v52 = (unsigned int)Size;
    v53 = a3 - v6 < (unsigned int)Size;
LABEL_69:
    if ( !v53 )
    {
      if ( v30 )
        memset(v6, 48, v52);
      v6 += v52;
      goto LABEL_73;
    }
    goto LABEL_74;
  }
  if ( byte_1E5DD247070[v32] )
  {
    v36 = 9 * v33;
    v31 = byte_1E5DD247070[v32];
    if ( a3 - v6 < v36 )
      goto LABEL_74;
    if ( 9 * v33 )
    {
      memset(v6, 48, (unsigned int)v36);
      v35 = v58;
      LODWORD(v32) = v12 / -16;
    }
    v6 += v36;
    v34 = (int)v32;
  }
  if ( v31 >= v35 )
    goto LABEL_73;
  v37 = v31 + (unsigned __int16)word_1E5DD244DE0[v34] - v33;
  v38 = a3 - v6;
  v39 = (unsigned __int16)word_1E5DD244DE2[(int)v32];
  v54 = v39;
  while ( 1 )
  {
    if ( (unsigned int)v37 >= v39 )
    {
      v30 = Size - 9 * v31;
      v52 = v30;
      v53 = a3 - v6 < v30;
      goto LABEL_69;
    }
    v40 = sub_1E5DCC176B0(
            v11 << 8,
            (unsigned __int64 *)(0x1E5DCC00000LL + 24 * v37 + 6153344),
            16 * (8 - (unsigned __int8)v32) - v12);
    v41 = v40;
    if ( v31 >= (unsigned int)Size / 9 )
      break;
    if ( v38 < 9 )
      goto LABEL_74;
    sub_1E5DCC1D7E0(v40, v6);
    LOBYTE(v32) = v12 / -16;
    v39 = v54;
    v6 += 9;
    v38 -= 9;
    ++v31;
    v37 = (unsigned int)(v37 + 1);
    if ( v31 >= v58 )
    {
      *(_QWORD *)a1 = v6;
      *(_DWORD *)(a1 + 8) = 0;
      return a1;
    }
  }
  v42 = (unsigned int)Size - 9 * v31;
  v43 = 0;
  if ( (_DWORD)v42 == 9 )
    goto LABEL_49;
  v44 = (unsigned int)(9 - v42);
  do
  {
    v45 = v41;
    v41 /= 0xAu;
    v43 = v45 - 10 * v41;
    --v44;
  }
  while ( v44 );
  if ( v43 != 5 )
  {
LABEL_49:
    v47 = v43 > 5;
  }
  else
  {
    v46 = ~v12 - Size;
    if ( v46 > 0 && (v46 >= 60 || (((1LL << v46) - 1) & v11) != 0) )
      v47 = 1;
    else
      v47 = 2;
  }
  if ( (_DWORD)v42 )
  {
    v48 = v42;
    if ( a3 - v6 >= v42 )
    {
      sub_1E5DCC1D880(v42, v41, (__int64)v6);
      v6 += v48;
      goto LABEL_53;
    }
LABEL_74:
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
LABEL_53:
  if ( !v47 )
    goto LABEL_73;
  v49 = v6;
  v50 = a3;
  if ( v6 == a2 )
  {
LABEL_60:
    *v49 = 49;
    if ( v50 != (_WORD *)a3 )
      *v50 = 11824;
    if ( v6 != a3 )
    {
      *v6 = 48;
      *(_QWORD *)a1 = v6 + 1;
      *(_DWORD *)(a1 + 8) = 0;
      return a1;
    }
    goto LABEL_74;
  }
  while ( 2 )
  {
    v51 = *--v49;
    if ( v51 == 46 )
    {
      v50 = v49;
      goto LABEL_59;
    }
    if ( v51 == 57 )
    {
      *v49 = 48;
      v47 = 1;
LABEL_59:
      if ( v49 == a2 )
        goto LABEL_60;
      continue;
    }
    break;
  }
  if ( v47 == 1 || (v51 & 1) != 0 )
  {
    *v49 = v51 + 1;
    *(_QWORD *)a1 = v6;
    *(_DWORD *)(a1 + 8) = 0;
    return a1;
  }
LABEL_73:
  *(_QWORD *)a1 = v6;
  *(_DWORD *)(a1 + 8) = 0;
  return a1;
}

