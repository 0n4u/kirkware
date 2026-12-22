// RVA 0x4b8240  size 344 B  kind function
// class -
// symbol sub_1E5DD0B8240  category unclassified
// body is Hex-Rays output, unmodified: 004b8240.c
// RVA 0x4B8240  EA 0x1E5DD0B8240  size 344
// name sub_1E5DD0B8240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0B8240(_QWORD *lpMem, char a2)
{
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  char *v7; // r8
  unsigned __int64 v8; // rdx
  char *v9; // rcx
  volatile signed __int32 *v10; // rdi
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // r8
  volatile signed __int32 *v15; // rcx

  v4 = lpMem[23];
  if ( v4 > 0xF )
  {
    v5 = (char *)lpMem[20];
    v6 = v4 + 1;
    if ( v6 >= 0x1000 )
    {
      v7 = *((char **)v5 - 1);
      v8 = v6 + 39;
      v9 = (char *)(v5 - v7);
      if ( (unsigned __int64)(v9 - 8) > 0x1F )
        goto LABEL_21;
      v5 = v7;
    }
    operator_delete(v5);
  }
  lpMem[22] = 0;
  lpMem[23] = 15;
  *((_BYTE *)lpMem + 160) = 0;
  v10 = (volatile signed __int32 *)lpMem[9];
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  v11 = lpMem[5];
  if ( v11 > 0xF )
  {
    v12 = (char *)lpMem[2];
    v13 = v11 + 1;
    if ( v13 < 0x1000 )
    {
LABEL_14:
      operator_delete(v12);
      goto LABEL_15;
    }
    v14 = *((char **)v12 - 1);
    v8 = v13 + 39;
    v9 = (char *)(v12 - v14);
    if ( (unsigned __int64)(v9 - 8) <= 0x1F )
    {
      v12 = v14;
      goto LABEL_14;
    }
LABEL_21:
    sub_1E5DD0C1FF4(v9, v8);
  }
LABEL_15:
  lpMem[4] = 0;
  lpMem[5] = 15;
  *((_BYTE *)lpMem + 16) = 0;
  v15 = (volatile signed __int32 *)lpMem[1];
  if ( v15 && _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

