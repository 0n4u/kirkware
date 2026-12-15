// RVA 0x24F60  EA 0x1E5DCC24F60  size 843
// name sub_1E5DCC24F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC24F60(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  __int64 i; // rsi
  __int64 v12; // rsi
  struct std::locale::_Locimp *v13; // rsi
  struct std::_Facet_base *v14; // r14
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  int v16; // ebp
  char v17; // r9
  unsigned __int8 *v18; // rax
  unsigned __int8 *v19; // rcx
  _QWORD **v20; // rdx
  char v21; // r14
  char *v22; // r14
  char *j; // rsi
  char v24; // bp
  unsigned __int8 *v26; // [rsp+40h] [rbp-28h] BYREF
  struct std::locale::_Locimp *v27; // [rsp+48h] [rbp-20h]
  char v28; // [rsp+70h] [rbp+8h] BYREF

  v3 = a3;
  v6 = **a1;
  if ( *a1[1] )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    *(_BYTE *)(*(_QWORD *)(v3 + 8) + *(_QWORD *)(v3 + 16)) = 45;
LABEL_13:
    ++*(_QWORD *)(v3 + 16);
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    *(_BYTE *)(*(_QWORD *)(v3 + 8) + *(_QWORD *)(v3 + 16)) = 43;
    goto LABEL_13;
  }
  if ( v7 == 2 )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    *(_BYTE *)(*(_QWORD *)(v3 + 8) + *(_QWORD *)(v3 + 16)) = 32;
    goto LABEL_13;
  }
LABEL_14:
  if ( *a1[2] )
  {
    v8 = *(_DWORD *)a1[4];
    v9 = *(_DWORD *)a1[3];
    if ( v9 < v8 )
    {
      v10 = v8 - v9;
      for ( i = v10; i > 0; --i )
      {
        if ( (unsigned __int64)(*(_QWORD *)(v3 + 16) + 1LL) > *(_QWORD *)(v3 + 24) )
          (**(void (__fastcall ***)(__int64))v3)(v3);
        *(_BYTE *)(*(_QWORD *)(v3 + 16) + *(_QWORD *)(v3 + 8)) = 48;
        ++*(_QWORD *)(v3 + 16);
      }
    }
  }
  if ( a1[4][12] )
  {
    v12 = *(_QWORD *)a1[5];
    if ( v12 )
    {
      v13 = *(struct std::locale::_Locimp **)(v12 + 8);
      v27 = v13;
      (*(void (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    else
    {
      v13 = std::locale::_Init(1);
      v27 = v13;
    }
    v14 = sub_1E5DCC21D70(&v26);
    if ( v13 )
    {
      v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v15 )
        (**v15)(v15, 1);
    }
    v16 = *(_DWORD *)a1[9];
    v17 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v14 + 32LL))(v14);
    v18 = a1[8];
    v19 = v18;
    if ( *((_QWORD *)v18 + 3) > 0xFu )
      v19 = *(unsigned __int8 **)v18;
    v26 = v19;
    v27 = *((struct std::locale::_Locimp **)v18 + 2);
    v3 = *(_QWORD *)sub_1E5DCC27E30(
                      (unsigned int)&v28,
                      *(_QWORD *)a1[6],
                      *(_QWORD *)a1[7],
                      (unsigned int)&v26,
                      v17,
                      v16,
                      v3);
    if ( *(_QWORD *)a1[10] != *(_QWORD *)a1[11] || (v20 = (_QWORD **)(a1 + 6), *a1[12]) )
    {
      v21 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, _QWORD **))(*(_QWORD *)v14 + 24LL))(v14, v20);
      v20 = (_QWORD **)(a1 + 6);
      if ( (unsigned __int64)(*(_QWORD *)(v3 + 16) + 1LL) > *(_QWORD *)(v3 + 24) )
      {
        (**(void (__fastcall ***)(__int64, __int64))v3)(v3, *(_QWORD *)(v3 + 16) + 1LL);
        v20 = (_QWORD **)(a1 + 6);
      }
      *(_BYTE *)(*(_QWORD *)(v3 + 8) + (*(_QWORD *)(v3 + 16))++) = v21;
      *a1[12] = 0;
    }
    *(_QWORD *)a1[6] = *(_QWORD *)a1[7];
    if ( *(_QWORD *)a1[10] != *(_QWORD *)a1[11] )
      ++**v20;
  }
  v22 = *(char **)a1[13];
  for ( j = *(char **)a1[6]; j != v22; ++j )
  {
    v24 = *j;
    if ( (unsigned __int64)(*(_QWORD *)(v3 + 16) + 1LL) > *(_QWORD *)(v3 + 24) )
      (**(void (__fastcall ***)(__int64))v3)(v3);
    *(_BYTE *)(*(_QWORD *)(v3 + 16) + *(_QWORD *)(v3 + 8)) = v24;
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

