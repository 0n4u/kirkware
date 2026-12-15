// RVA 0x39a9a0  size 1680 B  kind function
// class -
// symbol sub_1E5DCF9A9A0  category unclassified
// body is Hex-Rays output, unmodified: 0039a9a0.c
// RVA 0x39A9A0  EA 0x1E5DCF9A9A0  size 1680
// name sub_1E5DCF9A9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9A9A0(__int64 a1, unsigned __int8 **a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int8 **v3; // r15
  __int64 v4; // rdi
  unsigned __int8 **v5; // r13
  unsigned int v6; // r14d
  unsigned __int8 *v8; // rax
  __int64 result; // rax
  __int64 v10; // rdx
  unsigned int v11; // edi
  int v12; // ecx
  unsigned __int8 *v13; // rdi
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int8 v17; // cl
  _BYTE *v18; // rdi
  unsigned __int8 *v19; // r15
  unsigned int v20; // r12d
  __int64 v21; // rsi
  __int64 v22; // rdx
  bool v23; // zf
  __int64 v24; // rcx
  __int64 v25; // r12
  int v26; // ecx
  __int64 v27; // rdi
  __int64 v28; // rdi
  unsigned int v29; // r14d
  __int64 v30; // rsi
  __int64 v31; // rdi
  unsigned __int8 *v32; // r9
  unsigned __int8 *v33; // r8
  unsigned __int8 *v34; // rax
  __int64 v35; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int8 *v36; // [rsp+28h] [rbp-58h]
  __int64 v37; // [rsp+30h] [rbp-50h]
  __int64 v38; // [rsp+38h] [rbp-48h]
  const void *v39; // [rsp+40h] [rbp-40h]
  unsigned __int64 v40; // [rsp+48h] [rbp-38h]
  __int64 v41; // [rsp+50h] [rbp-30h]
  __int64 v42; // [rsp+58h] [rbp-28h]
  __int64 v43; // [rsp+60h] [rbp-20h]
  __int64 v44; // [rsp+68h] [rbp-18h] BYREF

  v2 = (unsigned __int64)a2[2];
  v3 = a2 + 36;
  v4 = (__int64)*a2;
  v5 = a2 + 58;
  v37 = a1;
  v6 = 0;
  v36 = a2[4];
  v40 = v2;
  v44 = *(_QWORD *)(a1 + 672);
  BYTE4(v35) = 0;
  v8 = a2[9];
  v41 = 0;
  result = ((__int64 (__fastcall *)(unsigned __int8 **))v8)(a2);
  if ( (int)result < 0 )
    goto LABEL_70;
  v10 = (__int64)(v2 - v4) >> 3;
  if ( (int)result <= v10 )
    v10 = (unsigned int)result;
  v42 = v10;
  if ( !(_DWORD)v10 || *((_DWORD *)a2 + 6) )
    return result;
  if ( !*((_DWORD *)a2 + 70) )
  {
    v11 = v10 + 6;
    result = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v44)(
               (__int64)(a2 + 47),
               (unsigned int)(v10 + 6),
               (__int64)v36);
    LODWORD(v35) = result;
    v12 = result;
    if ( (_DWORD)result
      || (result = (**(__int64 (__fastcall ***)(unsigned __int8 **, _QWORD, __int64))v44)(v3, v11, (__int64)v36),
          LODWORD(v35) = result,
          (v12 = result) != 0)
      || (result = (**(__int64 (__fastcall ***)(unsigned __int8 **, __int64, __int64))v44)(v5, 4, (__int64)v36),
          LODWORD(v35) = result,
          (v12 = result) != 0) )
    {
LABEL_71:
      *((_DWORD *)a2 + 6) = v12;
      return result;
    }
  }
  result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[7])(a2);
  v13 = *a2;
  if ( (unsigned __int64)*a2 >= v2 )
  {
LABEL_70:
    v12 = 3;
    goto LABEL_71;
  }
  v38 = 0;
  do
  {
    v14 = 0xA0000000A0000001uLL;
    v15 = 0x1000832100003601LL;
    if ( (unsigned __int64)(v13 + 3) < v2 )
    {
      if ( (v16 = v13[3], (unsigned __int8)v16 <= 0x3Cu) && _bittest64(&v15, v16)
        || (v17 = v16 - 62, v17 <= 0x3Fu) && _bittest64((const __int64 *)&v14, v17) )
      {
        result = *v13;
        if ( (_BYTE)result == 100 )
        {
          if ( v13[1] == 101 && v13[2] == 102 && v6 )
            goto LABEL_50;
        }
        else if ( (_BYTE)result == 101 && v13[1] == 110 && v13[2] == 100 )
        {
          break;
        }
      }
    }
    result = ((__int64 (__fastcall *)(unsigned __int8 **, __int64, unsigned __int64))a2[8])(
               a2,
               0x1000832100003601LL,
               0xA0000000A0000001uLL);
    if ( (unsigned __int64)*a2 >= v2 )
      goto LABEL_70;
    if ( *((_DWORD *)a2 + 6) )
      return result;
    if ( *v13 == 47 )
    {
      result = (__int64)(v13 + 2);
      if ( (unsigned __int64)(v13 + 2) >= v2 )
        goto LABEL_70;
      v18 = v13 + 1;
      v19 = a2[2];
      v20 = (unsigned int)*a2 - (_DWORD)v18;
      v43 = *(_QWORD *)(*(_QWORD *)(v37 + 208) + 80LL);
      ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
      result = (__int64)*a2;
      if ( *a2 >= v19
        || (result = (unsigned int)*(unsigned __int8 *)result - 48, (unsigned int)result >= 0xA)
        || (v21 = ((unsigned int (__fastcall *)(unsigned __int8 **))a2[9])(a2),
            ((void (__fastcall *)(unsigned __int8 **))a2[8])(a2),
            v22 = (__int64)*a2,
            result = (__int64)(*a2 + 1),
            v39 = (const void *)result,
            (int)v21 < 0)
        || (int)v21 >= (__int64)&v19[-result] )
      {
        if ( !v43 )
          *((_DWORD *)a2 + 6) = 3;
        return result;
      }
      result = (unsigned int)(v21 + 1);
      v23 = *((_DWORD *)a2 + 6) == 0;
      *a2 = (unsigned __int8 *)(v22 + (int)result);
      if ( !v23 )
        return result;
      v3 = a2 + 36;
      if ( !*((_DWORD *)a2 + 70) )
      {
        result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _BYTE *, _QWORD))a2[45])(
                   a2 + 36,
                   v6,
                   v18,
                   v20 + 1);
        LODWORD(v35) = result;
        v12 = result;
        if ( (_DWORD)result )
          goto LABEL_71;
        v24 = v20;
        v25 = v38;
        *(_BYTE *)(v24 + *(_QWORD *)&a2[40][v38]) = 0;
        if ( *v18 == 46 && !(unsigned int)sub_1E5DD16BEE0(".notdef", *(_QWORD *)&a2[40][v25]) )
        {
          LODWORD(v41) = v6;
          BYTE4(v35) = 1;
        }
        v26 = *(_DWORD *)(v37 + 280);
        if ( v26 < 0 || (result = (unsigned int)(v42 + 5), (int)v6 >= (int)result) )
        {
          result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, const void *, _QWORD))a2[56])(
                     a2 + 47,
                     v6,
                     v39,
                     (unsigned int)v21);
          v12 = result;
          LODWORD(v35) = result;
        }
        else
        {
          if ( (unsigned int)v21 <= v26 )
            goto LABEL_70;
          result = (__int64)sub_1E5DCF7CC80((__int64)v36, v39, v21, (int *)&v35);
          v12 = v35;
          v27 = result;
          if ( (_DWORD)v35 )
            goto LABEL_71;
          (*(void (__fastcall **)(__int64, __int64, __int64))(v44 + 32))(result, v21, 4330);
          LODWORD(v35) = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, __int64, _QWORD))a2[56])(
                           a2 + 47,
                           v6,
                           v27 + *(int *)(v37 + 280),
                           (unsigned int)(v21 - *(_DWORD *)(v37 + 280)));
          result = sub_1E5DCF7CD10((__int64)v36, v27);
          v12 = v35;
        }
        if ( v12 )
          goto LABEL_71;
        ++v6;
        v38 = v25 + 8;
      }
      v2 = v40;
    }
    result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[7])(a2);
    v13 = *a2;
  }
  while ( (unsigned __int64)*a2 < v2 );
  if ( !v6 )
    goto LABEL_70;
