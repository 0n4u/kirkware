// RVA 0x4bc080  size 385 B  kind function
// class -
// symbol sub_1E5DD0BC080  category unclassified
// body is Hex-Rays output, unmodified: 004bc080.c
// RVA 0x4BC080  EA 0x1E5DD0BC080  size 385
// name sub_1E5DD0BC080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0BC080(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, char a5)
{
  __int128 *v9; // rdx
  char v10; // cl
  __int64 v11; // rcx
  char v12; // cl
  __int64 v13; // rbx
  volatile signed __int32 *v14; // rbx
  char v16; // [rsp+30h] [rbp-38h]
  __int128 v17; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v18[8]; // [rsp+48h] [rbp-20h] BYREF
  volatile signed __int32 *v19; // [rsp+50h] [rbp-18h]

  if ( a5 )
  {
    v9 = (__int128 *)sub_1E5DD0BC210(a1, v18);
    v10 = 1;
  }
  else
  {
    sub_1E5DCC2A700(a3, "no error", 8u);
    v11 = *(_QWORD *)(a4 + 56);
    if ( !v11 )
      sub_1E5DD09D5FC();
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11) )
    {
      sub_1E5DCC2A700(a3, "cancellation requested", 0x16u);
      v17 = 0;
    }
    else
    {
      sub_1E5DD0BBE30(a1, (void (__stdcall *)(PADDRINFOA))&v17, (const CHAR *)(a1 + 16), *(_DWORD *)(a1 + 48), a3);
    }
    v9 = &v17;
    v10 = 10;
  }
  *a2 = *(_QWORD *)v9;
  a2[1] = *((_QWORD *)v9 + 1);
  *(_QWORD *)v9 = 0;
  *((_QWORD *)v9 + 1) = 0;
  v12 = v10 | 4;
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    v16 = v12;
    if ( *((_QWORD *)&v17 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        v13 = *((_QWORD *)&v17 + 1);
        (***((void (__fastcall ****)(_QWORD))&v17 + 1))(*((_QWORD *)&v17 + 1));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v17 + 1) + 8LL))(*((_QWORD *)&v17 + 1));
      }
      v12 = v16;
    }
  }
  if ( (v12 & 1) != 0 )
  {
    v14 = v19;
    if ( v19 )
    {
      if ( _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
        if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
      }
    }
  }
  return a2;
}

