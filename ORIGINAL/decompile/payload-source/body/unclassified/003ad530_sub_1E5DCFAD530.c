// RVA 0x3ad530  size 888 B  kind function
// class -
// symbol sub_1E5DCFAD530  category unclassified
// body is Hex-Rays output, unmodified: 003ad530.c
// RVA 0x3AD530  EA 0x1E5DCFAD530  size 888
// name sub_1E5DCFAD530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAD530(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  unsigned int v4; // ecx
  unsigned int v6; // eax
  _DWORD *v7; // r8
  unsigned int v9; // ecx
  _DWORD *v10; // rbx
  unsigned int v11; // edx
  unsigned int v12; // r13d
  int v13; // eax
  int v14; // esi
  unsigned int v15; // eax
  unsigned int v16; // r12d
  unsigned int v17; // r15d
  __int64 i; // rbx
  unsigned __int8 *v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // r14
  _BYTE *v22; // rax
  _BYTE *v23; // rsi
  __int64 v24; // rax
  __int64 v25; // r12
  __int64 v26; // rdi
  int *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // [rsp+30h] [rbp-10h]
  __int64 v32; // [rsp+38h] [rbp-8h]
  unsigned int v34; // [rsp+90h] [rbp+50h] BYREF
  __int64 v35; // [rsp+98h] [rbp+58h]

  v2 = *(_DWORD **)(a2 + 320);
  v4 = *(_DWORD *)(a2 + 316);
  v32 = *(_QWORD *)(a2 + 152);
  v6 = 0;
  v35 = 0;
  v31 = 0;
  if ( !v4 )
  {
LABEL_5:
    v34 = 3;
    goto LABEL_6;
  }
  v7 = v2;
  while ( *v7 != 1 )
  {
    ++v6;
    v7 += 4;
    if ( v6 >= v4 )
      goto LABEL_5;
  }
  v9 = *(_DWORD *)(a1 + 12);
  v10 = &v2[4 * v6];
  v11 = v10[3];
  if ( v9 > v11 || (unsigned int)sub_1E5DCF7AB30(a1, v11 - v9) )
    goto LABEL_26;
  v12 = v10[2];
  v34 = 0;
  v13 = sub_1E5DCF7A800(a1, &v34);
  if ( !v34 && (v13 & 0xFFFFFF00) == 0 )
  {
    v14 = v13 & 4;
    v15 = (v13 & 4) != 0 ? sub_1E5DCF7A760(a1, &v34) : sub_1E5DCF7A800(a1, &v34);
    v16 = v15;
    if ( !v34 )
    {
      if ( v15 > v12 / 9 )
      {
LABEL_16:
        v34 = 8;
        goto LABEL_6;
      }
      v17 = v15;
      if ( v15 > 0x100 )
        v17 = 256;
      *(_DWORD *)(a2 + 412) = v17;
      v35 = sub_1E5DCF7CD80(v32, 12, 0, v17, 0, (int *)&v34);
      if ( !v34 )
      {
        for ( i = 0; (unsigned int)i < v17; i = (unsigned int)(i + 1) )
        {
          v19 = (unsigned __int8 *)&unk_1E5DD19BA80;
          if ( !v14 )
            v19 = (unsigned __int8 *)&unk_1E5DD19BA68;
          v34 = sub_1E5DCF7A4A0((__int64 *)a1, v19, v35 + 12 * i);
          if ( v34 )
            goto LABEL_6;
        }
        v34 = sub_1E5DCF7AB30(a1, 9 * (v16 - v17));
        if ( !v34 && ((v16 & 3) == 0 || (v34 = sub_1E5DCF7AB30(a1, 4 - (v16 & 3))) == 0) )
        {
          if ( v14 )
            v20 = sub_1E5DCF7A760(a1, &v34);
          else
            v20 = sub_1E5DCF7A800(a1, &v34);
          v21 = v20;
          if ( !v34 )
          {
            if ( v20 > v12 - 9 * v16 )
              goto LABEL_16;
            if ( v20 > 0x1000100 )
              v21 = 16777472;
            v22 = (_BYTE *)sub_1E5DCF7CD20(v32, (int)v21 + 1, (int *)&v34);
            v23 = v22;
            v31 = (__int64)v22;
            if ( !v34 )
            {
              v34 = sub_1E5DCF7A320(a1, v22, v21);
              if ( !v34 )
              {
                v23[v21] = 0;
                v24 = sub_1E5DCF7CE50(v32, 24, 0, v17, 0, (int *)&v34);
                v25 = v24;
                if ( !v34 )
                {
                  v26 = 0;
                  *(_QWORD *)(a2 + 416) = v24;
                  if ( v17 )
                  {
                    while ( 1 )
                    {
                      v27 = (int *)(v35 + 12 * v26);
                      v28 = *v27;
                      if ( (int)v28 < 0 || (unsigned int)v28 > (unsigned int)v21 )
                        break;
                      v29 = v25 + 24 * v26;
                      *(_QWORD *)v29 = sub_1E5DCF7CF20(v32, (const void *)(v31 + v28), (int *)&v34);
                      if ( v34 )
                        goto LABEL_6;
                      *(_BYTE *)(v29 + 8) = *((_BYTE *)v27 + 4);
                      v30 = v27[2];
                      if ( *((_BYTE *)v27 + 4) )
                      {
                        if ( (int)v30 < 0 || (unsigned int)v30 > (unsigned int)v21 )
                          break;
                        *(_QWORD *)(v29 + 16) = sub_1E5DCF7CF20(v32, (const void *)(v31 + v30), (int *)&v34);
                        if ( v34 )
                          goto LABEL_6;
                      }
                      else
                      {
                        *(_DWORD *)(v29 + 16) = v30;
                      }
                      v26 = (unsigned int)(v26 + 1);
                      if ( (unsigned int)v26 >= v17 )
                        goto LABEL_50;
                    }
                    v34 = 9;
                  }
                  else
                  {
LABEL_50:
                    v34 = 0;
                  }
                }
              }
            }
          }
          goto LABEL_6;
        }
LABEL_26:
        v34 = 83;
      }
    }
  }
LABEL_6:
  sub_1E5DCF7CD10(v32, v35);
  sub_1E5DCF7CD10(v32, v31);
  return v34;
}

