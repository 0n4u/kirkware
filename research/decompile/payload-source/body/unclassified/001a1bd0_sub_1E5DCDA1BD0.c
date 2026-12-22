// RVA 0x1a1bd0  size 906 B  kind function
// class -
// symbol sub_1E5DCDA1BD0  category unclassified
// body is Hex-Rays output, unmodified: 001a1bd0.c
// RVA 0x1A1BD0  EA 0x1E5DCDA1BD0  size 906
// name sub_1E5DCDA1BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDA1BD0(__int64 a1)
{
  __int64 v2; // r10
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int *v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned int *v14; // rsi
  __int64 v15; // rdi
  int v16; // r9d
  int v17; // edx
  unsigned int v18; // r10d
  __int64 result; // rax
  void *v20; // rcx
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  _QWORD v24[3]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v25[424]; // [rsp+68h] [rbp-98h] BYREF

  sub_1E5DCD975B0();
  v3 = qword_1E5DD76B658;
  if ( a1 > (unsigned __int64)(0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5)) )
    a1 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
  v4 = qword_1E5DD76B650 + 416 * a1;
  if ( qword_1E5DD76B658 == qword_1E5DD76B660 )
  {
    sub_1E5DCCD3730(&qword_1E5DD76B650, qword_1E5DD76B650 + 416 * a1);
  }
  else if ( v4 == qword_1E5DD76B658 )
  {
    sub_1E5DCCD59F0(qword_1E5DD76B658, v2);
    qword_1E5DD76B658 += 416;
  }
  else
  {
    v24[2] = &qword_1E5DD76B650;
    sub_1E5DCCD59F0((__int64)v25, v2);
    v5 = v3 - 416;
    sub_1E5DCCC15E0(v3, v3 - 416);
    qword_1E5DD76B658 += 416;
    if ( v3 - 416 != v4 )
    {
      do
      {
        v5 -= 416;
        v3 -= 416;
        sub_1E5DCDAED90(v3, v5);
      }
      while ( v5 != v4 );
    }
    sub_1E5DCDAED90(v4, v25);
    sub_1E5DCCC1570((__int64)v25);
  }
  v21 = 0;
  v22 = 0;
  v6 = (qword_1E5DD76B748 - qword_1E5DD76B740) >> 2;
  if ( v6 )
  {
    if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v7 = 4 * v6;
    *(_QWORD *)&v21 = operator_new(v7);
    v22 = v21 + v7;
    v8 = qword_1E5DD76B748 - qword_1E5DD76B740;
    memmove((void *)v21, (const void *)qword_1E5DD76B740, qword_1E5DD76B748 - qword_1E5DD76B740);
    *((_QWORD *)&v21 + 1) = v21 + 4 * (v8 >> 2);
  }
  v23 = qword_1E5DD76B758;
  if ( a1 >= 0 )
    v9 = v21 + 4 * ((unsigned __int64)a1 >> 5);
  else
    v9 = v21 - (4 * ((unsigned __int64)~a1 >> 5) + 4);
  v24[0] = v9;
  v24[1] = a1 & 0x1F;
  v10 = sub_1E5DCC4F250((__int64)&v21, v24, 1u);
  if ( v10 >= 0 )
    v11 = (unsigned int *)(v21 + 4 * ((unsigned __int64)v10 >> 5));
  else
    v11 = (unsigned int *)(v21 - (4 * ((unsigned __int64)~v10 >> 5) + 4));
  v12 = v10 & 0x1F;
  v13 = (unsigned __int64)(v12 + 1) >> 5;
  v14 = &v11[v13];
  v15 = ((_DWORD)v12 + 1) & 0x1F;
  if ( v11 != v14 || v12 != v15 )
  {
    v16 = -1 << v12;
    v17 = ~(-1 << v12);
    v18 = *v11;
    if ( v11 == v14 )
    {
      *v11 = (0xFFFFFFFF >> (32 - v15)) & v16 | v18 & (v17 | ~(0xFFFFFFFF >> (32 - v15)));
    }
    else
    {
      *v11 = v16 | v18 & v17;
      memset(v11 + 1, 255, 4 * v13 - 4);
      if ( v15 )
        *v14 = (0xFFFFFFFF >> (32 - v15)) | *v14 & ~(0xFFFFFFFF >> (32 - v15));
    }
  }
  sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B740, (const void **)&v21);
  qword_1E5DD76B758 = v23;
  sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B700, (const void **)&v21);
  qword_1E5DD76B718 = v23;
  result = sub_1E5DCDA19E0();
  v20 = (void *)v21;
  if ( (_QWORD)v21 )
  {
    if ( ((v22 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v20 = *(void **)(v21 - 8);
      if ( (unsigned __int64)(v21 - (_QWORD)v20 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v20);
  }
  return result;
}

