// RVA 0x520280  size 1134 B  kind function
// class -
// symbol sub_1E5DD120280  category unclassified
// body is Hex-Rays output, unmodified: 00520280.c
// RVA 0x520280  EA 0x1E5DD120280  size 1134
// name sub_1E5DD120280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD120280(
        char *a1,
        unsigned __int64 a2,
        const void *a3,
        unsigned __int64 a4,
        const void *a5,
        unsigned __int64 a6,
        int a7,
        unsigned __int8 a8,
        int a9)
{
  const void *v10; // r12
  int v11; // ebx
  void *v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r15
  _BYTE *v15; // r12
  size_t v16; // rbx
  _BYTE *v17; // r15
  size_t v18; // rdi
  size_t v19; // rbx
  size_t v20; // rdi
  _DWORD *v21; // r15
  int v22; // ebx
  unsigned __int64 i; // rdi
  size_t v24; // rbx
  _OWORD *v25; // rsi
  size_t v26; // rdi
  size_t v27; // rbx
  unsigned __int64 v28; // rcx
  _BYTE *v29; // rax
  unsigned __int64 v31; // rdx
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned __int64 v34; // rdx
  unsigned int v35; // r8d
  unsigned int v36; // r8d
  int v38; // [rsp+20h] [rbp-E0h]
  unsigned int v39; // [rsp+24h] [rbp-DCh]
  unsigned __int64 v40; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v43; // [rsp+40h] [rbp-C0h]
  __int64 v44; // [rsp+48h] [rbp-B8h]
  LPVOID v46[3]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v47[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v48[64]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v49[128]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v50[256]; // [rsp+1B0h] [rbp+B0h] BYREF

  v40 = a2;
  v10 = a3;
  v39 = -110;
  memset(v47, 0, sizeof(v47));
  if ( a2 > 0x80 || a4 > 0x40 || a6 > 0x40 || !a3 && a4 || !a5 && a6 )
    return 4294959232LL;
  if ( a3 && a4 )
  {
    v38 = 1;
    v42 = 1;
  }
  else
  {
    v38 = 0;
    v42 = 0;
  }
  if ( a5 && a6 )
  {
    v11 = 1;
    v44 = 1;
  }
  else
  {
    v11 = 0;
    v44 = 0;
  }
  v12 = sub_1E5DD101E70(a7);
  v13 = (unsigned __int8)sub_1E5DD101B90((__int64)v12);
  v14 = 64;
  if ( v13 > 0x20 )
    v14 = 128;
  v43 = v14;
  memset(&v50[128], a8, (unsigned int)v14);
  if ( v11 )
  {
    v15 = v49;
    if ( a5 && a6 )
    {
      do
      {
        v16 = v14;
        if ( v14 > a6 )
          v16 = a6;
        memmove(v15, a5, v16);
        v15 += v16;
        v14 -= v16;
      }
      while ( v14 );
    }
    v10 = a3;
  }
  if ( v38 )
  {
    v17 = v50;
    v18 = v43;
    if ( v10 )
    {
      if ( a4 )
      {
        do
        {
          v19 = v18;
          if ( v18 > a4 )
            v19 = a4;
          memmove(v17, v10, v19);
          v17 += v19;
          v18 -= v19;
        }
        while ( v18 );
      }
    }
  }
  v20 = v40;
  if ( v40 )
  {
    while ( 1 )
    {
      v21 = sub_1E5DD101E70(a7);
      if ( !v21 )
        break;
      sub_1E5DD101F30((__int64)v46);
      if ( (unsigned int)sub_1E5DD101F40(v46, v21, 0) )
        break;
      v22 = sub_1E5DD1021D0(v46);
      if ( !v22 )
      {
        v22 = sub_1E5DD1022E0(v46);
        if ( !v22 && (!v44 || (v22 = sub_1E5DD1022E0(v46)) == 0) && (!v42 || (v22 = sub_1E5DD1022E0(v46)) == 0) )
        {
          v22 = sub_1E5DD1019E0((__int64 *)v46, (__int64)v48);
          if ( !v22 )
          {
            for ( i = 1; i < a9; ++i )
            {
              v22 = sub_1E5DD101710((__int64)v21, (__int64)v48, v13, (__int64)v48);
              if ( v22 )
                break;
            }
            v20 = v40;
          }
        }
      }
      sub_1E5DD101AA0(v46);
      if ( v22 )
        break;
      v24 = v20;
      if ( v20 > v13 )
        v24 = v13;
      memmove(a1, v48, v24);
      v40 = v20 - v24;
      a1 += v24;
      if ( v20 == v24 )
        goto LABEL_63;
      v25 = v47;
      v26 = v43;
      if ( v13 )
      {
        do
        {
          v27 = v26;
          if ( v26 > v13 )
            v27 = v13;
          memmove(v25, v48, v27);
          v25 = (_OWORD *)((char *)v25 + v27);
          v26 -= v27;
        }
        while ( v26 );
      }
      v28 = v43;
      v29 = (char *)&v46[2] + v43 + 7;
      do
      {
        if ( (*v29)++ != 0xFF )
          break;
        --v29;
        --v28;
      }
      while ( v28 );
      if ( v44 )
      {
        v31 = v43;
        v32 = 0;
        do
        {
          v33 = (unsigned __int8)v48[v31 + 63] + *((unsigned __int8 *)&v46[2] + v31 + 7) + v32;
          v48[v31 + 63] = v33;
          v32 = v33 >> 8;
          --v31;
        }
        while ( v31 );
      }
      if ( v42 )
      {
        v34 = v43;
        v35 = 0;
        do
        {
          v36 = (unsigned __int8)v49[v34 + 127] + *((unsigned __int8 *)&v46[2] + v34 + 7) + v35;
          v49[v34 + 127] = v36;
          v35 = v36 >> 8;
          --v34;
        }
        while ( v34 );
      }
      v20 = v40;
    }
  }
  else
  {
LABEL_63:
    v39 = 0;
  }
  sub_1E5DD1016B0(v49, 0x80u);
  sub_1E5DD1016B0(v50, 0x80u);
  sub_1E5DD1016B0(v47, 0x80u);
  sub_1E5DD1016B0(v48, 0x40u);
  return v39;
}

