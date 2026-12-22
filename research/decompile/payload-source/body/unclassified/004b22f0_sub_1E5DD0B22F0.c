// RVA 0x4b22f0  size 559 B  kind function
// class -
// symbol sub_1E5DD0B22F0  category unclassified
// body is Hex-Rays output, unmodified: 004b22f0.c
// RVA 0x4B22F0  EA 0x1E5DD0B22F0  size 559
// name sub_1E5DD0B22F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0B22F0(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v6; // rdi
  __int128 *v7; // rcx
  unsigned __int64 v8; // rdx
  __int128 *v9; // rax
  __int128 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  int Error; // ecx
  void *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  __int128 *v17; // rcx
  char v19[8]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE *v20; // [rsp+28h] [rbp-38h]
  __int128 v21; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-20h]
  unsigned __int64 v23; // [rsp+48h] [rbp-18h]

  v20 = a2;
  v6 = 0;
  v21 = 0;
  v7 = (__int128 *)sub_1E5DD09BEE4(80);
  v8 = 79;
  v23 = 79;
  *(_BYTE *)v7 = 0;
  *(_QWORD *)&v21 = v7;
  v22 = 0;
LABEL_2:
  if ( v6 < 2 )
    goto LABEL_10;
  v9 = &v21;
  if ( v8 > 0xF )
    v9 = v7;
  if ( *((_BYTE *)v9 + v6 - 2) == 13 )
    goto LABEL_26;
  v10 = &v21;
  if ( v8 > 0xF )
    v10 = v7;
  if ( *((_BYTE *)v10 + v6 - 1) == 10 )
  {
LABEL_26:
    *a2 = 1;
    sub_1E5DCC0F400((__int64)(a2 + 8), (__int64)&v21);
    if ( v23 > 0xF )
    {
      v14 = (void *)v21;
      if ( v23 + 1 < 0x1000 )
        goto LABEL_29;
      v15 = v23 + 40;
      v14 = *(void **)(v21 - 8);
      if ( (unsigned __int64)(v21 - (_QWORD)v14 - 8) <= 0x1F )
        goto LABEL_29;
      goto LABEL_31;
    }
  }
  else
  {
LABEL_10:
    do
    {
      v11 = *(_QWORD *)(a3 + 56);
      if ( v11 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11) )
          break;
      }
      v12 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)a1 + 40LL))(a1, v19, 1);
      if ( v12 == 1 )
      {
        v16 = v22;
        v17 = &v21;
        if ( v22 >= v23 )
        {
          sub_1E5DCF62180((void **)&v21, 1u, 0, v19[0]);
          ++v6;
          v8 = v23;
          v7 = (__int128 *)v21;
        }
        else
        {
          ++v22;
          if ( v23 > 0xF )
            v17 = (__int128 *)v21;
          *(_WORD *)((char *)v17 + v16) = (unsigned __int8)v19[0];
          ++v6;
          v8 = v23;
          v7 = (__int128 *)v21;
        }
        goto LABEL_2;
      }
      if ( v12 >= 0 )
        break;
      Error = WSAGetLastError();
      if ( (unsigned int)(Error - 10035) > 1 && Error != 11002 )
        break;
    }
    while ( *(_DWORD *)(a1 + 8) != -1
         && (unsigned int)sub_1E5DD0B2080(1, 1, *(_DWORD *)(a1 + 8), (_QWORD *)(a1 + 96)) != 3 );
    *a2 = 0;
    sub_1E5DCC0F400((__int64)(a2 + 8), (__int64)&v21);
    if ( v23 > 0xF )
    {
      v14 = (void *)v21;
      if ( v23 + 1 < 0x1000
        || (v15 = v23 + 40, v14 = *(void **)(v21 - 8), (unsigned __int64)(v21 - (_QWORD)v14 - 8) <= 0x1F) )
      {
LABEL_29:
        operator_delete(v14);
        return a2;
      }
LABEL_31:
      sub_1E5DD0C1FF4(v14, v15);
    }
  }
  return a2;
}

