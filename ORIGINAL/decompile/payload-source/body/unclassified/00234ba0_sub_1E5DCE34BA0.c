// RVA 0x234ba0  size 585 B  kind function
// class -
// symbol sub_1E5DCE34BA0  category unclassified
// body is Hex-Rays output, unmodified: 00234ba0.c
// RVA 0x234BA0  EA 0x1E5DCE34BA0  size 585
// name sub_1E5DCE34BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE34BA0(__int64 a1, float *a2, _QWORD *a3, char a4, char a5)
{
  __int64 v7; // rbp
  __int64 v8; // r13
  _BYTE *v9; // r12
  char v10; // al
  char *v11; // rcx
  char *v12; // rsi
  __int64 v13; // rbp
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r15
  char *v18; // r14
  char *v19; // rcx
  char *v20; // r8
  char *v21; // rdx
  size_t v22; // r8
  __int64 v23; // [rsp+28h] [rbp-40h]
  float v24; // [rsp+30h] [rbp-38h] BYREF
  float v25; // [rsp+34h] [rbp-34h]
  float v26; // [rsp+38h] [rbp-30h]
  float v27; // [rsp+3Ch] [rbp-2Ch]

  if ( !a4 && (__int64)(a3[1] - *a3) >> 3 )
    a3[1] = *a3;
  if ( *a2 < a2[2] && a2[1] < a2[3] )
  {
    v7 = *(_QWORD *)(a1 + 632);
    v8 = *(_QWORD *)(a1 + 624);
    v23 = v7;
    if ( v8 != v7 )
    {
      while ( 1 )
      {
        v9 = *(_BYTE **)(v8 + 8);
        if ( v9[16] )
        {
          (*(void (__fastcall **)(_QWORD, float *))(*(_QWORD *)v9 + 96LL))(*(_QWORD *)(v8 + 8), &v24);
          if ( v24 < v26 && v25 < v27 )
            break;
        }
LABEL_34:
        v8 += 16;
        if ( v8 == v7 )
          return;
      }
      if ( a5 )
      {
        if ( v27 <= a2[1] || a2[3] <= v25 || v26 <= *a2 || a2[2] <= v24 )
        {
LABEL_15:
          v10 = 0;
          goto LABEL_16;
        }
      }
      else if ( v24 < *a2 || v25 < a2[1] || a2[2] < v26 || a2[3] < v27 )
      {
        goto LABEL_15;
      }
      v10 = 1;
LABEL_16:
      if ( v10 )
      {
        v11 = (char *)a3[2];
        v12 = (char *)a3[1];
        if ( v12 == v11 )
        {
          v13 = (__int64)&v12[-*a3] >> 3;
          if ( v13 == 0x1FFFFFFFFFFFFFFFLL )
            sub_1E5DCC21F50();
          v14 = v13 + 1;
          v15 = (__int64)&v11[-*a3] >> 3;
          v16 = v15 >> 1;
          if ( v15 <= 0x1FFFFFFFFFFFFFFFLL - (v15 >> 1) )
          {
            v17 = v13 + 1;
            if ( v16 + v15 >= v14 )
              v17 = v16 + v15;
            if ( v17 > 0x1FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v15, v14);
          }
          else
          {
            v17 = 0x1FFFFFFFFFFFFFFFLL;
          }
          v18 = (char *)operator_new(8 * v17);
          v19 = v18;
          *(_QWORD *)&v18[8 * v13] = v9;
          v20 = (char *)a3[1];
          v21 = (char *)*a3;
          if ( v12 == v20 )
          {
            v22 = v20 - v21;
          }
          else
          {
            memmove(v18, v21, v12 - v21);
            v22 = a3[1] - (_QWORD)v12;
            v19 = &v18[8 * v13 + 8];
            v21 = v12;
          }
          memmove(v19, v21, v22);
          sub_1E5DCC50890((__int64)a3, (__int64)v18, v13 + 1, v17);
          v7 = v23;
        }
        else
        {
          *(_QWORD *)v12 = v9;
          a3[1] += 8LL;
        }
      }
      goto LABEL_34;
    }
  }
}

