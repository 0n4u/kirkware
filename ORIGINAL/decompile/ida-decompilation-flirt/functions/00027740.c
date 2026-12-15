// RVA 0x27740  EA 0x1E5DCC27740  size 558
// name sub_1E5DCC27740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC27740(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rax
  char *v9; // rdi
  char *v10; // r14
  char v11; // bp
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  __int64 i; // rdi
  int v16; // ebp
  __int64 v17; // rdi
  struct std::locale::_Locimp *v18; // rdi
  struct std::_Facet_base *v19; // rax
  char v20; // al
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  void (__fastcall ***v23)(_QWORD, __int64); // rax
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  struct std::locale::_Locimp *v26; // [rsp+48h] [rbp-30h]
  _QWORD v27[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 10LL);
  if ( **(__int64 **)(a1 + 16) >= 0 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 2 )
        goto LABEL_14;
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
        (**(void (__fastcall ***)(__int64))a3)(a3);
      *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)(a3 + 16)) = 32;
    }
    else
    {
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
        (**(void (__fastcall ***)(__int64))a3)(a3);
      *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)(a3 + 16)) = 43;
    }
  }
  else
  {
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)(a3 + 16)) = 45;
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
      *(_BYTE *)(*(_QWORD *)(a3 + 16) + *(_QWORD *)(a3 + 8)) = v11;
      ++*(_QWORD *)(a3 + 16);
      ++v9;
    }
    while ( v9 != v10 );
  }
  if ( **(_BYTE **)(a1 + 32) )
  {
    v12 = **(_DWORD **)(a1 + 8);
    v13 = **(_DWORD **)(a1 + 40);
    if ( v13 < v12 )
    {
      v14 = v12 - v13;
      for ( i = v14; i > 0; --i )
      {
        if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
          (**(void (__fastcall ***)(__int64))a3)(a3);
        *(_BYTE *)(*(_QWORD *)(a3 + 16) + *(_QWORD *)(a3 + 8)) = 48;
        ++*(_QWORD *)(a3 + 16);
      }
    }
  }
  v16 = **(_DWORD **)(a1 + 48);
  if ( v16 <= 0 )
  {
    sub_1E5DCC27FD0(a2, **(_QWORD **)(a1 + 56), *(_QWORD *)a1, a3);
  }
  else
  {
    v17 = **(_QWORD **)(a1 + 72);
    if ( v17 )
    {
      v18 = *(struct std::locale::_Locimp **)(v17 + 8);
      v26 = v18;
      (*(void (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v18 + 8LL))(v18);
    }
    else
    {
      v18 = std::locale::_Init(1);
      v26 = v18;
    }
    v19 = sub_1E5DCC21D70(&v25);
    v20 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v19 + 32LL))(v19);
    v21 = *(_QWORD **)(a1 + 64);
    v22 = v21;
    if ( v21[3] > 0xFu )
      v22 = (_QWORD *)*v21;
    v27[0] = v22;
    v27[1] = v21[2];
    sub_1E5DCC27E30(a2, **(_QWORD **)(a1 + 56), *(_QWORD *)a1, (unsigned int)v27, v20, v16, a3);
    if ( v18 )
    {
      v23 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( v23 )
        (**v23)(v23, 1);
    }
  }
  return a2;
}

