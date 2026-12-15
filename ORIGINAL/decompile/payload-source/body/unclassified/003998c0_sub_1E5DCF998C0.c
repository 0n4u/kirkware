// RVA 0x3998c0  size 724 B  kind function
// class -
// symbol sub_1E5DCF998C0  category unclassified
// body is Hex-Rays output, unmodified: 003998c0.c
// RVA 0x3998C0  EA 0x1E5DCF998C0  size 724
// name sub_1E5DCF998C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF998C0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  void (__fastcall *v3)(__int64 *, _QWORD *, __int64, int *); // rax
  int v5; // r14d
  __int64 v6; // rbx
  __int64 v7; // r15
  int v8; // r13d
  __int64 v9; // rcx
  __int64 v10; // r12
  int v11; // r9d
  char *v12; // rdx
  __int64 v13; // r10
  __int64 v14; // r8
  __int64 v15; // rcx
  _DWORD *v16; // rsi
  __int64 *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  int v21; // edx
  __int64 v22; // rbx
  __int64 *v23; // rcx
  __int64 result; // rax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  char v33; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v34[8]; // [rsp+E0h] [rbp-20h] BYREF
  char v35; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v36[48]; // [rsp+140h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  v3 = (void (__fastcall *)(__int64 *, _QWORD *, __int64, int *))a2[15];
  v5 = 0;
  v29 = a1;
  v6 = a1;
  v28 = v2;
  v26 = 0;
  v32 = 0;
  LODWORD(v7) = 0;
  v3(a2, v36, 16, &v25);
  if ( v25 >= 0 )
  {
    if ( v25 && v25 <= 16 )
    {
      v8 = 0;
      v9 = a2[2];
      v30 = *a2;
      v31 = v9;
      v10 = 0;
      do
      {
        *a2 = v36[3 * v10];
        a2[2] = v36[3 * v10 + 1];
        ((void (__fastcall *)(__int64 *, _BYTE *, __int64, int *))a2[15])(a2, v34, 4, &v27);
        if ( v10 )
        {
          if ( v27 != (_DWORD)v7 )
            goto LABEL_27;
          v11 = v25;
        }
        else
        {
          v7 = v27;
          if ( (unsigned int)(v27 - 1) > 3 )
            goto LABEL_27;
          v26 = sub_1E5DCF9C790(v6, (unsigned int)v25);
          if ( v26 )
            goto LABEL_28;
          v32 = sub_1E5DCF7CD80(v2, 4, 0, (int)v7 * v25, 0, (int *)&v26);
          if ( v26 )
            goto LABEL_28;
          v11 = v25;
          if ( v25 > 1 )
          {
            v12 = &v33;
            v13 = (unsigned int)(v25 - 1);
            v14 = 4 * v7;
            do
            {
              v12 += 8;
              v15 = v14 + v32;
              v14 += 4 * v7;
              *((_QWORD *)v12 - 1) = v15;
              --v13;
            }
            while ( v13 );
          }
        }
        if ( v27 > 0 )
        {
          v16 = (_DWORD *)*(&v32 + v10);
          v17 = (__int64 *)&v35;
          do
          {
            *a2 = *(v17 - 1);
            a2[2] = *v17;
            *v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))a2[10])(a2, 0);
            v17 += 3;
            ++v5;
            ++v16;
          }
          while ( v5 < v27 );
          v11 = v25;
          v2 = v28;
          v6 = v29;
        }
        ++v8;
        ++v10;
        v5 = 0;
      }
      while ( v8 < v11 );
      v18 = v31;
      *a2 = v30;
      a2[2] = v18;
      v19 = *(_QWORD *)(v6 + 736);
      v20 = *(_QWORD *)(v19 + 40);
      if ( v20 )
      {
        sub_1E5DCF7CD10(v2, v20);
        *(_QWORD *)(v19 + 40) = 0;
        v11 = v25;
      }
      v21 = 0;
      if ( v11 > 0 )
      {
        v22 = v19 - (_QWORD)&v32;
        v23 = &v32;
        do
        {
          ++v21;
          *(__int64 *)((char *)v23 + v22 + 40) = *v23;
          *v23++ = 0;
        }
        while ( v21 < v25 );
      }
    }
    else
    {
LABEL_27:
      v26 = 3;
    }
  }
  else
  {
    v26 = 162;
  }
LABEL_28:
  sub_1E5DCF7CD10(v2, v32);
  result = v26;
  *((_DWORD *)a2 + 6) = v26;
  return result;
}

