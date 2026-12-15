// RVA 0x3061d0  size 2083 B  kind function
// class -
// symbol sub_1E5DCF061D0  category unclassified
// body is Hex-Rays output, unmodified: 003061d0.c
// RVA 0x3061D0  EA 0x1E5DCF061D0  size 2083
// name sub_1E5DCF061D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF061D0(__int64 a1)
{
  int v2; // eax
  int v3; // ecx
  bool v4; // zf
  int v5; // eax
  __int64 v6; // r12
  int v7; // r14d
  __int64 v8; // rbp
  int v9; // r15d
  int v10; // r13d
  int v11; // ebx
  int v12; // esi
  int v13; // ecx
  int v14; // eax
  int v16; // ebx
  int v17; // r13d
  int v18; // edx
  int *v19; // rax
  __int64 v20; // r12
  int v21; // r15d
  __int64 v22; // rsi
  int v23; // ebp
  int v24; // r14d
  int v25; // ebx
  int v26; // ecx
  int v27; // eax
  __int64 v28; // r15
  int v29; // ebp
  __int64 v30; // rsi
  int v31; // r14d
  int v32; // r12d
  int v33; // ebx
  _OWORD *v34; // rdx
  int v36; // ecx
  int v37; // eax
  int v38; // r12d
  int v39; // r15d
  int v40; // r13d
  int *v41; // rax
  __int64 v42; // r14
  int v43; // ebp
  __int64 v44; // rsi
  int v45; // eax
  int v46; // ebx
  int v47; // ecx
  int v48; // eax
  _OWORD v49[11]; // [rsp+40h] [rbp-B8h] BYREF
  int v50; // [rsp+100h] [rbp+8h]
  __int64 v51; // [rsp+100h] [rbp+8h]
  int v52; // [rsp+108h] [rbp+10h]
  __int64 v53; // [rsp+110h] [rbp+18h]

  *(_DWORD *)(a1 + 18392) = 0;
  *(_DWORD *)(a1 + 18296) = 0;
  *(_DWORD *)(a1 + 18200) = 0;
  *(_DWORD *)(a1 + 18104) = 0;
  v2 = *(_DWORD *)(a1 + 18536);
  *(_QWORD *)(a1 + 18464) = 0;
  *(_DWORD *)(a1 + 18476) = 0;
  *(_BYTE *)(a1 + 18472) = -1;
  v3 = 0x7FFFFFFF;
  if ( v2 )
    v3 = v2;
  *(_DWORD *)(a1 + 18500) = 0;
  v4 = *(_DWORD *)(a1 + 18480) == 0;
  v5 = *(_DWORD *)(a1 + 18516);
  *(_DWORD *)(a1 + 18540) = v3;
  if ( !v4 )
  {
    if ( v5 == 1 )
    {
      v28 = *(int *)(a1 + 18520);
      v29 = 0;
      v30 = a1 + 96 * v28;
      v31 = (*(_DWORD *)(v30 + 18108) + 7) >> 3;
      v32 = (*(_DWORD *)(v30 + 18112) + 7) >> 3;
      if ( v32 > 0 )
      {
        while ( 1 )
        {
          v33 = 0;
          if ( v31 > 0 )
            break;
LABEL_55:
          if ( ++v29 >= v32 )
            return 1;
        }
        while ( 1 )
        {
          v34 = (_OWORD *)(*(_QWORD *)(v30 + 18160) + 2LL * ((v33 + *(_DWORD *)(v30 + 18168) * v29) << 6));
          if ( !(*(_DWORD *)(a1 + 18484)
               ? sub_1E5DCF05AF0(
                   (_DWORD *)a1,
                   (__int64)v34,
                   a1 + 1680LL * *(int *)(v30 + 18100) + 6728,
                   a1 + ((__int64)*(int *)(v30 + 18100) << 10) + 13960)
               : (unsigned int)sub_1E5DCF05840((_DWORD *)a1, v34, a1 + 1680LL * *(int *)(v30 + 18096) + 8, v28)) )
            return 0;
          if ( (int)--*(_DWORD *)(a1 + 18540) <= 0 )
          {
            if ( *(int *)(a1 + 18468) < 24 )
              sub_1E5DCD2FDC0((_DWORD *)a1);
            if ( (unsigned __int8)(*(_BYTE *)(a1 + 18472) + 48) > 7u )
              return 1;
            *(_DWORD *)(a1 + 18392) = 0;
            v36 = 0x7FFFFFFF;
            *(_DWORD *)(a1 + 18296) = 0;
            *(_DWORD *)(a1 + 18200) = 0;
            *(_DWORD *)(a1 + 18104) = 0;
            v37 = *(_DWORD *)(a1 + 18536);
            *(_QWORD *)(a1 + 18464) = 0;
            if ( v37 )
              v36 = v37;
            *(_DWORD *)(a1 + 18476) = 0;
            *(_DWORD *)(a1 + 18540) = v36;
            *(_BYTE *)(a1 + 18472) = -1;
            *(_DWORD *)(a1 + 18500) = 0;
          }
          if ( ++v33 >= v31 )
            goto LABEL_55;
        }
      }
    }
    else
    {
      v38 = 0;
      if ( *(int *)(a1 + 18068) > 0 )
      {
        while ( 1 )
        {
          v39 = 0;
          if ( *(int *)(a1 + 18064) > 0 )
            break;
LABEL_75:
          if ( ++v38 >= *(_DWORD *)(a1 + 18068) )
            return 1;
        }
        while ( 1 )
        {
          v40 = 0;
          if ( *(int *)(a1 + 18516) > 0 )
            break;
LABEL_67:
          if ( (int)--*(_DWORD *)(a1 + 18540) <= 0 )
          {
            if ( *(int *)(a1 + 18468) < 24 )
              sub_1E5DCD2FDC0((_DWORD *)a1);
            if ( (unsigned __int8)(*(_BYTE *)(a1 + 18472) + 48) > 7u )
              return 1;
            *(_DWORD *)(a1 + 18392) = 0;
            v47 = 0x7FFFFFFF;
            *(_DWORD *)(a1 + 18296) = 0;
            *(_DWORD *)(a1 + 18200) = 0;
            *(_DWORD *)(a1 + 18104) = 0;
            v48 = *(_DWORD *)(a1 + 18536);
            *(_QWORD *)(a1 + 18464) = 0;
            if ( v48 )
              v47 = v48;
            *(_DWORD *)(a1 + 18476) = 0;
            *(_DWORD *)(a1 + 18540) = v47;
            *(_BYTE *)(a1 + 18472) = -1;
            *(_DWORD *)(a1 + 18500) = 0;
          }
          if ( ++v39 >= *(_DWORD *)(a1 + 18064) )
            goto LABEL_75;
        }
        v41 = (int *)(a1 + 18520);
        v51 = a1 + 18520;
        while ( 1 )
        {
          v42 = *v41;
          v43 = 0;
          v44 = a1 + 96 * v42;
          if ( *(int *)(v44 + 18088) > 0 )
            break;
LABEL_66:
          ++v40;
          v41 = (int *)(v51 + 4);
          v51 += 4;
          if ( v40 >= *(_DWORD *)(a1 + 18516) )
            goto LABEL_67;
        }
        while ( 1 )
        {
          v45 = *(_DWORD *)(v44 + 18084);
          v46 = 0;
          if ( v45 > 0 )
            break;
LABEL_65:
          if ( ++v43 >= *(_DWORD *)(v44 + 18088) )
            goto LABEL_66;
        }
        while ( (unsigned int)sub_1E5DCF05840(
                                (_DWORD *)a1,
                                (_OWORD *)(*(_QWORD *)(v44 + 18160)
                                         + 2LL
                                         * ((v46
                                           + *(_DWORD *)(v44 + 18168) * (v43 + *(_DWORD *)(v44 + 18088) * v38)
                                           + v39 * v45) << 6)),
                                a1 + 1680LL * *(int *)(v44 + 18096) + 8,
                                v42) )
        {
          v45 = *(_DWORD *)(v44 + 18084);
          if ( ++v46 >= v45 )
            goto LABEL_65;
        }
        return 0;
      }
    }
    return 1;
  }
  if ( v5 != 1 )
  {
    v16 = 0;
    v52 = 0;
    if ( *(int *)(a1 + 18068) > 0 )
    {
      while ( 1 )
      {
        v17 = 0;
        if ( *(int *)(a1 + 18064) > 0 )
          break;
LABEL_38:
        v52 = ++v16;
        if ( v16 >= *(_DWORD *)(a1 + 18068) )
          return 1;
      }
      while ( 1 )
      {
        v18 = 0;
        v50 = 0;
        if ( *(int *)(a1 + 18516) > 0 )
          break;
LABEL_30:
        if ( (int)--*(_DWORD *)(a1 + 18540) <= 0 )
        {
          if ( *(int *)(a1 + 18468) < 24 )
            sub_1E5DCD2FDC0((_DWORD *)a1);
          if ( (unsigned __int8)(*(_BYTE *)(a1 + 18472) + 48) > 7u )
            return 1;
          *(_DWORD *)(a1 + 18392) = 0;
          v26 = 0x7FFFFFFF;
          *(_DWORD *)(a1 + 18296) = 0;
          *(_DWORD *)(a1 + 18200) = 0;
          *(_DWORD *)(a1 + 18104) = 0;
          v27 = *(_DWORD *)(a1 + 18536);
          *(_QWORD *)(a1 + 18464) = 0;
          if ( v27 )
            v26 = v27;
          *(_DWORD *)(a1 + 18476) = 0;
          *(_DWORD *)(a1 + 18540) = v26;
          *(_BYTE *)(a1 + 18472) = -1;
          *(_DWORD *)(a1 + 18500) = 0;
        }
        if ( ++v17 >= *(_DWORD *)(a1 + 18064) )
          goto LABEL_38;
      }
      v19 = (int *)(a1 + 18520);
      v53 = a1 + 18520;
      while ( 1 )
      {
        v20 = *v19;
        v21 = 0;
        v22 = a1 + 96 * v20;
        if ( *(int *)(v22 + 18088) > 0 )
          break;
LABEL_29:
        ++v18;
        v19 = (int *)(v53 + 4);
        v50 = v18;
        v53 += 4;
        if ( v18 >= *(_DWORD *)(a1 + 18516) )
          goto LABEL_30;
      }
      while ( 1 )
      {
        v23 = *(_DWORD *)(v22 + 18084);
        v24 = 0;
        if ( v23 > 0 )
          break;
LABEL_27:
        if ( ++v21 >= *(_DWORD *)(v22 + 18088) )
        {
          v18 = v50;
          goto LABEL_29;
        }
      }
      while ( 1 )
      {
        v25 = v21 + *(_DWORD *)(v22 + 18088) * v16;
        if ( !(unsigned int)sub_1E5DCF05380(
                              (_DWORD *)a1,
                              v49,
                              a1 + 1680LL * *(int *)(v22 + 18096) + 8,
                              a1 + 1680LL * *(int *)(v22 + 18100) + 6728,
                              a1 + ((__int64)*(int *)(v22 + 18100) << 10) + 13960,
                              v20,
                              (unsigned __int16 *)(a1 + ((__int64)*(int *)(v22 + 18092) << 7) + 13448)) )
          return 0;
        (*(void (__fastcall **)(__int64, _QWORD, _OWORD *))(a1 + 18544))(
          *(_QWORD *)(v22 + 18128) + 8 * *(_DWORD *)(v22 + 18116) * v25 + (__int64)(8 * (v24 + v17 * v23)),
          *(unsigned int *)(v22 + 18116),
          v49);
        v23 = *(_DWORD *)(v22 + 18084);
        ++v24;
        v16 = v52;
        if ( v24 >= v23 )
          goto LABEL_27;
      }
    }
    return 1;
  }
  v6 = *(int *)(a1 + 18520);
  v7 = 0;
  v8 = a1 + 96 * v6;
  v9 = (*(_DWORD *)(v8 + 18108) + 7) >> 3;
  v10 = (*(_DWORD *)(v8 + 18112) + 7) >> 3;
  if ( v10 <= 0 )
    return 1;
  while ( 1 )
  {
    v11 = 0;
    if ( v9 > 0 )
      break;
LABEL_17:
    if ( ++v7 >= v10 )
      return 1;
  }
  v12 = 0;
  while ( (unsigned int)sub_1E5DCF05380(
                          (_DWORD *)a1,
                          v49,
                          a1 + 1680LL * *(int *)(v8 + 18096) + 8,
                          a1 + 1680LL * *(int *)(v8 + 18100) + 6728,
                          a1 + ((__int64)*(int *)(v8 + 18100) << 10) + 13960,
                          v6,
                          (unsigned __int16 *)(a1 + ((__int64)*(int *)(v8 + 18092) << 7) + 13448)) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _OWORD *))(a1 + 18544))(
      v12 + *(_QWORD *)(v8 + 18128) + 8 * v7 * *(_DWORD *)(v8 + 18116),
      *(unsigned int *)(v8 + 18116),
      v49);
    if ( (int)--*(_DWORD *)(a1 + 18540) <= 0 )
    {
      if ( *(int *)(a1 + 18468) < 24 )
        sub_1E5DCD2FDC0((_DWORD *)a1);
      if ( (unsigned __int8)(*(_BYTE *)(a1 + 18472) + 48) > 7u )
        return 1;
      *(_DWORD *)(a1 + 18392) = 0;
      v13 = 0x7FFFFFFF;
      *(_DWORD *)(a1 + 18296) = 0;
      *(_DWORD *)(a1 + 18200) = 0;
      *(_DWORD *)(a1 + 18104) = 0;
      v14 = *(_DWORD *)(a1 + 18536);
      *(_QWORD *)(a1 + 18464) = 0;
      if ( v14 )
        v13 = v14;
      *(_DWORD *)(a1 + 18476) = 0;
      *(_DWORD *)(a1 + 18540) = v13;
      *(_BYTE *)(a1 + 18472) = -1;
      *(_DWORD *)(a1 + 18500) = 0;
    }
    ++v11;
    v12 += 8;
    if ( v11 >= v9 )
      goto LABEL_17;
  }
  return 0;
}

