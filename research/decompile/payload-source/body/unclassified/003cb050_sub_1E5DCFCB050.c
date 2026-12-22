// RVA 0x3cb050  size 1074 B  kind function
// class -
// symbol sub_1E5DCFCB050  category unclassified
// body is Hex-Rays output, unmodified: 003cb050.c
// RVA 0x3CB050  EA 0x1E5DCFCB050  size 1074
// name sub_1E5DCFCB050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCB050(
        _QWORD *a1,
        int a2,
        int a3,
        int a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9,
        char a10)
{
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  __int64 (__fastcall *v21)(); // rdx
  signed int v22; // edx
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // [rsp+0h] [rbp-C9h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-79h] BYREF
  __int64 v27; // [rsp+58h] [rbp-71h] BYREF
  int v28; // [rsp+60h] [rbp-69h] BYREF
  unsigned int v29; // [rsp+64h] [rbp-65h] BYREF
  int v30; // [rsp+68h] [rbp-61h] BYREF
  __int64 v31; // [rsp+70h] [rbp-59h] BYREF
  int v32; // [rsp+78h] [rbp-51h] BYREF
  unsigned int v33; // [rsp+7Ch] [rbp-4Dh] BYREF
  __int64 v34; // [rsp+80h] [rbp-49h]
  _QWORD *v35; // [rsp+88h] [rbp-41h]
  _BYTE v36[96]; // [rsp+90h] [rbp-39h] BYREF

  v10 = a1 + 13;
  v26 = 0;
  v34 = 0;
  v35 = v10;
  if ( a2 >= 0
    && a3 >= 0
    && (a9
     || a2 + (unsigned int)a5[1] <= *((_DWORD *)v10 + 1)
     && a3 + (unsigned int)*a5 <= *(_DWORD *)v10
     && a4 == 32
     && *((_BYTE *)v10 + 26) == 7) )
  {
    sub_1E5DCF7A300((__int64)v36, a7, a8);
    v11 = sub_1E5DD043C50("1.6.45", &v26, sub_1E5DCFCBC70, guard_check_icall_nop);
    v27 = v11;
    if ( !v11 )
      return 64;
    v31 = sub_1E5DD047170(v11);
    if ( !v31 )
    {
      v26 = 64;
      sub_1E5DD043CB0(&v27, 0, 0);
      return v26;
    }
    v13 = sub_1E5DD045150(v27, sub_1E5DD0BE220, 256);
    if ( !(unsigned int)sub_1E5DD16AF30(v13, &v25) )
    {
      sub_1E5DD04DBC0(v27, v36, sub_1E5DCFCCC90);
      sub_1E5DD044260(v27, v31);
      sub_1E5DD04DC20(
        v27,
        v31,
        (unsigned int)&v33,
        (unsigned int)&v29,
        (__int64)&v30,
        (__int64)&v28,
        (__int64)&v32,
        0,
        0);
      if ( v26 )
        goto LABEL_49;
      v14 = v29;
      v15 = v33;
      if ( !a9 && __PAIR64__(v33, v29) != __PAIR64__(a5[1], *a5) )
        goto LABEL_49;
      v16 = v35;
      if ( a9 )
      {
        if ( v29 > 0x7FFF || v33 > 0x7FFF )
        {
          v26 = 10;
LABEL_49:
          sub_1E5DCF7CD10(a6, v34);
          v34 = 0;
          sub_1E5DD043CB0(&v27, &v31, 0);
          sub_1E5DCF79E00((__int64)v36);
          return v26;
        }
        *a5 = v29;
        a5[1] = v15;
        *((_DWORD *)v16 + 1) = (unsigned __int16)v15;
        *(_DWORD *)v16 = *a5;
        *((_BYTE *)v16 + 26) = 7;
        *((_DWORD *)v16 + 2) = 4 * *((_DWORD *)v16 + 1);
        *((_WORD *)v16 + 12) = 256;
      }
      v17 = v28;
      if ( v28 == 3 )
      {
        sub_1E5DD04D3D0(v27, v15, v14);
        v17 = v28;
      }
      if ( !v17 )
        sub_1E5DD04D320(v27, v15, v14);
      if ( (unsigned int)sub_1E5DD04DCF0(v27, v31, 16) )
        sub_1E5DD04D3D0(v27, v18, v19);
      v20 = v30;
      if ( v30 == 16 )
      {
        sub_1E5DD04D420(v27);
        v20 = v30;
      }
      if ( v20 < 8 )
        sub_1E5DD04DB20(v27);
      if ( (v28 & 0xFFFFFFFB) == 0 )
        sub_1E5DD04D350(v27);
      if ( v32 )
        sub_1E5DD04DAF0(v27);
      sub_1E5DD04DA60(v27, 255, 1);
      sub_1E5DD0449D0(v27, v31);
      sub_1E5DD04DC20(
        v27,
        v31,
        (unsigned int)&v33,
        (unsigned int)&v29,
        (__int64)&v30,
        (__int64)&v28,
        (__int64)&v32,
        0,
        0);
      if ( v30 == 8 && ((v28 - 2) & 0xFFFFFFFB) == 0 )
      {
        if ( !a10 )
        {
          v21 = sub_1E5DCFCCB60;
          if ( v28 == 2 )
            v21 = sub_1E5DCFCBC30;
          sub_1E5DD04D400(v27, v21);
          if ( !a9 || (v26 = sub_1E5DCF7BE70(a1, *(_DWORD *)v16 * *((_DWORD *)v16 + 2))) == 0 )
          {
            v34 = sub_1E5DCF7CD80(a6, 8, 0, v29, 0, (int *)&v26);
            if ( v26 )
            {
              v26 = 64;
            }
            else
            {
              v22 = 0;
              if ( (int)v29 > 0 )
              {
                v23 = 0;
                do
                {
                  v24 = v22 + a3;
                  ++v22;
                  v23 += 8;
                  *(_QWORD *)(v34 + v23 - 8) = v16[2] + 4 * a2 + (__int64)(*((_DWORD *)v16 + 2) * v24);
                }
                while ( v22 < (int)v29 );
              }
              sub_1E5DD044170(v27, v34);
              sub_1E5DD043E40(v27, v31);
            }
          }
        }
        goto LABEL_49;
      }
    }
    v26 = 3;
    goto LABEL_49;
  }
  return 6;
}

