// RVA 0x1ce330  size 604 B  kind function
// class -
// symbol sub_1E5DCDCE330  category crt-stl
// body is Hex-Rays output, unmodified: 001ce330.c
// RVA 0x1CE330  EA 0x1E5DCDCE330  size 604
// name sub_1E5DCDCE330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCDCE330(unsigned __int8 *a1, int a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rbx
  int v8; // r10d
  __int64 v9; // rdx
  _DWORD *v10; // rax
  __int16 v11; // cx
  _DWORD *v12; // rdi
  unsigned int v13; // r10d
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  int *v16; // rbx
  int v17; // eax
  int v18; // ecx
  int v19; // r8d
  int v20; // eax
  __int64 v21; // r8
  int v22; // r8d
  int v23; // eax
  _QWORD v25[7]; // [rsp+20h] [rbp-38h] BYREF
  char v26; // [rsp+68h] [rbp+10h] BYREF
  __int64 v27; // [rsp+70h] [rbp+18h]
  char *v28; // [rsp+78h] [rbp+20h]

  v4 = qword_1E5DD3EA8C8;
  v5 = sub_1E5DD0CB000(1000);
  v6 = qword_1E5DD3EA8C8;
  v7 = 0;
  if ( qword_1E5DD3EA8C8 )
  {
    v8 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
    v9 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
    v10 = (_DWORD *)(qword_1E5DD3EA8C8 + 24692 + 8 * v9);
    if ( *v10 != v8 )
    {
      v11 = ((int)v9 + 1) % 6;
      *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v11;
      v10 = (_DWORD *)(v6 + 8LL * v11 + 24692);
      *v10 = v8;
      v10[1] = 0;
    }
    ++*((_WORD *)v10 + 2);
    ++*(_DWORD *)(v6 + 24680);
  }
  v27 = v5;
  v28 = &v26;
  v25[0] = v5;
  if ( v5 )
    v12 = (_DWORD *)sub_1E5DCDC98B0(v5, v4, a1);
  else
    v12 = nullptr;
  v12[5] = a2;
  v13 = v12[4];
  v14 = *(_QWORD *)(v4 + 16432);
  v15 = *(int *)(v4 + 16424);
  if ( *(_DWORD *)(v4 + 16424) )
  {
    do
    {
      if ( *(_DWORD *)(v14 + 16 * (v15 >> 1)) >= v13 )
      {
        v15 >>= 1;
      }
      else
      {
        v14 += 16 * (v15 >> 1) + 16;
        v15 += -1LL - (v15 >> 1);
      }
    }
    while ( v15 );
  }
  if ( v14 == *(_QWORD *)(v4 + 16432) + 16LL * *(int *)(v4 + 16424) || *(_DWORD *)v14 != v13 )
  {
    LODWORD(v25[0]) = v12[4];
    v25[1] = v12;
    sub_1E5DCDDF340(v4 + 16424, v14, v25);
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v12;
  }
  if ( (a2 & 0x100) == 0 )
  {
    v7 = v12[165] == -1 ? sub_1E5DCDDDD40((unsigned int)v12[4]) : *(_QWORD *)(qword_1E5DD3EA8C8 + 24384) + (int)v12[165];
    if ( v7 )
      v12[165] = v7 - *(_DWORD *)(v4 + 24384);
  }
  sub_1E5DCDCE220((__int64)v12, v7);
  v16 = (int *)(v4 + 16360);
  v17 = *(_DWORD *)(v4 + 16360);
  v18 = *(_DWORD *)(v4 + 16364);
  if ( (a2 & 0x2000) != 0 && v17 )
  {
    if ( v17 == v18 )
    {
      v19 = v17 + 1;
      if ( v18 )
        v20 = v18 + v18 / 2;
      else
        v20 = 8;
      if ( v20 > v19 )
        v19 = v20;
      sub_1E5DCDDF040(v4 + 16360, (unsigned int)v19);
    }
    v21 = *v16;
    if ( v21 > 0 )
      memmove((void *)(*(_QWORD *)(v4 + 16368) + 8LL), *(const void **)(v4 + 16368), 8 * v21);
    **(_QWORD **)(v4 + 16368) = v12;
  }
  else
  {
    if ( v17 == v18 )
    {
      v22 = v17 + 1;
      if ( v18 )
        v23 = v18 + v18 / 2;
      else
        v23 = 8;
      if ( v23 > v22 )
        v22 = v23;
      sub_1E5DCDDF040(v4 + 16360, (unsigned int)v22);
    }
    *(_QWORD *)(*(_QWORD *)(v4 + 16368) + 8LL * *v16) = v12;
  }
  ++*v16;
  return v12;
}

