// RVA 0x7d330  size 523 B  kind function
// class -
// symbol sub_1E5DCC7D330  category unknown
// body is Hex-Rays output, unmodified: 0007d330.c
// RVA 0x7D330  EA 0x1E5DCC7D330  size 523
// name sub_1E5DCC7D330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7D330(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // edx
  _QWORD *v7; // rdi
  __int64 result; // rax
  unsigned int v9; // edx
  unsigned int v10; // edx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rsi
  int i; // edi
  _QWORD *v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int128 v19; // [rsp+60h] [rbp-10h]

  v16 = 0;
  LODWORD(v15) = sub_1E5DCC84BB0(&v16, a1);
  *((_QWORD *)&v15 + 1) = &off_1E5DD2FAA68;
  *(_OWORD *)a2 = v15;
  v6 = *(_DWORD *)a2;
  if ( !*(_DWORD *)a2 )
  {
    while ( (_QWORD)v16 )
    {
      v7 = (_QWORD *)(v16 + 32);
      sub_1E5DCC7C280((_DWORD *)v16, &v15, 6);
      result = DWORD2(v15);
      LODWORD(v17) = DWORD2(v15);
      *((_QWORD *)&v17 + 1) = &off_1E5DD2FAA68;
      *(_OWORD *)a2 = v17;
      if ( *(_DWORD *)a2 )
        goto LABEL_17;
      if ( (_DWORD)v15 == 3 )
      {
        result = sub_1E5DCC7D330(v7, a2, a3);
      }
      else
      {
        if ( v7[3] > 7u )
          v7 = (_QWORD *)*v7;
        result = sub_1E5DD0A14B0(v7);
        LODWORD(v18) = HIDWORD(result);
        *((_QWORD *)&v18 + 1) = &off_1E5DD2FAA68;
        *(_OWORD *)a2 = v18;
        *a3 += (unsigned __int8)result;
      }
      if ( *(_DWORD *)a2 )
        goto LABEL_17;
      LODWORD(v19) = sub_1E5DCC7C410((__int64 *)&v16);
      *((_QWORD *)&v19 + 1) = &off_1E5DD2FAA68;
      *(_OWORD *)a2 = v19;
      v6 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 )
        goto LABEL_11;
    }
    goto LABEL_24;
  }
LABEL_11:
  result = qword_1E5DD2FAA70;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) != qword_1E5DD2FAA70 )
    goto LABEL_17;
  if ( v6 > 0x40 )
  {
    if ( v6 == 123 || v6 == 267 )
      goto LABEL_24;
LABEL_17:
    v11 = *((volatile signed __int32 **)&v16 + 1);
    if ( *((_QWORD *)&v16 + 1) )
    {
      result = (unsigned int)_InterlockedExchangeAdd(
                               (volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL),
                               0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
    return result;
  }
  if ( v6 != 64 )
  {
    v9 = v6 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 50 )
          goto LABEL_17;
      }
    }
  }
LABEL_24:
  v12 = *((volatile signed __int32 **)&v16 + 1);
  if ( *((_QWORD *)&v16 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  for ( i = 0; i < 10; ++i )
  {
    v14 = a1;
    if ( a1[3] > 7u )
      v14 = (_QWORD *)*a1;
    result = sub_1E5DD0A14B0(v14);
    *a3 += (unsigned __int8)result;
    LODWORD(v19) = HIDWORD(result);
    *((_QWORD *)&v19 + 1) = &off_1E5DD2FAA68;
    *(_OWORD *)a2 = v19;
    if ( HIDWORD(result) != 145 && HIDWORD(result) != 5 )
      break;
  }
  return result;
}