LABEL_50:
  v23 = BYTE4(v35) == 0;
  *((_DWORD *)a2 + 70) = v6;
  if ( v23 )
  {
    v32 = v3[5];
    v33 = v3[4];
    v34 = v5[9];
    LODWORD(v44) = 232912779;
    BYTE4(v44) = 14;
    result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _QWORD, _QWORD))v34)(
               v5,
               0,
               *(_QWORD *)v33,
               *(unsigned int *)v32);
    LODWORD(v35) = result;
    v12 = result;
    if ( !(_DWORD)result )
    {
      result = ((__int64 (__fastcall *)(unsigned __int8 **, __int64, _QWORD, _QWORD, __int64))v5[9])(
                 v5,
                 1,
                 *(_QWORD *)a2[51],
                 *(unsigned int *)a2[52],
                 v35);
      LODWORD(v35) = result;
      v12 = result;
      if ( !(_DWORD)result )
      {
        result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, const char *, __int64, _DWORD))v3[9])(
                   v3,
                   0,
                   ".notdef",
                   8,
                   0);
        LODWORD(v35) = result;
        v12 = result;
        if ( !(_DWORD)result )
        {
          result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, __int64 *, __int64, _DWORD))a2[56])(
                     a2 + 47,
                     0,
                     &v44,
                     5,
                     0);
          LODWORD(v35) = result;
          v12 = result;
          if ( !(_DWORD)result )
          {
            result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _QWORD, _QWORD, _DWORD))v3[9])(
                       v3,
                       v6,
                       *(_QWORD *)v5[4],
                       *(unsigned int *)v5[5],
                       0);
            LODWORD(v35) = result;
            v12 = result;
            if ( !(_DWORD)result )
            {
              result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _QWORD, _QWORD, _DWORD))a2[56])(
                         a2 + 47,
                         v6,
                         *((_QWORD *)v5[4] + 1),
                         *((unsigned int *)v5[5] + 1),
                         0);
              v12 = result;
              if ( !(_DWORD)result )
              {
                ++*((_DWORD *)a2 + 70);
                return result;
              }
            }
          }
        }
      }
    }
    goto LABEL_71;
  }
  v28 = *(_QWORD *)v3[4];
  result = sub_1E5DD16BEE0(".notdef", v28);
  if ( (_DWORD)result )
  {
    result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, __int64, _QWORD))v5[9])(
               v5,
               0,
               v28,
               *(unsigned int *)v3[5]);
    LODWORD(v35) = result;
    v12 = result;
    if ( (_DWORD)result )
      goto LABEL_71;
    result = ((__int64 (__fastcall *)(unsigned __int8 **, __int64, _QWORD, _QWORD, __int64))v5[9])(
               v5,
               1,
               *(_QWORD *)a2[51],
               *(unsigned int *)a2[52],
               v35);
    LODWORD(v35) = result;
    v12 = result;
    if ( (_DWORD)result )
      goto LABEL_71;
    v29 = v41;
    v30 = 8LL * (int)v41;
    v31 = 4LL * (int)v41;
    result = ((__int64 (__fastcall *)(unsigned __int8 **, __int64, _QWORD, _QWORD, _DWORD))v5[9])(
               v5,
               2,
               *(_QWORD *)&v3[4][v30],
               *(unsigned int *)&v3[5][v31],
               0);
    LODWORD(v35) = result;
    v12 = result;
    if ( (_DWORD)result )
      goto LABEL_71;
    result = ((__int64 (__fastcall *)(unsigned __int8 **, __int64, _QWORD, _QWORD, _DWORD))v5[9])(
               v5,
               3,
               *(_QWORD *)&a2[51][v30],
               *(unsigned int *)&a2[52][v31],
               0);
    LODWORD(v35) = result;
    v12 = result;
    if ( (_DWORD)result )
      goto LABEL_71;
    result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _QWORD, _QWORD, _DWORD))v3[9])(
               v3,
               v29,
               *(_QWORD *)v5[4],
               *(unsigned int *)v5[5],
               0);
    LODWORD(v35) = result;
    v12 = result;
    if ( (_DWORD)result )
      goto LABEL_71;
    result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _QWORD, _QWORD, _DWORD))a2[56])(
               a2 + 47,
               v29,
               *((_QWORD *)v5[4] + 1),
               *((unsigned int *)v5[5] + 1),
               0);
    LODWORD(v35) = result;
    v12 = result;
    if ( (_DWORD)result )
      goto LABEL_71;
    result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _QWORD, _QWORD, _DWORD))v3[9])(
               v3,
               0,
               *((_QWORD *)v5[4] + 2),
               *((unsigned int *)v5[5] + 2),
               0);
    LODWORD(v35) = result;
    v12 = result;
    if ( (_DWORD)result )
      goto LABEL_71;
    result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _QWORD, _QWORD, _DWORD))a2[56])(
               a2 + 47,
               0,
               *((_QWORD *)v5[4] + 3),
               *((unsigned int *)v5[5] + 3),
               0);
    v12 = result;
    if ( (_DWORD)result )
      goto LABEL_71;
  }
  return result;
}

