// RVA 0x234df0  size 885 B  kind function
// class -
// symbol sub_1E5DCE34DF0  category unclassified
// body is Hex-Rays output, unmodified: 00234df0.c
// RVA 0x234DF0  EA 0x1E5DCE34DF0  size 885
// name sub_1E5DCE34DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE34DF0(__int64 a1, float *a2, __int64 **a3)
{
  __int64 result; // rax
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // r13
  __int64 v9; // xmm0_8
  __int64 v10; // xmm1_8
  __int64 *v11; // rcx
  __int64 *v12; // rsi
  __int64 v13; // r14
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r15
  char *v17; // r12
  char *v18; // rcx
  __int64 *v19; // r8
  __int64 *v20; // rdx
  size_t v21; // r8
  __int64 v22; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-61h] BYREF
  float v24; // [rsp+50h] [rbp-59h] BYREF
  float v25; // [rsp+58h] [rbp-51h] BYREF
  float v26; // [rsp+60h] [rbp-49h] BYREF
  float v27[2]; // [rsp+68h] [rbp-41h] BYREF
  float v28[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v29; // [rsp+78h] [rbp-31h] BYREF
  __int64 v30; // [rsp+80h] [rbp-29h]
  float v31; // [rsp+88h] [rbp-21h] BYREF
  float v32; // [rsp+8Ch] [rbp-1Dh]
  float v33; // [rsp+90h] [rbp-19h]
  float v34; // [rsp+94h] [rbp-15h]
  __int64 i; // [rsp+B8h] [rbp+Fh]
  _BYTE v36[32]; // [rsp+C0h] [rbp+17h] BYREF

  result = a3[1] - *a3;
  if ( result )
    a3[1] = *a3;
  if ( *a2 < a2[2] && a2[1] < a2[3] )
  {
    v6 = *(_QWORD *)(a1 + 672);
    v7 = *(_QWORD *)(a1 + 680);
    v30 = v6;
    for ( i = v7; v6 != v7; v30 = v6 )
    {
      v8 = *(_QWORD *)(v6 + 8);
      if ( *(_BYTE *)(v8 + 16) )
      {
        result = ax::NodeEditor::Detail::Link::vfunc12(*(_QWORD *)(v6 + 8), (__int64)&v31);
        if ( v31 >= *a2 && v32 >= a2[1] && a2[2] >= v33 && a2[3] >= v34 )
          goto LABEL_19;
        if ( a2[3] > v32 && v34 > a2[1] && a2[2] > v31 && v33 > *a2 )
        {
          sub_1E5DCE30E20(v8, (__int64)&v23);
          v9 = *(_QWORD *)a2;
          v27[0] = a2[2];
          v10 = *((_QWORD *)a2 + 1);
          v22 = v9;
          v27[1] = a2[1];
          *(float *)&v9 = *a2;
          v29 = v10;
          *(float *)&v10 = a2[3];
          LODWORD(v28[0]) = v9;
          LODWORD(v28[1]) = v10;
          result = *(unsigned int *)sub_1E5DCE2DD10((__int64)v36, &v23, &v24, &v25, &v26, (float *)&v22, v27);
          if ( (int)result > 0
            || (result = *(unsigned int *)sub_1E5DCE2DD10((__int64)v36, &v23, &v24, &v25, &v26, v27, (float *)&v29),
                (int)result > 0)
            || (result = *(unsigned int *)sub_1E5DCE2DD10((__int64)v36, &v23, &v24, &v25, &v26, (float *)&v29, v28),
                (int)result > 0)
            || (result = *(unsigned int *)sub_1E5DCE2DD10((__int64)v36, &v23, &v24, &v25, &v26, v28, (float *)&v22),
                (int)result > 0) )
          {
LABEL_19:
            v11 = a3[2];
            v12 = a3[1];
            if ( v12 == v11 )
            {
              v13 = v12 - *a3;
              if ( v13 == 0x1FFFFFFFFFFFFFFFLL )
                sub_1E5DCC21F50();
              v14 = v11 - *a3;
              v22 = v13 + 1;
              v15 = v14 >> 1;
              if ( v14 <= 0x1FFFFFFFFFFFFFFFLL - (v14 >> 1) )
              {
                v16 = v13 + 1;
                if ( v15 + v14 >= v13 + 1 )
                  v16 = v15 + v14;
                if ( v16 > 0x1FFFFFFFFFFFFFFFLL )
                  sub_1E5DCC05B10(v14, v15);
              }
              else
              {
                v16 = 0x1FFFFFFFFFFFFFFFLL;
              }
              v17 = (char *)operator_new(8 * v16);
              v18 = v17;
              *(_QWORD *)&v17[8 * v13] = v8;
              v19 = a3[1];
              v20 = *a3;
              if ( v12 == v19 )
              {
                v21 = (char *)v19 - (char *)v20;
              }
              else
              {
                memmove(v17, v20, (char *)v12 - (char *)v20);
                v21 = (char *)a3[1] - (char *)v12;
                v18 = &v17[8 * v13 + 8];
                v20 = v12;
              }
              memmove(v18, v20, v21);
              result = sub_1E5DCC50890((__int64)a3, (__int64)v17, v22, v16);
              v6 = v30;
              v7 = i;
            }
            else
            {
              *v12 = v8;
              ++a3[1];
            }
          }
        }
      }
      v6 += 16;
    }
  }
  return result;
}

