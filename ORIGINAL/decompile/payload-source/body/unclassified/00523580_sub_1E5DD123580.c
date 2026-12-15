// RVA 0x523580  size 686 B  kind function
// class -
// symbol sub_1E5DD123580  category unclassified
// body is Hex-Rays output, unmodified: 00523580.c
// RVA 0x523580  EA 0x1E5DD123580  size 686
// name sub_1E5DD123580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD123580(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v4; // edi
  unsigned int v5; // edx
  int *v6; // rsi
  unsigned int v7; // r14d
  unsigned int v8; // eax
  size_t v9; // rbx
  unsigned __int64 v10; // r15
  __int64 *i; // rsi
  __int64 v12; // rax
  size_t v13; // rbx
  unsigned int v14; // r13d
  __int64 v16; // [rsp+20h] [rbp-49h] BYREF
  int v17; // [rsp+28h] [rbp-41h]
  int v18; // [rsp+2Ch] [rbp-3Dh]
  int v19; // [rsp+30h] [rbp-39h]
  int v20; // [rsp+34h] [rbp-35h]
  int v21; // [rsp+38h] [rbp-31h]
  _OWORD v22[4]; // [rsp+3Ch] [rbp-2Dh] BYREF
  __int64 v23; // [rsp+80h] [rbp+17h] BYREF

  v16 = 0;
  v17 = 1732584193;
  v18 = -271733879;
  v19 = -1732584194;
  v20 = 271733878;
  memset(v22, 0, sizeof(v22));
  v21 = -1009589776;
  v4 = sub_1E5DD1239B0(&v16);
  if ( !v4 )
  {
    v5 = v16;
    v6 = (int *)&unk_1E5DD212A70;
    v7 = v16 & 0x3F;
    v23 = 8 * v16;
    v8 = 56 - v7;
    if ( v7 >= 0x38 )
      v8 = 120 - v7;
    v9 = v8;
    if ( v8 )
    {
      v5 = v8 + v16;
      v10 = 64 - v7;
      LODWORD(v16) = v5;
      if ( v5 < v8 )
        ++HIDWORD(v16);
      if ( v7 && v8 >= v10 )
      {
        memmove((char *)v22 + v7, &unk_1E5DD212A70, 64 - v7);
        v4 = sub_1E5DD121830(&v16, (int *)v22);
        if ( v4 )
          goto LABEL_28;
        v5 = v16;
        v6 = (int *)((char *)&unk_1E5DD212A70 + v10);
        v9 -= v10;
        v7 = 0;
      }
      if ( v9 >= 0x40 )
      {
        while ( 1 )
        {
          v4 = sub_1E5DD121830(&v16, v6);
          if ( v4 )
            goto LABEL_28;
          v6 += 16;
          v9 -= 64LL;
          if ( v9 < 0x40 )
          {
            v5 = v16;
            break;
          }
        }
      }
      if ( v9 )
      {
        memmove((char *)v22 + v7, v6, v9);
        v5 = v16;
      }
    }
    i = &v23;
    v12 = v5 & 0x3F;
    v13 = 8;
    v14 = 64 - v12;
    LODWORD(v16) = v5 + 8;
    if ( v5 + 8 < 8 )
      ++HIDWORD(v16);
    if ( (v5 & 0x3F) == 0 || v14 > 8uLL )
    {
LABEL_26:
      memmove((char *)v22 + v12, i, v13);
LABEL_27:
      v4 = 0;
      *a3 = v17;
      a3[1] = v18;
      a3[2] = v19;
      a3[3] = v20;
      a3[4] = v21;
      goto LABEL_28;
    }
    memmove((char *)v22 + v12, &v23, v14);
    v12 = sub_1E5DD121830(&v16, (int *)v22);
    v4 = v12;
    if ( !(_DWORD)v12 )
    {
      v13 = 8LL - v14;
      for ( i = (__int64 *)((char *)&v23 + v14); v13 >= 0x40; v13 -= 64LL )
      {
        v12 = sub_1E5DD121830(&v16, (int *)i);
        v4 = v12;
        if ( (_DWORD)v12 )
          goto LABEL_28;
        i += 8;
      }
      if ( !v13 )
        goto LABEL_27;
      goto LABEL_26;
    }
LABEL_28:
    sub_1E5DD1016B0(&v16, 0x5Cu);
  }
  sub_1E5DD1016B0(&v16, 0x5Cu);
  return v4;
}

