// RVA 0x406c00  size 596 B  kind function
// class -
// symbol sub_1E5DD006C00  category unclassified
// body is Hex-Rays output, unmodified: 00406c00.c
// RVA 0x406C00  EA 0x1E5DD006C00  size 596
// name sub_1E5DD006C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006C00(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 *a7)
{
  __int64 v8; // rdx
  __int64 (__fastcall *v10)(__int64, __int64, unsigned __int64, __int64); // r13
  unsigned __int64 v11; // r14
  __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v15; // rbp
  __int64 v16; // rdi
  const char *v17; // r9
  __int64 v18; // rax
  __int64 v19; // [rsp+30h] [rbp-48h]

  v8 = a1;
  if ( *(_BYTE *)(a1 + 41) )
    return 23;
  if ( a3 == 1 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, __int64))(a2 + 584);
    v11 = 0x4000;
    v12 = *(_QWORD *)(a2 + 520);
  }
  else
  {
    if ( a3 != 2 )
    {
LABEL_12:
      *a7 = a6;
      return 0;
    }
    v10 = *(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, __int64))(a2 + 592);
    if ( !v10 )
    {
      if ( *(_QWORD *)(a2 + 536) )
        v10 = *(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, __int64))(a2 + 584);
      else
        v10 = nullptr;
    }
    v11 = 0;
    v12 = *(_QWORD *)(a2 + 536);
  }
  v19 = v12;
  if ( !v10 )
    goto LABEL_12;
  v13 = a6;
  *a7 = 0;
  if ( a6 )
  {
    while ( !*(_BYTE *)(v8 + 40) )
    {
      if ( v11 )
      {
        v15 = v11;
        if ( v13 < v11 )
          v15 = v13;
      }
      else
      {
        v15 = v13;
      }
      sub_1E5DCFFA720(a2, 1);
      v16 = v10(a5, 1, v15, v12);
      sub_1E5DCFFA720(a2, 0);
      v17 = "header";
      if ( a3 == 1 )
        v17 = "body";
      sub_1E5DCFE94D0(a2, "cw_out, wrote %zu %s bytes -> %zu", v15, v17, v16);
      if ( v16 == 268435457 )
      {
        v18 = *(_QWORD *)(a2 + 24);
        if ( v18 && (*(_BYTE *)(*(_QWORD *)(v18 + 992) + 156LL) & 0x10) != 0 )
        {
          sub_1E5DCFE90A0(a2, "Write callback asked for PAUSE when not supported");
          return 23;
        }
        *(_DWORD *)(a2 + 332) |= 0x10u;
        *(_BYTE *)(a1 + 40) = 1;
        sub_1E5DCFE94D0(a2, "cw_out, PAUSE requested by client");
        return 0;
      }
      if ( v16 == 0xFFFFFFFFLL )
      {
        sub_1E5DCFE90A0(a2, "client returned ERROR on write of %zu bytes", v15);
        return 23;
      }
      if ( v16 != v15 )
      {
        sub_1E5DCFE90A0(a2, "Failure writing output to destination, passed %zu returned %zd", v15, v16);
        return 23;
      }
      *a7 += v16;
      a5 += v16;
      v8 = a1;
      v13 -= v16;
      v12 = v19;
      if ( !v13 )
        return 0;
    }
  }
  return 0;
}

