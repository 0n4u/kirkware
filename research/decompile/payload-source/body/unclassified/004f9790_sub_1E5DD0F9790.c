// RVA 0x4f9790  size 419 B  kind function
// class -
// symbol sub_1E5DD0F9790  category unclassified
// body is Hex-Rays output, unmodified: 004f9790.c
// RVA 0x4F9790  EA 0x1E5DD0F9790  size 419
// name sub_1E5DD0F9790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F9790(__int64 a1, char *a2, unsigned __int64 a3, const void *a4, size_t a5)
{
  unsigned __int64 v5; // rsi
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int i; // eax
  __int64 v12; // rdx
  unsigned __int32 v13; // ecx
  size_t v14; // rbx
  __int128 v15; // [rsp+20h] [rbp-88h] BYREF
  __int128 v16; // [rsp+30h] [rbp-78h]
  __int128 v17; // [rsp+40h] [rbp-68h]
  _BYTE v18[16]; // [rsp+50h] [rbp-58h] BYREF

  v5 = a3;
  if ( a3 > 0x400 )
    return 4294967242LL;
  if ( a5 > 0x100 )
    return 4294967240LL;
  v9 = *(_DWORD *)(a1 + 32);
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_DWORD *)(a1 + 16) > v9 || *(_DWORD *)(a1 + 20) )
  {
    result = sub_1E5DD0F9940(
               a1,
               a4,
               a5,
               0,
               v15,
               *((_QWORD *)&v15 + 1),
               v16,
               *((_QWORD *)&v16 + 1),
               v17,
               *((_QWORD *)&v17 + 1));
    if ( (_DWORD)result )
      return result;
    goto LABEL_12;
  }
  if ( !a5 || (v10 = sub_1E5DD0F91F0(&v15, a4, a5)) == 0 && (v10 = sub_1E5DD0F95E0((_OWORD *)a1, (__int64)&v15)) == 0 )
  {
LABEL_12:
    if ( v5 )
    {
      while ( 1 )
      {
        for ( i = 3; ; --i )
        {
          v12 = 4 * i;
          v13 = _byteswap_ulong(*(_DWORD *)(v12 + a1));
          *(_DWORD *)(v12 + a1) = _byteswap_ulong(v13 + 1);
          if ( v13 != -1 || !i )
            break;
        }
        v10 = sub_1E5DD102DA0(a1 + 40, 1, a1, v18);
        if ( v10 )
          break;
        v14 = v5;
        if ( v5 > 0x10 )
          v14 = 16;
        memmove(a2, v18, v14);
        a2 += v14;
        v5 -= v14;
        if ( !v5 )
          goto LABEL_21;
      }
    }
    else
    {
LABEL_21:
      v10 = sub_1E5DD0F95E0((_OWORD *)a1, (__int64)&v15);
      if ( !v10 )
        ++*(_DWORD *)(a1 + 16);
    }
  }
  sub_1E5DD1016B0(&v15, 64);
  return v10;
}

