// RVA 0x27740  size 558 B  kind function
// class -
// symbol sub_1E5DCC27740  category unclassified
// body is Hex-Rays output, unmodified: 00027740.c
// RVA 0x27740  EA 0x1E5DCC27740  size 558
// name sub_1E5DCC27740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC27740(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // rdi
  char *v10; // r14
  char v11; // bp
  int v12; // edx
  __int64 i; // rdi
  int v14; // ebp
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rax
  char v18; // al
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  void (__fastcall ***v21)(_QWORD, __int64); // rax
  _BYTE v23[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v24; // [rsp+48h] [rbp-30h]
  _QWORD v25[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 10LL);
  if ( **(__int64 **)(a1 + 16) >= 0 )
  {
    v7 = (unsigned int)(v6 - 1);
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 != 2 )
        goto LABEL_14;
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
        (**(void (__fastcall ***)(__int64))a3)(a3);
      v7 = *(_QWORD *)(a3 + 8);
      *(_BYTE *)(v7 + *(_QWORD *)(a3 + 16)) = 32;
    }
    else
    {
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
        (**(void (__fastcall ***)(__int64))a3)(a3);
      v7 = *(_QWORD *)(a3 + 8);
      *(_BYTE *)(v7 + *(_QWORD *)(a3 + 16)) = 43;
    }
  }
  else
  {
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    v7 = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(v7 + *(_QWORD *)(a3 + 16)) = 45;
  }
  ++*(_QWORD *)(a3 + 16);
LABEL_14:
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(char **)v8;
  v10 = (char *)(*(_QWORD *)v8 + *(_QWORD *)(v8 + 8));
  if ( *(char **)v8 != v10 )
  {
    do
    {
      v11 = *v9;
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
        (**(void (__fastcall ***)(__int64))a3)(a3);
      v7 = *(_QWORD *)(a3 + 16);
      *(_BYTE *)(v7 + *(_QWORD *)(a3 + 8)) = v11;
      ++*(_QWORD *)(a3 + 16);
      ++v9;
    }
    while ( v9 != v10 );
  }
  if ( **(_BYTE **)(a1 + 32) )
  {
    v7 = **(unsigned int **)(a1 + 8);
    v12 = **(_DWORD **)(a1 + 40);
    if ( v12 < (int)v7 )
    {
      v7 = (unsigned int)(v7 - v12);
      for ( i = (int)v7; i > 0; --i )
      {
        if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
          (**(void (__fastcall ***)(__int64))a3)(a3);
        v7 = *(_QWORD *)(a3 + 16);
        *(_BYTE *)(v7 + *(_QWORD *)(a3 + 8)) = 48;
        ++*(_QWORD *)(a3 + 16);
      }
    }
  }
  v14 = **(_DWORD **)(a1 + 48);
  if ( v14 <= 0 )
  {
    sub_1E5DCC27FD0(a2, **(_QWORD **)(a1 + 56), *(_QWORD *)a1, a3);
  }
  else
  {
    v15 = **(_QWORD **)(a1 + 72);
    if ( v15 )
    {
      v16 = *(_QWORD *)(v15 + 8);
      v24 = v16;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
    else
    {
      LOBYTE(v7) = 1;
      v16 = sub_1E5DD09FDC8(v7);
      v24 = v16;
    }
    v17 = sub_1E5DCC21D70((__int64)v23);
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
    v19 = *(_QWORD **)(a1 + 64);
    v20 = v19;
    if ( v19[3] > 0xFu )
      v20 = (_QWORD *)*v19;
    v25[0] = v20;
    v25[1] = v19[2];
    sub_1E5DCC27E30(a2, **(_QWORD **)(a1 + 56), *(_QWORD *)a1, (unsigned int)v25, v18, v14, a3);
    if ( v16 )
    {
      v21 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v21 )
        (**v21)(v21, 1);
    }
  }
  return a2;
}

