// RVA 0x50ed10  size 791 B  kind function
// class -
// symbol sub_1E5DD10ED10  category unclassified
// body is Hex-Rays output, unmodified: 0050ed10.c
// RVA 0x50ED10  EA 0x1E5DD10ED10  size 791
// name sub_1E5DD10ED10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10ED10(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int64 a5)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r14
  unsigned __int8 v9; // di
  unsigned int v11; // ebx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rbp
  unsigned __int8 v15; // al
  LPVOID *v16; // rdi
  __int64 v17; // rsi
  unsigned __int8 v18; // dl
  unsigned __int64 i; // r8
  __int64 v20; // rax
  unsigned __int8 v21; // bp
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rdi
  unsigned __int8 v28; // [rsp+30h] [rbp-C8h]
  int v29; // [rsp+38h] [rbp-C0h]
  unsigned __int64 v30; // [rsp+38h] [rbp-C0h]
  _BYTE v31[16]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v32[16]; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v33[16]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v34[16]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v35; // [rsp+80h] [rbp-78h] BYREF
  __int128 v36; // [rsp+88h] [rbp-70h]
  __int128 v37; // [rsp+98h] [rbp-60h]
  __int128 v38; // [rsp+A8h] [rbp-50h]

  v29 = a4;
  v6 = 1;
  v7 = 0;
  v35 = 0;
  v9 = 1 << (a4 - 1);
  v28 = v9;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  sub_1E5DD108220((__int64)v31);
  sub_1E5DD108220((__int64)v32);
  sub_1E5DD108220((__int64)v33);
  sub_1E5DD108220((__int64)v34);
  v11 = sub_1E5DD1054C0(a2, a3);
  if ( !v11 )
  {
    v11 = sub_1E5DD1054C0(a2 + 16, a3 + 16);
    if ( !v11 )
      v11 = sub_1E5DD1054C0(a2 + 32, a3 + 32);
  }
  if ( !v11 )
  {
    v12 = a5;
    v13 = a5 * (v29 - 1LL);
    v14 = 0;
    v30 = v13;
    if ( v13 )
    {
      do
      {
        v15 = 1 << (v14 / v12);
        v16 = (LPVOID *)(a2 + 48LL * v15);
        if ( !(v14 % v12) )
        {
          v17 = a2 + 48 * ((unsigned __int64)v15 >> 1);
          v11 = sub_1E5DD1054C0(a2 + 48LL * v15, v17);
          if ( !v11 )
          {
            v11 = sub_1E5DD1054C0((__int64)(v16 + 2), v17 + 16);
            if ( !v11 )
              v11 = sub_1E5DD1054C0((__int64)(v16 + 4), v17 + 32);
          }
          if ( v11 )
            goto LABEL_32;
          v13 = v30;
        }
        v11 = sub_1E5DD10D140(a1, (__int64)v16, v16, (__int64)v31);
        if ( v11 )
          goto LABEL_32;
        v12 = a5;
        ++v14;
      }
      while ( v14 < v13 );
      v9 = v28;
    }
    v18 = 1;
    for ( i = 0; v18 < v9; ++i )
    {
      v20 = v18;
      v18 *= 2;
      *(&v35 + i) = a2 + 48 * v20;
    }
    v11 = sub_1E5DD10E2F0((__int64)a1, &v35, i);
    if ( !v11 )
    {
      v21 = 1;
      if ( v9 <= 1u )
      {
LABEL_25:
        v24 = v9;
        if ( v9 > 1uLL )
        {
          v25 = a2 + 48;
          do
          {
            *(&v35 + v7) = v25;
            ++v6;
            ++v7;
            v25 += 48;
          }
          while ( v6 < v9 );
        }
        v11 = sub_1E5DD10E2F0((__int64)a1, &v35, v7);
        if ( !v11 && v9 )
        {
          v26 = a2 + 32;
          do
          {
            sub_1E5DD107710(v26);
            v26 += 48;
            --v24;
          }
          while ( v24 );
        }
      }
      else
      {
        while ( 1 )
        {
          v22 = v21;
          if ( v21 )
            break;
LABEL_23:
          v9 = v28;
          v21 *= 2;
          if ( v21 >= v28 )
          {
            v7 = 0;
            v6 = 1;
            goto LABEL_25;
          }
        }
        v23 = a2 + 48LL * v21;
        while ( 1 )
        {
          v23 -= 48;
          --v22;
          v11 = sub_1E5DD10C940((__int64)a1, v23 + 48LL * v21, v23, a2 + 48LL * v21, (__int64)v31);
          if ( v11 )
            break;
          if ( !v22 )
            goto LABEL_23;
        }
      }
    }
  }
LABEL_32:
  sub_1E5DD107710((__int64)v31);
  sub_1E5DD107710((__int64)v32);
  sub_1E5DD107710((__int64)v33);
  sub_1E5DD107710((__int64)v34);
  return v11;
}

