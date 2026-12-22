// RVA 0x7c410  size 204 B  kind function
// class -
// symbol sub_1E5DCC7C410  category unknown
// body is Hex-Rays output, unmodified: 0007c410.c
// RVA 0x7C410  EA 0x1E5DCC7C410  size 204
// name sub_1E5DCC7C410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7C410(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  volatile signed __int32 *v4; // rbx
  _BYTE v5[44]; // [rsp+20h] [rbp-258h] BYREF
  __int16 v6; // [rsp+4Ch] [rbp-22Ch]
  __int16 v7; // [rsp+4Eh] [rbp-22Ah]
  __int16 v8; // [rsp+50h] [rbp-228h]

  v1 = *a1;
  while ( 1 )
  {
    result = sub_1E5DD0A100C(*(_QWORD *)(v1 + 64), v5);
    if ( (_DWORD)result == 18 )
      break;
    if ( (_DWORD)result )
      return result;
    if ( v6 != 46 || v7 && (v7 != 46 || v8) )
    {
      sub_1E5DCC7C6A0(v1, v5);
      return 0;
    }
  }
  v4 = (volatile signed __int32 *)a1[1];
  *a1 = 0;
  a1[1] = 0;
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  return 0;
}

