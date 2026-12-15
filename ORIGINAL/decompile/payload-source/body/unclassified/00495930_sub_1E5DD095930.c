// RVA 0x495930  size 1034 B  kind function
// class -
// symbol sub_1E5DD095930  category unclassified
// body is Hex-Rays output, unmodified: 00495930.c
// RVA 0x495930  EA 0x1E5DD095930  size 1034
// name sub_1E5DD095930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD095930(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, unsigned int a6)
{
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 v10; // rbp
  unsigned int v12; // r13d
  __int64 v13; // rbx
  __int64 v14; // rbp
  unsigned __int64 v15; // r10
  __int64 v16; // r9
  unsigned int v17; // r11d
  __int64 v18; // rax
  unsigned __int16 **v19; // r14
  _DWORD *v20; // rsi
  unsigned int v21; // r8d
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  _DWORD v27[18]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v28; // [rsp+80h] [rbp+8h] BYREF
  __int64 v29; // [rsp+90h] [rbp+18h]
  _QWORD *v30; // [rsp+98h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v6 = a4;
  v7 = a3;
  if ( !*(_BYTE *)(a1 + 2933) && !sub_1E5DD094E30(a1, (unsigned __int8 **)a2) )
    return 0;
  v10 = a5;
  if ( (unsigned __int8)sub_1E5DD096D70(a1, v7, v6, a5) )
    return 0;
  if ( *(_BYTE *)(a1 + 2934) )
    return 1;
  v12 = a6;
  while ( 1 )
  {
    if ( v12 != -1
      && (*(_DWORD *)(a2 + 24) - *(_DWORD *)(a2 + 28) >= v12
       || (unsigned __int64)(*v6 + *(_QWORD *)(a1 + 8) + 4LL) >= 0xEFFF) )
    {
      goto LABEL_44;
    }
    if ( *(_DWORD *)(a2 + 24) >= *(_DWORD *)(a2 + 32) )
    {
      if ( !*(_DWORD *)(a2 + 104) )
        return 0;
      if ( !*(_DWORD *)(a2 + 28) )
        goto LABEL_44;
    }
    if ( *(_BYTE *)(a1 + 2932) )
      sub_1E5DD098880(a1, a2, v27, &v28);
    else
      sub_1E5DD09A7C0(a1, a2, (unsigned int)v27, (unsigned int)&v28, *(_DWORD *)(a1 + 688));
    sub_1E5DD095030(a1, a2, v27[0], v28, *(_DWORD *)(a1 + 688));
    v13 = *(_QWORD *)(a1 + 696);
    if ( v13 )
      break;
LABEL_41:
    v6 = v30;
    *(_QWORD *)(a1 + 688) += v28;
    if ( (unsigned __int8)sub_1E5DD096D70(a1, v7, v6, v10) )
      return 0;
  }
  v14 = *(_QWORD *)(a1 + 40);
  v15 = *(_QWORD *)a1;
  v16 = *(_QWORD *)(a1 + 8);
  v17 = *(_DWORD *)(a1 + 16);
  v18 = *(_QWORD *)(a1 + 24);
  v19 = (unsigned __int16 **)(a1 + 264 + 8 * v14);
  v20 = (_DWORD *)(a1 + 48 + 4 * v14);
  while ( v17 >= 0x1000000 )
  {
LABEL_24:
    if ( v14 == *(_QWORD *)(a1 + 32) )
    {
      v22 = 0;
      while ( (unsigned int)v15 >= 0xFF000000 && !HIDWORD(v15) )
      {
LABEL_39:
        ++v16;
        v15 = (v15 & 0xFFFFFF) << 8;
        if ( (unsigned __int64)++v22 >= 5 )
        {
          v7 = v29;
          v10 = a5;
          goto LABEL_41;
        }
      }
      while ( v18 != v13 )
      {
        ++v18;
        if ( !--v16 )
          goto LABEL_39;
      }
      goto LABEL_43;
    }
    if ( *v20 )
    {
      switch ( *v20 )
      {
        case 1:
          ++v14;
          ++v20;
          v21 = **v19 * (v17 >> 11);
          v17 -= v21;
          v15 += v21;
          ++v19;
          break;
        case 2:
          v17 >>= 1;
          ++v14;
          ++v20;
          ++v19;
          break;
        case 3:
          v17 >>= 1;
          ++v14;
          ++v20;
          v15 += v17;
          ++v19;
          break;
        default:
          goto LABEL_33;
      }
    }
    else
    {
      v17 = **v19 * (v17 >> 11);
LABEL_33:
      ++v14;
      ++v20;
      ++v19;
    }
  }
  if ( (unsigned int)v15 >= 0xFF000000 && !HIDWORD(v15) )
  {
LABEL_23:
    ++v16;
    v15 = (v15 & 0xFFFFFF) << 8;
    v17 <<= 8;
    goto LABEL_24;
  }
  while ( v18 != v13 )
  {
    ++v18;
    if ( !--v16 )
      goto LABEL_23;
  }
LABEL_43:
  v6 = v30;
  v7 = v29;
  v10 = a5;
  *(_QWORD *)(a1 + 32) = 0;
LABEL_44:
  v23 = *(_QWORD **)(a1 + 704);
  if ( v23 )
    *v23 = *(_QWORD *)(a1 + 688);
  if ( *(_BYTE *)(a1 + 2935) )
  {
    v24 = (unsigned int)(*(_DWORD *)(a1 + 688) & *(_DWORD *)(a1 + 2936));
    v25 = v24 + 16LL * *(int *)(a1 + 712) + 13762;
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = 1;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * v25;
    v26 = *(int *)(a1 + 712);
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = 0;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * (v26 + 13954);
    sub_1E5DD096990(a1, v24, 0xFFFFFFFFLL, 2);
  }
  *(_DWORD *)(a1 + 4LL * (*(_QWORD *)(a1 + 32))++ + 48) = 4;
  *(_DWORD *)(a1 + 4LL * (*(_QWORD *)(a1 + 32))++ + 48) = 4;
  *(_DWORD *)(a1 + 4LL * (*(_QWORD *)(a1 + 32))++ + 48) = 4;
  *(_DWORD *)(a1 + 4LL * (*(_QWORD *)(a1 + 32))++ + 48) = 4;
  *(_DWORD *)(a1 + 4LL * (*(_QWORD *)(a1 + 32))++ + 48) = 4;
  if ( (unsigned __int8)sub_1E5DD096D70(a1, v7, v6, v10) )
  {
    *(_BYTE *)(a1 + 2934) = 1;
    return 0;
  }
  return 1;
}

