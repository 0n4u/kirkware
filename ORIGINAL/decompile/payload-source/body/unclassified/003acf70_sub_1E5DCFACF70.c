// RVA 0x3acf70  size 726 B  kind function
// class -
// symbol sub_1E5DCFACF70  category unclassified
// body is Hex-Rays output, unmodified: 003acf70.c
// RVA 0x3ACF70  EA 0x1E5DCFACF70  size 726
// name sub_1E5DCFACF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFACF70(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned __int16 *v3; // rsi
  __int64 v4; // r13
  __int64 v5; // rax
  _DWORD *v7; // rdx
  _DWORD *i; // rcx
  __int64 result; // rax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  int v13; // r14d
  unsigned __int8 *v14; // rdx
  int v15; // r14d
  int v16; // r8d
  int v17; // edx
  int v18; // r10d
  int v19; // r9d
  unsigned __int16 v20; // bx
  unsigned __int16 v21; // r15
  int v22; // r12d
  unsigned __int8 *v23; // rdx
  __int16 v24; // cx
  __int16 v25; // ax
  __int16 v26; // cx
  unsigned __int16 v27; // cx
  _WORD *v28; // rdi
  unsigned __int16 j; // r15
  unsigned __int16 k; // bx
  __int16 v31; // ax
  __int16 v32; // ax
  unsigned int v33; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 316);
  v3 = (unsigned __int16 *)(a2 + 440);
  v4 = *(_QWORD *)(a2 + 152);
  v5 = 0;
  v7 = *(_DWORD **)(a2 + 320);
  if ( !v2 )
    return 3;
  for ( i = v7; *i != 32; i += 4 )
  {
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= v2 )
      return 3;
  }
  v11 = *(_DWORD *)(a1 + 12);
  v12 = v7[4 * v5 + 3];
  if ( v11 > v12 || (unsigned int)sub_1E5DCF7AB30(a1, v12 - v11) )
    return 83;
  v33 = 0;
  v13 = sub_1E5DCF7A800(a1, &v33);
  result = v33;
  if ( !v33 )
  {
    if ( (v13 & 0xFFFFFF00) == 0 )
    {
      v14 = (unsigned __int8 *)&unk_1E5DD19BAB8;
      v15 = v13 & 4;
      if ( !v15 )
        v14 = (unsigned __int8 *)&unk_1E5DD19BA98;
      result = sub_1E5DCF7A4A0((__int64 *)a1, v14, (__int64)v3);
      v33 = result;
      if ( !(_DWORD)result )
      {
        v16 = v3[1];
        v17 = *v3;
        if ( (unsigned __int16)v17 > (unsigned __int16)v16 )
          return 8;
        if ( (unsigned __int16)v16 > 0xFFu )
          return 8;
        v18 = v3[3];
        v19 = v3[2];
        if ( (unsigned __int16)v19 > (unsigned __int16)v18 || (unsigned __int16)v18 > 0xFFu )
        {
          return 8;
        }
        else
        {
          v20 = (unsigned __int8)v3[4];
          v21 = HIBYTE(v3[4]);
          if ( v21 < (unsigned __int16)v19
            || v21 > (unsigned __int16)v18
            || v20 < (unsigned __int16)v17
            || v20 > (unsigned __int16)v16 )
          {
            v21 = v3[2];
            v20 = *v3;
            v3[4] = v17 + ((_WORD)v19 << 8);
          }
          v22 = (v18 - v19 + 1) * (v16 - v17 + 1);
          result = sub_1E5DCF79E20((__int64 *)a1, 2 * v22);
          v33 = result;
          if ( !(_DWORD)result )
          {
            v23 = (unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 2 * (v20 + (v21 - v3[2]) * (v3[1] - *v3 + 1) - *v3));
            if ( v15 )
            {
              v24 = *v23;
              v25 = v23[1];
            }
            else
            {
              v24 = v23[1];
              v25 = *v23;
            }
            v26 = v25 | (v24 << 8);
            if ( v26 == -1 || (v27 = v26 + 1, (unsigned int)v27 >= *(_DWORD *)(a2 + 424)) )
              v27 = 1;
            *(_OWORD *)*(_QWORD *)(a2 + 432) = *(_OWORD *)(*(_QWORD *)(a2 + 432) + 16LL * v27);
            v28 = (_WORD *)sub_1E5DCF7CD80(v4, 2, 0, v22, 0, (int *)&v33);
            *((_QWORD *)v3 + 2) = v28;
            result = v33;
            if ( !v33 )
            {
              for ( j = v3[2]; j <= v3[3]; ++j )
              {
                for ( k = *v3; k <= v3[1]; ++v28 )
                {
                  if ( v15 )
                    v31 = sub_1E5DCF7A100(a1);
                  else
                    v31 = sub_1E5DCF7A140(a1);
                  if ( v31 == -1 )
                    v32 = -1;
                  else
                    v32 = v31 + 1;
                  *v28 = v32;
                  ++k;
                }
              }
              sub_1E5DCF79F60((_QWORD *)a1);
              return v33;
            }
          }
        }
      }
      return result;
    }
    return 3;
  }
  return result;
}

