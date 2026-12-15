// RVA 0x489d50  size 548 B  kind function
// class -
// symbol sub_1E5DD089D50  category unclassified
// body is Hex-Rays output, unmodified: 00489d50.c
// RVA 0x489D50  EA 0x1E5DD089D50  size 548
// name sub_1E5DD089D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD089D50(__int64 a1, __int64 a2, _QWORD *a3, __int64 (__fastcall *a4)(_QWORD), char a5)
{
  _QWORD *v6; // rbx
  __int64 v9; // rdx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r8
  char v12; // r10
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // ebx
  _QWORD *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-C8h] BYREF
  _QWORD v28[15]; // [rsp+28h] [rbp-C0h] BYREF

  v6 = a3;
  if ( !a3 )
    return 11;
  v9 = *a3;
  if ( *a3 == -1 )
    return 11;
  v10 = 0;
  v11 = 0;
  v12 = 1;
  do
  {
    v13 = 0;
    if ( v9 != 0x4000000000000001LL )
    {
      v14 = 0x4000000000000001LL;
      while ( v14 != -1 )
      {
        ++v13;
        v14 = qword_1E5DD1CB600[3 * v13];
        if ( v9 == v14 )
          goto LABEL_8;
      }
      return 8;
    }
LABEL_8:
    if ( !v12 )
      return 8;
    ++v11;
    v12 = qword_1E5DD1CB600[3 * v13 + 2];
    v10 += BYTE2(qword_1E5DD1CB600[3 * v13 + 2]);
    v9 = v6[2 * v11];
  }
  while ( v9 != -1 );
  if ( v11 > 4 || !BYTE1(qword_1E5DD1CB600[3 * v13 + 2]) || v10 > 3 )
    return 8;
  v15 = v11;
  v16 = 0;
  if ( a5 )
  {
    if ( v11 )
    {
      do
      {
        v17 = v15 - v16 - 1;
        v18 = a4(*v6);
        if ( !v18 || !*(_QWORD *)(v18 + 8) )
          return 8;
        ++v16;
        v19 = 3 * v17;
        v28[v19 - 1] = *v6;
        v28[v19] = *(_QWORD *)(v18 + 8);
        v20 = v6[1];
        v6 += 2;
        v28[v19 + 1] = v20;
      }
      while ( v16 < v15 );
    }
LABEL_18:
    v21 = 3 * v15;
    v28[v21 - 1] = -1;
    v28[v21] = 0;
    v22 = sub_1E5DD087AF0(a1, a2, &v27);
    if ( v22 )
      sub_1E5DD087A70(a1, a2);
    return v22;
  }
  else
  {
    if ( !v11 )
      goto LABEL_18;
    v24 = v28;
    while ( 1 )
    {
      v25 = a4(*v6);
      if ( !v25 || !*(_QWORD *)(v25 + 8) )
        return 8;
      ++v16;
      *(v24 - 1) = *v6;
      *v24 = *(_QWORD *)(v25 + 8);
      v26 = v6[1];
      v6 += 2;
      v24[1] = v26;
      v24 += 3;
      if ( v16 >= v15 )
        goto LABEL_18;
    }
  }
}

