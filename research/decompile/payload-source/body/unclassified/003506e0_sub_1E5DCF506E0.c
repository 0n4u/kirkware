// RVA 0x3506e0  size 844 B  kind function
// class -
// symbol sub_1E5DCF506E0  category unclassified
// body is Hex-Rays output, unmodified: 003506e0.c
// RVA 0x3506E0  EA 0x1E5DCF506E0  size 844
// name sub_1E5DCF506E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_WORD *__fastcall sub_1E5DCF506E0(int *a1, __int64 a2, unsigned int a3, int a4)
{
  int v6; // r9d
  __int64 v9; // r10
  unsigned int v10; // ecx
  _WORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _WORD *v14; // rax
  _WORD *v15; // rcx
  int *v16; // rcx
  unsigned __int8 *v17; // rcx
  int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // edx
  int v22; // ecx
  __int16 v23; // r10
  __int64 v24; // rcx
  __int64 v25; // rax
  __int16 v26; // r8
  void *v27; // r8
  void *v28; // rdx
  int v29; // ecx
  __int16 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // edx
  __int16 v34; // r8
  int v35; // eax
  _WORD *result; // rax
  __int64 v37; // rcx

  v6 = 0;
  if ( a1[43] <= 0 )
  {
    v20 = a3 + 5;
    v21 = a3 + 5;
  }
  else
  {
    v9 = *(_QWORD *)a1;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 72LL) == 2 )
    {
      v10 = -201342849;
      v11 = a1 + 47;
      v12 = 0;
      while ( (v10 & 1) == 0 || !*v11 )
      {
        ++v12;
        v10 >>= 1;
        v11 += 2;
        if ( v12 > 31 )
        {
          if ( !*((_WORD *)a1 + 112) && !*((_WORD *)a1 + 114) && !*((_WORD *)a1 + 120) )
          {
            v13 = 32;
            v14 = a1 + 79;
            while ( !*v14 )
            {
              ++v13;
              v14 += 2;
              if ( v13 >= 256 )
                goto LABEL_15;
            }
          }
          v6 = 1;
          break;
        }
      }
LABEL_15:
      *(_DWORD *)(v9 + 72) = v6;
    }
    sub_1E5DCF4FAD0(a1, (__int64)(a1 + 720));
    sub_1E5DCF4FAD0(a1, (__int64)(a1 + 726));
    sub_1E5DCF4FD30(a1, (__int64)(a1 + 47), a1[722]);
    sub_1E5DCF4FD30(v15, (__int64)(a1 + 620), a1[728]);
    sub_1E5DCF4FAD0(v16, (__int64)(a1 + 732));
    v17 = (unsigned __int8 *)&unk_1E5DD25F0E0;
    v18 = 18;
    while ( !HIWORD(a1[v17[2] + 681]) )
    {
      if ( HIWORD(a1[v17[1] + 681]) )
      {
        --v18;
        break;
      }
      if ( HIWORD(a1[*v17 + 681]) )
      {
        v18 -= 2;
        break;
      }
      if ( HIWORD(a1[*(v17 - 1) + 681]) )
      {
        v18 -= 3;
        break;
      }
      v17 -= 4;
      v18 -= 4;
      if ( (__int64)&v17[18LL - (_QWORD)&unk_1E5DD25F0E0] < 3 )
        break;
    }
    v19 = a1[1473] + 10;
    a1[1472] += v18 + 2 * v18 + 17;
    v6 = v18;
    v20 = v19 >> 3;
    v21 = v20;
    if ( v20 > (unsigned int)(a1[1472] + 10) >> 3 )
      v21 = (unsigned int)(a1[1472] + 10) >> 3;
  }
  if ( a3 + 4 <= v21 && a2 )
  {
    sub_1E5DCF505E0((__int64)a1, a2, a3, a4);
  }
  else
  {
    if ( a1[44] == 4 || v20 == v21 )
    {
      v29 = a1[1477];
      v30 = *((_WORD *)a1 + 2952) | (((_WORD)a4 + 2) << v29);
      if ( v29 <= 13 )
      {
        v35 = v29 + 3;
        v34 = *((_WORD *)a1 + 2952) | (((_WORD)a4 + 2) << v29);
      }
      else
      {
        v31 = (unsigned int)a1[10];
        v32 = *((_QWORD *)a1 + 2);
        *((_WORD *)a1 + 2952) = v30;
        *(_BYTE *)(v31 + v32) = v30;
        *(_BYTE *)((unsigned int)++a1[10] + *((_QWORD *)a1 + 2)) = *((_BYTE *)a1 + 5905);
        v33 = a1[1477];
        ++a1[10];
        v34 = (unsigned __int16)(a4 + 2) >> (16 - v33);
        v35 = v33 - 13;
      }
      a1[1477] = v35;
      v28 = &unk_1E5DD25F0F0;
      *((_WORD *)a1 + 2952) = v34;
      v27 = &unk_1E5DD25F050;
    }
    else
    {
      v22 = a1[1477];
      v23 = *((_WORD *)a1 + 2952) | (((_WORD)a4 + 4) << v22);
      if ( v22 <= 13 )
      {
        v26 = *((_WORD *)a1 + 2952) | (((_WORD)a4 + 4) << v22);
        a1[1477] = v22 + 3;
      }
      else
      {
        v24 = (unsigned int)a1[10];
        v25 = *((_QWORD *)a1 + 2);
        *((_WORD *)a1 + 2952) = v23;
        *(_BYTE *)(v24 + v25) = v23;
        *(_BYTE *)((unsigned int)++a1[10] + *((_QWORD *)a1 + 2)) = *((_BYTE *)a1 + 5905);
        LODWORD(v24) = a1[1477];
        ++a1[10];
        a1[1477] = v24 - 13;
        v26 = (unsigned __int16)(a4 + 4) >> (16 - v24);
      }
      *((_WORD *)a1 + 2952) = v26;
      sub_1E5DCF50370((__int64)a1, a1[722] + 1, a1[728] + 1, v6 + 1);
      v27 = a1 + 620;
      v28 = a1 + 47;
    }
    sub_1E5DCF50A30(a1, v28, v27);
  }
  result = sub_1E5DCF4F4A0((__int64)a1);
  if ( a4 )
    return (_WORD *)sub_1E5DCF50EE0(v37);
  return result;
}

