// RVA 0x264b0  size 510 B  kind function
// class -
// symbol sub_1E5DCC264B0  category unclassified
// body is Hex-Rays output, unmodified: 000264b0.c
// RVA 0x264B0  EA 0x1E5DCC264B0  size 510
// name sub_1E5DCC264B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC264B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  char *v8; // rdi
  char *v9; // r14
  char v10; // bp
  int v11; // edx
  __int64 i; // rdi
  int v13; // ebp
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rax
  char v17; // al
  _QWORD *v18; // rcx
  _QWORD *v19; // rdx
  void (__fastcall ***v20)(_QWORD, __int64); // rax
  _BYTE v22[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h]
  _QWORD v24[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 10LL) - 1;
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 != 2 )
      goto LABEL_10;
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    v6 = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(v6 + *(_QWORD *)(a3 + 16)) = 32;
  }
  else
  {
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    v6 = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(v6 + *(_QWORD *)(a3 + 16)) = 43;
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
      v6 = *(_QWORD *)(a3 + 16);
      *(_BYTE *)(v6 + *(_QWORD *)(a3 + 8)) = v10;
      ++*(_QWORD *)(a3 + 16);
      ++v8;
    }
    while ( v8 != v9 );
  }
  if ( **(_BYTE **)(a1 + 32) )
  {
    v6 = **(unsigned int **)(a1 + 8);
    v11 = **(_DWORD **)(a1 + 40);
    if ( v11 < (int)v6 )
    {
      v6 = (unsigned int)(v6 - v11);
      for ( i = (int)v6; i > 0; --i )
      {
        if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
          (**(void (__fastcall ***)(__int64))a3)(a3);
        v6 = *(_QWORD *)(a3 + 16);
        *(_BYTE *)(v6 + *(_QWORD *)(a3 + 8)) = 48;
        ++*(_QWORD *)(a3 + 16);
      }
    }
  }
  v13 = **(_DWORD **)(a1 + 48);
  if ( v13 <= 0 )
  {
    sub_1E5DCC27FD0(a2, **(_QWORD **)(a1 + 56), *(_QWORD *)a1, a3);
  }
  else
  {
    v14 = **(_QWORD **)(a1 + 72);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 8);
      v23 = v15;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    }
    else
    {
      LOBYTE(v6) = 1;
      v15 = sub_1E5DD09FDC8(v6);
      v23 = v15;
    }
    v16 = sub_1E5DCC21D70((__int64)v22);
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
    v18 = *(_QWORD **)(a1 + 64);
    v19 = v18;
    if ( v18[3] > 0xFu )
      v19 = (_QWORD *)*v18;
    v24[0] = v19;
    v24[1] = v18[2];
    sub_1E5DCC27E30(a2, **(_QWORD **)(a1 + 56), *(_QWORD *)a1, (unsigned int)v24, v17, v13, a3);
    if ( v15 )
    {
      v20 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v20 )
        (**v20)(v20, 1);
    }
  }
  return a2;
}

