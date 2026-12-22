// RVA 0x4bbcf0  size 226 B  kind function
// class -
// symbol sub_1E5DD0BBCF0  category unclassified
// body is Hex-Rays output, unmodified: 004bbcf0.c
// RVA 0x4BBCF0  EA 0x1E5DD0BBCF0  size 226
// name sub_1E5DD0BBCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BBCF0(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // r8
  unsigned __int64 v9; // rdx
  char *v10; // rcx
  volatile signed __int32 *v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  char v14[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( *(_QWORD *)a2 )
    {
      v3 = sub_1E5DCC0F400((__int64)v14, (__int64)(a2 + 6));
      v4 = *((_QWORD *)a2 + 2);
      v13 = 0;
      if ( v4 )
      {
        *(_QWORD *)&v13 = *((_QWORD *)a2 + 1);
        *((_QWORD *)&v13 + 1) = v4;
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 12));
      }
      ((void (__fastcall *)(_QWORD, __int128 *, __int64, _QWORD))sub_1E5DD0BC720)(*(_QWORD *)a2, &v13, v3, a2[14]);
    }
    v5 = *((_QWORD *)a2 + 6);
    if ( v5 > 0xF )
    {
      v6 = *((char **)a2 + 3);
      v7 = v5 + 1;
      if ( v7 >= 0x1000 )
      {
        v8 = *((char **)v6 - 1);
        v9 = v7 + 39;
        v10 = (char *)(v6 - v8);
        if ( (unsigned __int64)(v10 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v10, v9);
        v6 = v8;
      }
      operator_delete(v6);
    }
    *((_QWORD *)a2 + 5) = 0;
    *((_QWORD *)a2 + 6) = 15;
    *((_BYTE *)a2 + 24) = 0;
    v11 = *((volatile signed __int32 **)a2 + 2);
    if ( v11 && _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    operator_delete(a2);
  }
  return 0;
}

