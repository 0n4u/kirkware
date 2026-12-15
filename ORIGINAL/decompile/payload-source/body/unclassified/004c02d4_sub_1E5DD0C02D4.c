// RVA 0x4c02d4  size 677 B  kind function
// class -
// symbol sub_1E5DD0C02D4  category unclassified
// body is Hex-Rays output, unmodified: 004c02d4.c
// RVA 0x4C02D4  EA 0x1E5DD0C02D4  size 677
// name sub_1E5DD0C02D4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C02D4(
        ULONG_PTR a1,
        __int64 *a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        unsigned __int8 a8)
{
  int v12; // ebp
  _BYTE *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  _BYTE *v16; // rdx
  int v17; // eax
  __int64 v18; // r9
  _BYTE *v19; // r8
  __int64 v20; // rax
  __int64 *v21; // rcx
  _BYTE *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r14
  __int64 v28; // rax
  _DWORD v30[12]; // [rsp+50h] [rbp-48h] BYREF

  sub_1E5DD0C16E4(a3);
  v12 = 0;
  if ( !*(_DWORD *)(sub_1E5DD0BE3E4() + 64) && *(_DWORD *)a1 != -529697949 )
  {
    if ( *(_DWORD *)a1 != -2147483607 )
      goto LABEL_6;
    if ( *(_DWORD *)(a1 + 24) != 15 )
      goto LABEL_7;
    if ( *(_QWORD *)(a1 + 96) != 429065504 )
    {
LABEL_6:
      if ( *(_DWORD *)a1 != -2147483610 )
      {
LABEL_7:
        if ( (*(_BYTE *)a5 & 0x20) != 0 )
          return 1;
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 4) & 0x66) != 0 )
  {
    if ( !*(_DWORD *)(a5 + 8) )
      return 1;
    v13 = (_BYTE *)(*(int *)(a5 + 8) + *(_QWORD *)(a4 + 8));
    v15 = *v13 & 0xF;
    v14 = byte_1E5DD1F40A0[v15];
    LOBYTE(v15) = byte_1E5DD1F40A0[v15 + 16];
    v16 = &v13[-v14];
    if ( !(*((_DWORD *)v16 - 1) >> v15) || a6 )
      return 1;
    if ( (*(_BYTE *)(a1 + 4) & 0x20) != 0 )
    {
      if ( *(_DWORD *)a1 == -2147483610 )
      {
        v17 = sub_1E5DD0BE6A0(a5, a4, *(_QWORD *)(a4 + 32));
        v18 = (unsigned int)v17;
        if ( v17 >= -1 )
        {
          if ( *(_DWORD *)(a5 + 8) )
          {
            v16 = (_BYTE *)*(int *)(a5 + 8);
            v19 = &v16[*(_QWORD *)(a4 + 8)];
            v15 = *v19 & 0xF;
            v20 = byte_1E5DD1F40A0[v15];
            LOBYTE(v15) = byte_1E5DD1F40A0[v15 + 16];
            v12 = *(_DWORD *)&v19[-v20 - 4] >> v15;
          }
          if ( (int)v18 < v12 )
          {
            v21 = a2;
LABEL_19:
            sub_1E5DD0C0F40(v21, a4, a5, v18);
            return 1;
          }
        }
        goto LABEL_35;
      }
      if ( *(_DWORD *)a1 == -2147483607 )
      {
        v18 = *(unsigned int *)(a1 + 56);
        if ( (int)v18 >= -1 )
        {
          v22 = (_BYTE *)(*(int *)(a5 + 8) + *(_QWORD *)(a4 + 8));
          v15 = *v22 & 0xF;
          v23 = byte_1E5DD1F40A0[v15];
          LOBYTE(v15) = byte_1E5DD1F40A0[v15 + 16];
          v16 = &v22[-v23];
          if ( (int)v18 < *((_DWORD *)v16 - 1) >> v15 )
          {
            v21 = *(__int64 **)(a1 + 40);
            goto LABEL_19;
          }
        }
LABEL_35:
        sub_1E5DD0CEBC4(v15, v16);
      }
    }
    sub_1E5DD0BCEF0(a2, a4, a5);
    return 1;
  }
  sub_1E5DD0C0654(v30, a5, *(_QWORD *)(a4 + 8));
  if ( v30[0] || (*(_BYTE *)a5 & 0x40) != 0 )
  {
    if ( *(_DWORD *)a1 == -529697949 && *(_DWORD *)(a1 + 24) >= 3u && *(_DWORD *)(a1 + 32) > 0x19930522u )
    {
      v27 = *(int *)(*(_QWORD *)(a1 + 48) + 8LL);
      if ( (_DWORD)v27 )
      {
        v28 = sub_1E5DD0BD79C(v25, v24, v26);
        if ( v27 + v28 )
          return ((__int64 (__fastcall *)(ULONG_PTR, __int64 *, ULONG_PTR, __int64, __int64, int, __int64, _DWORD))(v27 + v28))(
                   a1,
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8);
      }
    }
    sub_1E5DD0BF3A0(a1, (void **)a2, a3, a4, a5, a8, a6, a7);
  }
  return 1;
}

