// RVA 0x3b1960  size 798 B  kind function
// class -
// symbol sub_1E5DCFB1960  category unclassified
// body is Hex-Rays output, unmodified: 003b1960.c
// RVA 0x3B1960  EA 0x1E5DCFB1960  size 798
// name sub_1E5DCFB1960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB1960(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // r13
  _BYTE *v5; // r14
  unsigned int v7; // edi
  _BYTE *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rbp
  __int64 v11; // rsi
  __int64 v12; // r15
  __int64 v13; // rcx
  int v14; // eax
  int v15; // r12d
  unsigned int v16; // eax
  __int64 v17; // rbx
  _BYTE *v18; // r13
  char v19; // di
  int v20; // ebx
  __int64 v21; // r12
  char *v22; // rcx
  unsigned int v23; // esi
  unsigned int v24; // eax
  bool v25; // zf
  unsigned int v26; // eax
  unsigned int v28; // [rsp+30h] [rbp-78h]
  int v29; // [rsp+34h] [rbp-74h]
  int v30; // [rsp+38h] [rbp-70h]
  __int64 v31; // [rsp+40h] [rbp-68h]
  __int64 v32; // [rsp+48h] [rbp-60h]
  _QWORD v33[3]; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v35; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+18h]
  unsigned int *v37; // [rsp+C8h] [rbp+20h]

  v37 = a4;
  v36 = a3;
  v4 = *(_QWORD *)(a1 + 48);
  v5 = nullptr;
  v31 = v4;
  v35 = 0;
  if ( a2 )
  {
    v7 = 1024;
    v29 = 1024;
    v8 = (_BYTE *)sub_1E5DCF7CD20(v4, 1024, (int *)&v35);
    v5 = v8;
    if ( !v35 )
    {
      v9 = 1;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v33[0] = a2;
      *v8 = 0;
      v14 = 1;
      v32 = 0;
      v28 = 1;
      v30 = 1;
LABEL_5:
      v15 = 256;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v14 )
            {
              v16 = sub_1E5DCF7ABA0(a1, &v5[v12], v7 - (unsigned int)v12);
              v9 = v28;
              v13 = v16;
              v32 = v16;
              v10 = v16 + v12;
              v12 = 0;
              v30 = 0;
            }
            v17 = v11;
            if ( v11 >= v10 )
              break;
            v18 = &v5[v11];
            if ( (char)v5[v11] == v15 )
            {
              v14 = v30;
              ++v11;
              v4 = v31;
              goto LABEL_5;
            }
            while ( 1 )
            {
              v19 = v5[v17];
              if ( v19 == 10 )
                break;
              if ( v19 == 13 )
              {
                if ( v17 >= v10 )
                {
LABEL_14:
                  v4 = v31;
                  v7 = v29;
                  goto LABEL_15;
                }
                break;
              }
              if ( ++v17 >= v10 )
                goto LABEL_14;
            }
            v5[v17] = 0;
            if ( *v18 != 35 && *v18 != 26 && v17 > v11 )
            {
              v21 = v36;
              v22 = &v5[v11];
              v23 = v17 - v11;
              v24 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD, _QWORD *, __int64))v33[0])(v22, v23, v9, v33, v36);
              v35 = v24;
              if ( v24 == -1 )
              {
                v24 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, _QWORD *, __int64))v33[0])(
                        v18,
                        v23,
                        v28,
                        v33,
                        v21);
                v35 = v24;
              }
              v9 = v28;
              if ( v24 )
                goto LABEL_38;
            }
            v14 = v30;
            v11 = v17 + 1;
            v13 = v32;
            ++v9;
            v4 = v31;
            v28 = v9;
            v5[v17] = v19;
            if ( v19 == 10 )
            {
              v7 = v29;
              v15 = 13;
            }
            else
            {
              v25 = v19 == 13;
              v15 = 256;
              v7 = v29;
              if ( v25 )
                v15 = 10;
            }
          }
LABEL_15:
          if ( !v13 )
          {
            if ( v9 == 1 )
              v35 = 176;
LABEL_38:
            *v37 = v9;
            goto LABEL_39;
          }
          if ( !v11 )
            break;
          v12 = v10 - v11;
          v32 = v10 - v11;
          memmove(v5, &v5[v11], v10 - v11);
          v9 = v28;
          v14 = 1;
          v30 = 1;
          v11 = 0;
          v13 = v12;
        }
        if ( v7 >= 0x10000 )
          break;
        v20 = 2 * v7;
        v5 = (_BYTE *)sub_1E5DCF7CD80(v4, 1, v7, 2 * v7, (__int64)v5, (int *)&v35);
        if ( v35 )
          goto LABEL_39;
        v9 = v28;
        v14 = 1;
        v13 = v32;
        v12 = v10;
        v30 = 1;
        v7 *= 2;
        v29 = v20;
      }
      v26 = 176;
      if ( v9 != 1 )
        v26 = 6;
      v35 = v26;
    }
  }
  else
  {
    v35 = 6;
  }
LABEL_39:
  sub_1E5DCF7CD10(v31, (__int64)v5);
  return v35;
}

