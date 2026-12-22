// RVA 0x4e5bb8  size 638 B  kind function
// class -
// symbol sub_1E5DD0E5BB8  category crt-stl
// body is Hex-Rays output, unmodified: 004e5bb8.c
// RVA 0x4E5BB8  EA 0x1E5DD0E5BB8  size 638
// name sub_1E5DD0E5BB8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0E5BB8(_WORD *a1)
{
  void **v2; // r14
  __int64 v3; // rax
  void **v4; // r15
  unsigned __int16 *v5; // rax
  int v6; // r8d
  int v7; // edx
  __int64 v8; // rsi
  __int64 v9; // rcx
  void *v10; // rbx
  __int64 v11; // rax
  unsigned __int16 v12; // si
  __int16 *v13; // rbx
  int v14; // edi
  int v15; // ecx
  __int16 v16; // ax
  __int16 v17; // cx
  int v18; // eax
  bool v19; // zf
  int v20; // ebx
  int v21; // [rsp+78h] [rbp+48h] BYREF
  BOOL v22; // [rsp+80h] [rbp+50h] BYREF
  __int64 v23; // [rsp+88h] [rbp+58h] BYREF

  v2 = (void **)sub_1E5DD0E5540();
  v3 = sub_1E5DD0E5548();
  v21 = 0;
  v4 = (void **)v3;
  v22 = 0;
  if ( (unsigned int)sub_1E5DD0E55B0(&v21) || (unsigned int)sub_1E5DD0E5550(&v22) )
    goto LABEL_41;
  if ( !qword_1E5DD3E61C8 )
    goto LABEL_8;
  v5 = a1;
  do
  {
    v6 = *(unsigned __int16 *)((char *)v5 + (_BYTE *)qword_1E5DD3E61C8 - (_BYTE *)a1);
    v7 = *v5 - v6;
    if ( v7 )
      break;
    ++v5;
  }
  while ( v6 );
  if ( v7 )
  {
LABEL_8:
    v8 = -1;
    v9 = -1;
    do
      ++v9;
    while ( a1[v9] );
    v10 = sub_1E5DD0E0740(2 * v9 + 2);
    if ( !v10 )
    {
LABEL_11:
      sub_1E5DD0E06E0(nullptr);
      return;
    }
    sub_1E5DD0E06E0(qword_1E5DD3E61C8);
    qword_1E5DD3E61C8 = v10;
    do
      ++v8;
    while ( a1[v8] );
    if ( !(unsigned int)sub_1E5DD0E6670(v10, v8 + 1) )
    {
      memset(*v4, 0, 0x80u);
      memset(v4[1], 0, 0x80u);
      memset(*v2, 0, 0x40u);
      memset(v2[1], 0, 0x40u);
      sub_1E5DD0E5AD4((__int64)a1, (__int64)*v4, (int)*v2, 3);
      v11 = 3;
      do
      {
        if ( *a1 )
          ++a1;
        --v11;
      }
      while ( v11 );
      v12 = *a1;
      v13 = a1 + 1;
      v23 = 0;
      if ( v12 != 45 )
        v13 = a1;
      v14 = 3600 * sub_1E5DD0C6D68(v13, (__int16 *)&v23, 0xAu);
      v21 = v14;
      while ( *v13 == 43 || (unsigned __int16)(*v13 - 48) <= 9u )
        ++v13;
      if ( *v13 == 58 )
      {
        v15 = 60 * sub_1E5DD0C6D68(++v13, (__int16 *)&v23, 0xAu);
        v16 = *v13;
        v14 = v15 + v21;
        v21 += v15;
        if ( (unsigned __int16)v16 >= 0x30u )
        {
          v17 = v16;
          do
          {
            v16 = v17;
            if ( (unsigned __int16)v17 > 0x39u )
              break;
            v16 = *++v13;
            v17 = *v13;
          }
          while ( (unsigned __int16)*v13 >= 0x30u );
        }
        if ( v16 == 58 )
        {
          v18 = sub_1E5DD0C6D68(++v13, (__int16 *)&v23, 0xAu);
          v14 = v18 + v21;
          v21 += v18;
          while ( (unsigned __int16)*v13 >= 0x30u && (unsigned __int16)*v13 <= 0x39u )
            ++v13;
        }
      }
      if ( v12 == 45 )
      {
        v14 = -v14;
        v21 = v14;
      }
      v19 = *v13 == 0;
      v22 = *v13 != 0;
      if ( !v19 )
      {
        sub_1E5DD0E5AD4((__int64)v13, (__int64)v4[1], (int)v2[1], 3);
        v14 = v21;
      }
      *sub_1E5DD0E5538() = v14;
      v20 = v22;
      *sub_1E5DD0E5528() = v20;
      goto LABEL_11;
    }
LABEL_41:
    invalid_parameter_noinfo_noreturn();
  }
}

