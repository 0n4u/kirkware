// RVA 0x562310  size 1067 B  kind function
// class -
// symbol sub_1E5DD162310  category unclassified
// body is Hex-Rays output, unmodified: 00562310.c
// RVA 0x562310  EA 0x1E5DD162310  size 1067
// name sub_1E5DD162310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162310(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v6; // bl
  __int64 v7; // rbp
  unsigned __int64 v8; // r15
  int v9; // ecx
  const char *v10; // r8
  int v11; // eax
  unsigned int v12; // eax
  BOOL v13; // ebx
  int v14; // eax
  int v15; // eax
  unsigned __int64 v16; // r15
  __int64 v17; // r12
  int v18; // eax
  __int64 v19; // rdi
  int v20; // eax
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // rbx
  _BYTE *v24; // r11
  unsigned __int64 v25; // r8
  char v26; // al
  unsigned __int8 v27; // dl
  unsigned __int8 v28; // cl
  unsigned __int8 v29; // dl
  char v30; // al
  unsigned __int64 i; // r9
  unsigned __int64 v32; // r8
  char v33; // al
  unsigned __int8 v34; // dl
  unsigned __int8 v35; // cl
  unsigned __int8 v36; // dl
  char v37; // al
  unsigned __int64 v38; // rsi
  __int64 v39; // rax
  unsigned __int8 v40; // di
  unsigned __int8 v41; // cl
  unsigned __int8 v42; // di
  unsigned __int8 v43; // cl
  char v44; // al
  char v45; // al
  int v46; // eax
  __int64 v48; // [rsp+20h] [rbp-168h] BYREF
  char *v49; // [rsp+28h] [rbp-160h] BYREF
  __int64 v50; // [rsp+30h] [rbp-158h]
  _BYTE v51[6]; // [rsp+38h] [rbp-150h] BYREF
  char v52; // [rsp+3Eh] [rbp-14Ah] BYREF
  _BYTE v53[256]; // [rsp+40h] [rbp-148h] BYREF

  v3 = a3;
  v50 = a3;
  v48 = 0;
  v6 = 0;
  memset(v53, 0, sizeof(v53));
  v7 = v3;
  v8 = a2;
  if ( !v3 )
    return (unsigned int)(a2 - v8);
  v9 = 4722688;
  while ( 1 )
  {
    if ( !*(_QWORD *)(v7 + 16) )
      goto LABEL_65;
    if ( v7 != v3 )
    {
      v10 = ", ";
      if ( v6 )
        v10 = (const char *)&unk_1E5DD2244B8;
      v11 = sub_1E5DCC2B4F0(a1, v8, (int)v10);
      if ( v11 < 0 || v11 >= v8 )
        return 4294956672LL;
      v8 -= v11;
      v9 = 4722688;
      a1 += v11;
    }
    v12 = *(_DWORD *)(v7 + 24);
    v13 = v12 > 0x16 || !_bittest(&v9, v12);
    if ( (unsigned int)sub_1E5DD11E980(v7, &v48) )
    {
      v15 = sub_1E5DD11EE00(a1, v8, v7);
      if ( v15 <= 0 )
      {
        if ( v15 == -11 )
          return 4294956672LL;
        v14 = sub_1E5DCC2B4F0(a1, v8, (int)&unk_1E5DD2244C0);
      }
      else
      {
        v8 -= v15;
        a1 += v15;
        v14 = sub_1E5DCC2B4F0(a1, v8, (int)"=");
        v13 = 1;
      }
    }
    else
    {
      v14 = sub_1E5DCC2B4F0(a1, v8, (int)&unk_1E5DD2244BC, v48);
    }
    if ( v14 < 0 || v14 >= v8 )
      return 4294956672LL;
    v16 = v8 - v14;
    v17 = v14 + a1;
    if ( v13 )
    {
      v53[0] = 35;
      v49 = &v52;
      v18 = sub_1E5DD12FFB0(&v49, (__int64)v51, *(_QWORD *)(v7 + 32));
      if ( v18 < 0 )
        return 4294967186LL;
      v19 = v18;
      v20 = sub_1E5DD1301B0((__int64 *)&v49, (__int64)v51, *(_BYTE *)(v7 + 24));
      if ( v20 < 0 )
        return 4294967186LL;
      v21 = 0;
      v22 = v20 + v19;
      v23 = 1;
      if ( v22 )
      {
        v24 = &v51[6LL - v20 - v19];
        do
        {
          v25 = v23 + 1;
          if ( v23 + 1 >= 0xFF )
            return 4294956672LL;
          v26 = 48;
          v27 = v24[v21];
          v28 = v27 >> 4;
          v29 = v27 & 0xF;
          if ( v28 >= 0xAu )
            v26 = 55;
          v53[v23] = v28 + v26;
          v30 = 48;
          v23 += 2LL;
          if ( v29 >= 0xAu )
            v30 = 55;
          ++v21;
          v53[v25] = v29 + v30;
        }
        while ( v21 < v22 );
      }
      for ( i = 0; i < *(_QWORD *)(v7 + 32); v53[v32] = v36 + v37 )
      {
        v32 = v23 + 1;
        if ( v23 + 1 >= 0xFF )
          return 4294956672LL;
        v33 = 48;
        v34 = *(_BYTE *)(i + *(_QWORD *)(v7 + 40));
        v35 = v34 >> 4;
        v36 = v34 & 0xF;
        if ( v35 >= 0xAu )
          v33 = 55;
        v53[v23] = v35 + v33;
        v37 = 48;
        v23 += 2LL;
        if ( v36 >= 0xAu )
          v37 = 55;
        ++i;
      }
LABEL_60:
      if ( v23 >= 0x100 )
        sub_1E5DD09CAD8();
      v3 = v50;
      goto LABEL_62;
    }
    v38 = 0;
    v23 = 0;
    if ( *(_QWORD *)(v7 + 32) )
      break;
LABEL_62:
    v53[v23] = 0;
    v46 = sub_1E5DCC2B4F0(v17, v16, (int)"%s", v53, v48);
    if ( v46 < 0 || v46 >= v16 )
      return 4294956672LL;
    v6 = *(_BYTE *)(v7 + 56);
    v8 = v16 - v46;
    a1 = v46 + v17;
    v9 = 4722688;
LABEL_65:
    v7 = *(_QWORD *)(v7 + 48);
    if ( !v7 )
      return (unsigned int)(a2 - v8);
  }
  while ( v23 < 0xFF )
  {
    v39 = *(_QWORD *)(v7 + 40);
    v40 = *(_BYTE *)(v38 + v39);
    if ( !v40 )
      return 4294958208LL;
    if ( sub_1E5DD0BDD7C((__int64)",=+<>;\"\\", *(_BYTE *)(v38 + v39))
      || !v38 && sub_1E5DD0BDD7C((__int64)"# ", v40)
      || v38 == *(_QWORD *)(v7 + 32) - 1LL && v40 == 32 )
    {
      if ( v23 + 1 >= 0xFF )
        return 4294956672LL;
      v53[v23++] = 92;
    }
    if ( (unsigned __int8)(v40 - 32) > 0x5Eu )
    {
      if ( v23 + 3 >= 0xFF )
        return 4294956672LL;
      v53[v23] = 92;
      v41 = v40;
      v42 = v40 >> 4;
      v43 = v41 & 0xF;
      v44 = 48;
      if ( v42 >= 0xAu )
        v44 = 55;
      v53[v23 + 1] = v42 + v44;
      v23 += 2LL;
      v45 = 48;
      if ( v43 >= 0xAu )
        v45 = 55;
      v53[v23] = v43 + v45;
    }
    else
    {
      v53[v23] = v40;
    }
    ++v38;
    ++v23;
    if ( v38 >= *(_QWORD *)(v7 + 32) )
      goto LABEL_60;
  }
  return 4294956672LL;
}

