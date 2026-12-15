// RVA 0x264B0  EA 0x1E5DCC264B0  size 510
// name sub_1E5DCC264B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC264B0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ecx
  __int64 v7; // rax
  char *v8; // rdi
  char *v9; // r14
  char v10; // bp
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  __int64 i; // rdi
  int v15; // ebp
  __int64 v16; // rdi
  struct std::locale::_Locimp *v17; // rdi
  struct std::_Facet_base *v18; // rax
  char v19; // al
  _QWORD *v20; // rcx
  _QWORD *v21; // rdx
  void (__fastcall ***v22)(_QWORD, __int64); // rax
  __int64 v24; // [rsp+40h] [rbp-38h] BYREF
  struct std::locale::_Locimp *v25; // [rsp+48h] [rbp-30h]
  _QWORD v26[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 10LL) - 1;
  if ( v6 )
  {
    if ( v6 != 2 )
      goto LABEL_10;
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
  ++*(_QWORD *)(a3 + 16);
LABEL_10:
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *(char **)v7;
  v9 = (char *)(*(_QWORD *)v7 + *(_QWORD *)(v7 + 8));
  if ( *(char **)v7 != v9 )
  {
    do
    {
      v10 = *v8;
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
        (**(void (__fastcall ***)(__int64))a3)(a3);
      *(_BYTE *)(*(_QWORD *)(a3 + 16) + *(_QWORD *)(a3 + 8)) = v10;
      ++*(_QWORD *)(a3 + 16);
      ++v8;
    }
    while ( v8 != v9 );
  }
  if ( **(_BYTE **)(a1 + 32) )
  {
    v11 = **(_DWORD **)(a1 + 8);
    v12 = **(_DWORD **)(a1 + 40);
    if ( v12 < v11 )
    {
      v13 = v11 - v12;
      for ( i = v13; i > 0; --i )
      {
        if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
          (**(void (__fastcall ***)(__int64))a3)(a3);
        *(_BYTE *)(*(_QWORD *)(a3 + 16) + *(_QWORD *)(a3 + 8)) = 48;
        ++*(_QWORD *)(a3 + 16);
      }
    }
  }
  v15 = **(_DWORD **)(a1 + 48);
  if ( v15 <= 0 )
  {
    sub_1E5DCC27FD0(a2, **(_QWORD **)(a1 + 56), *(_QWORD *)a1, a3);
  }
  else
  {
    v16 = **(_QWORD **)(a1 + 72);
    if ( v16 )
    {
      v17 = *(struct std::locale::_Locimp **)(v16 + 8);
      v25 = v17;
      (*(void (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v17 + 8LL))(v17);
    }
    else
    {
      v17 = std::locale::_Init(1);
      v25 = v17;
    }
    v18 = sub_1E5DCC21D70(&v24);
    v19 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v18 + 32LL))(v18);
    v20 = *(_QWORD **)(a1 + 64);
    v21 = v20;
    if ( v20[3] > 0xFu )
      v21 = (_QWORD *)*v20;
    v26[0] = v21;
    v26[1] = v20[2];
    sub_1E5DCC27E30(a2, **(_QWORD **)(a1 + 56), *(_QWORD *)a1, (unsigned int)v26, v19, v15, a3);
    if ( v17 )
    {
      v22 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( v22 )
        (**v22)(v22, 1);
    }
  }
  return a2;
}

