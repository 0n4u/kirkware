// RVA 0x24f60  size 843 B  kind function
// class -
// symbol sub_1E5DCC24F60  category unclassified
// body is Hex-Rays output, unmodified: 00024f60.c
// RVA 0x24F60  EA 0x1E5DCC24F60  size 843
// name sub_1E5DCC24F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC24F60(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // edx
  __int64 i; // rsi
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // r14
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  int v14; // ebp
  char v15; // r9
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // rcx
  _QWORD **v18; // rdx
  char v19; // r14
  char *v20; // r14
  char *j; // rsi
  char v22; // bp
  unsigned __int8 *v24; // [rsp+40h] [rbp-28h] BYREF
  __int64 v25; // [rsp+48h] [rbp-20h]
  char v26; // [rsp+70h] [rbp+8h] BYREF

  v3 = a3;
  v6 = **a1;
  if ( *a1[1] )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    v7 = *(_QWORD *)(v3 + 8);
    *(_BYTE *)(v7 + *(_QWORD *)(v3 + 16)) = 45;
LABEL_13:
    ++*(_QWORD *)(v3 + 16);
    goto LABEL_14;
  }
  v7 = (unsigned int)(v6 - 1);
  if ( !(_DWORD)v7 )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    v7 = *(_QWORD *)(v3 + 8);
    *(_BYTE *)(v7 + *(_QWORD *)(v3 + 16)) = 43;
    goto LABEL_13;
  }
  if ( (_DWORD)v7 == 2 )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    v7 = *(_QWORD *)(v3 + 8);
    *(_BYTE *)(v7 + *(_QWORD *)(v3 + 16)) = 32;
    goto LABEL_13;
  }
LABEL_14:
  if ( *a1[2] )
  {
    v7 = *(unsigned int *)a1[4];
    v8 = *(_DWORD *)a1[3];
    if ( v8 < (int)v7 )
    {
      v7 = (unsigned int)(v7 - v8);
      for ( i = (int)v7; i > 0; --i )
      {
        if ( (unsigned __int64)(*(_QWORD *)(v3 + 16) + 1LL) > *(_QWORD *)(v3 + 24) )
          (**(void (__fastcall ***)(__int64))v3)(v3);
        v7 = *(_QWORD *)(v3 + 16);
        *(_BYTE *)(v7 + *(_QWORD *)(v3 + 8)) = 48;
        ++*(_QWORD *)(v3 + 16);
      }
    }
  }
  if ( a1[4][12] )
  {
    v10 = *(_QWORD *)a1[5];
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 8);
      v25 = v11;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    }
    else
    {
      LOBYTE(v7) = 1;
      v11 = sub_1E5DD09FDC8(v7);
      v25 = v11;
    }
    v12 = sub_1E5DCC21D70((__int64)&v24);
    if ( v11 )
    {
      v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v13 )
        (**v13)(v13, 1);
    }
    v14 = *(_DWORD *)a1[9];
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
    v16 = a1[8];
    v17 = v16;
    if ( *((_QWORD *)v16 + 3) > 0xFu )
      v17 = *(unsigned __int8 **)v16;
    v24 = v17;
    v25 = *((_QWORD *)v16 + 2);
    v3 = *(_QWORD *)sub_1E5DCC27E30(
                      (unsigned int)&v26,
                      *(_QWORD *)a1[6],
                      *(_QWORD *)a1[7],
                      (unsigned int)&v24,
                      v15,
                      v14,
                      v3);
    if ( *(_QWORD *)a1[10] != *(_QWORD *)a1[11] || (v18 = (_QWORD **)(a1 + 6), *a1[12]) )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v12 + 24LL))(v12, v18);
      v18 = (_QWORD **)(a1 + 6);
      if ( (unsigned __int64)(*(_QWORD *)(v3 + 16) + 1LL) > *(_QWORD *)(v3 + 24) )
      {
        (**(void (__fastcall ***)(__int64, __int64))v3)(v3, *(_QWORD *)(v3 + 16) + 1LL);
        v18 = (_QWORD **)(a1 + 6);
      }
      *(_BYTE *)(*(_QWORD *)(v3 + 8) + (*(_QWORD *)(v3 + 16))++) = v19;
      *a1[12] = 0;
    }
    *(_QWORD *)a1[6] = *(_QWORD *)a1[7];
    if ( *(_QWORD *)a1[10] != *(_QWORD *)a1[11] )
      ++**v18;
  }
  v20 = *(char **)a1[13];
  for ( j = *(char **)a1[6]; j != v20; ++j )
  {
    v22 = *j;
    if ( (unsigned __int64)(*(_QWORD *)(v3 + 16) + 1LL) > *(_QWORD *)(v3 + 24) )
      (**(void (__fastcall ***)(__int64))v3)(v3);
    *(_BYTE *)(*(_QWORD *)(v3 + 16) + *(_QWORD *)(v3 + 8)) = v22;
    ++*(_QWORD *)(v3 + 16);
  }
  if ( a1[4][11] && *a1[12] )
  {
    if ( (unsigned __int64)(*(_QWORD *)(v3 + 16) + 1LL) > *(_QWORD *)(v3 + 24) )
      (**(void (__fastcall ***)(__int64))v3)(v3);
    *(_BYTE *)(*(_QWORD *)(v3 + 8) + (*(_QWORD *)(v3 + 16))++) = 46;
  }
  for ( ; *(int *)a1[14] > 0; --*(_DWORD *)a1[14] )
  {
    if ( (unsigned __int64)(*(_QWORD *)(v3 + 16) + 1LL) > *(_QWORD *)(v3 + 24) )
      (**(void (__fastcall ***)(__int64))v3)(v3);
    *(_BYTE *)(*(_QWORD *)(v3 + 16) + *(_QWORD *)(v3 + 8)) = 48;
    ++*(_QWORD *)(v3 + 16);
  }
  sub_1E5DCC27FD0(a2, *(_QWORD *)a1[13], *(_QWORD *)a1[11], v3);
  return a2;
}

