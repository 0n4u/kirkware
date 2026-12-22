// RVA 0x3e6570  size 609 B  kind function
// class -
// symbol sub_1E5DCFE6570  category unclassified
// body is Hex-Rays output, unmodified: 003e6570.c
// RVA 0x3E6570  EA 0x1E5DCFE6570  size 609
// name sub_1E5DCFE6570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE6570(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5,
        unsigned __int8 *a6)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 *v16; // rcx
  unsigned __int8 *v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r8

  v6 = *(_QWORD *)(a2 + 16);
  v7 = a4;
  *(_BYTE *)(v6 + 71) = 0;
  if ( *(_BYTE *)(v6 + 69) )
  {
    *a5 = 0;
    *a6 = 0;
    return *(unsigned int *)(v6 + 64);
  }
  if ( *(_BYTE *)(v6 + 68) )
  {
    *a5 = 0;
    *a6 = 1;
  }
  else
  {
    v11 = *(_QWORD *)(v6 + 48);
    if ( v11 >= 0 )
    {
      v12 = v11 - *(_QWORD *)(v6 + 56);
      if ( v12 > 0 )
      {
        if ( v12 < a4 )
          v7 = v12;
      }
      else
      {
        v7 = 0;
      }
    }
    if ( *(_QWORD *)(v6 + 32)
      && v7
      && (LOBYTE(a2) = 1,
          sub_1E5DCFFA720(a1, a2),
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, _QWORD))(v6 + 32))(
                  a3,
                  1,
                  v7,
                  *(_QWORD *)(v6 + 40)),
          sub_1E5DCFFA720(a1, 0),
          *(_BYTE *)(v6 + 70) = 1,
          v13) )
    {
      if ( v13 == 0x10000000 )
      {
        sub_1E5DCFE90A0(a1, "operation aborted by callback");
        *a5 = 0;
        *a6 = 0;
        *(_BYTE *)(v6 + 69) = 1;
        *(_DWORD *)(v6 + 64) = 42;
        return 42;
      }
      if ( v13 == 268435457 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 992LL) + 156LL) & 0x10) != 0 )
        {
          sub_1E5DCFE90A0(a1, "Read callback asked for PAUSE when not supported");
          return 26;
        }
        sub_1E5DCFE93B0(a1, "cr_in_read, callback returned CURL_READFUNC_PAUSE");
        v16 = a5;
        v17 = a6;
        *(_BYTE *)(v6 + 71) = 1;
        *(_DWORD *)(a1 + 332) |= 0x20u;
        *a5 = 0;
        *a6 = 0;
      }
      else
      {
        if ( v13 > v7 )
        {
          sub_1E5DCFE90A0(a1, "read function returned funny value");
          *a5 = 0;
          *a6 = 0;
          *(_BYTE *)(v6 + 69) = 1;
          *(_DWORD *)(v6 + 64) = 26;
          return 26;
        }
        v14 = *(_QWORD *)(v6 + 48);
        v15 = v13 + *(_QWORD *)(v6 + 56);
        *(_QWORD *)(v6 + 56) = v15;
        if ( v14 >= 0 )
          *(_BYTE *)(v6 + 68) = v15 >= v14;
        v16 = a5;
        v17 = a6;
        *a5 = v13;
        *a6 = *(_BYTE *)(v6 + 68);
      }
    }
    else
    {
      v18 = *(_QWORD *)(v6 + 48);
      if ( v18 >= 0 )
      {
        v19 = *(_QWORD *)(v6 + 56);
        if ( v19 < v18 )
        {
          sub_1E5DCFE90A0(a1, "client read function EOF fail, only %lld/%lld of needed bytes read", v19, v18);
          return 26;
        }
      }
      v16 = a5;
      v17 = a6;
      *a5 = 0;
      *a6 = 1;
      *(_BYTE *)(v6 + 68) = 1;
    }
    sub_1E5DCFE93B0(
      a1,
      "cr_in_read(len=%zu, total=%lld, read=%lld) -> %d, nread=%zu, eos=%d",
      v7,
      *(_QWORD *)(v6 + 48),
      *(_QWORD *)(v6 + 56),
      0,
      *v16,
      *v17);
  }
  return 0;
}

