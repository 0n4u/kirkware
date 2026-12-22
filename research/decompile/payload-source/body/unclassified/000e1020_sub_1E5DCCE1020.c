// RVA 0xe1020  size 283 B  kind function
// class -
// symbol sub_1E5DCCE1020  category unclassified
// body is Hex-Rays output, unmodified: 000e1020.c
// RVA 0xE1020  EA 0x1E5DCCE1020  size 283
// name sub_1E5DCCE1020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE1020(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rbp
  signed __int64 v5; // rdx
  char v6; // cl
  unsigned __int64 v7; // rbx
  __int64 result; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+10h]

  v14 = a2;
  v4 = *a1;
  sub_1E5DCCD6C60(&v13);
  v5 = a1[15];
  if ( !v13 )
    goto LABEL_5;
  v6 = -1;
  if ( v13 >= 0 )
    v6 = 1;
  if ( v6 >= 0 )
  {
LABEL_5:
    v7 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v13 < v5 )
      goto LABEL_10;
LABEL_9:
    v7 = v5 + v13;
    goto LABEL_10;
  }
  v7 = 0x8000000000000000uLL;
  if ( 0x8000000000000000uLL - v13 == v5 || (__int64)(0x8000000000000000uLL - v13) < v5 )
    goto LABEL_9;
LABEL_10:
  if ( *((_BYTE *)a1 + 16) )
  {
    sub_1E5DCD0BED0(*(_QWORD *)(v4 + 88), v4 + 40, a1 + 3, -1);
    *((_BYTE *)a1 + 16) = 0;
  }
  a1[1] = v7;
  v11 = *a2;
  v12 = a2[1];
  *a2 = 0;
  a2[1] = 0;
  result = ((__int64 (__fastcall *)(_QWORD, __int64 *, __int64 *, __int64 *))sub_1E5DCD10B30)(*a1, a1 + 1, &v11, a1 + 8);
  v9 = v12;
  if ( v12 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 12), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v10 = (volatile signed __int32 *)a2[1];
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  return result;
}

