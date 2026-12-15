// RVA 0x3e61c0  size 743 B  kind function
// class -
// symbol sub_1E5DCFE61C0  category unclassified
// body is Hex-Rays output, unmodified: 003e61c0.c
// RVA 0x3E61C0  EA 0x1E5DCFE61C0  size 743
// name sub_1E5DCFE61C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE61C0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v10; // r15
  bool v11; // di
  __int64 v12; // rbp
  __int64 v13; // rdx
  unsigned int v14; // edi
  __int64 result; // rax
  char v16; // r10
  __int64 v17; // r9
  unsigned __int64 v18; // rbp
  __int64 v19; // r11
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  char v24[16]; // [rsp+30h] [rbp-38h] BYREF

  v5 = 0;
  v10 = 0;
  v11 = (a3 & 0x10) != 0;
  if ( (a3 & 0x10) == 0 )
  {
    v12 = *(_QWORD *)(a2 + 16);
    if ( !*(_BYTE *)(v12 + 32) )
    {
      sub_1E5DD007230(v24, a1, 8);
      v5 = 0;
      *(_BYTE *)(v12 + 32) = 1;
    }
  }
  if ( (a3 & 1) == 0 )
  {
    if ( !v11 || !*(_BYTE *)(a1 + 2665) )
    {
      v13 = *(_QWORD *)(a2 + 8);
      if ( v13 )
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, unsigned __int64))(*(_QWORD *)v13 + 24LL))(
                a1,
                v13,
                a3,
                a4,
                a5);
      else
        v14 = 23;
      sub_1E5DCFE94D0(a1, "download_write header(type=%x, blen=%zu) -> %d", a3, a5, v14);
      return v14;
    }
    return 0;
  }
  v16 = *(_BYTE *)(a1 + 490);
  if ( v16 && a5 )
  {
    sub_1E5DD004D60(*(_QWORD *)(a1 + 24), 2);
    sub_1E5DCFE94D0(a1, "download_write body(type=%x, blen=%zu), did not want a BODY", a3, a5);
    *(_BYTE *)(a1 + 476) = 1;
    if ( !*(_DWORD *)(a1 + 5064) )
      return 8;
    return 0;
  }
  v17 = *(_QWORD *)(a1 + 264);
  v18 = a5;
  if ( v17 != -1 )
  {
    v19 = *(_QWORD *)(a1 + 272);
    v20 = v17 - v19;
    if ( v17 - v19 < 0 )
      v20 = 0;
    if ( a5 <= v20 )
    {
      if ( a5 != v20 )
      {
LABEL_23:
        v10 = v5;
        if ( (a3 & 0x80u) != 0 && !v16 && v17 > v19 )
        {
          sub_1E5DCFE90A0(a1, "end of response with %lld bytes missing", v17 - v19);
          return 18;
        }
        goto LABEL_27;
      }
    }
    else
    {
      v18 = v20;
      v5 = a5 - v20;
    }
    *(_BYTE *)(a1 + 476) = 1;
    goto LABEL_23;
  }
LABEL_27:
  v21 = *(_QWORD *)(a1 + 1744);
  if ( v21 )
  {
    if ( *(_BYTE *)(a1 + 483) )
      goto LABEL_42;
    if ( v21 == -1 )
    {
      v22 = -1;
    }
    else
    {
      v22 = v21 - *(_QWORD *)(a1 + 272);
      if ( v22 < 0 )
        v22 = 0;
    }
    if ( v18 > v22 )
    {
      v18 = v22;
LABEL_37:
      if ( v18 || (a3 & 0x80u) != 0 )
      {
        v23 = *(_QWORD *)(a2 + 8);
        if ( !v23 )
        {
          sub_1E5DCFE94D0(a1, "download_write body(type=%x, blen=%zu) -> %d", a3, a5, 23);
          return 23;
        }
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, unsigned __int64))(*(_QWORD *)v23 + 24LL))(
                a1,
                v23,
                a3,
                a4,
                v18);
        sub_1E5DCFE94D0(a1, "download_write body(type=%x, blen=%zu) -> %d", a3, a5, v14);
        if ( v14 )
          return v14;
      }
      goto LABEL_42;
    }
  }
  if ( !*(_BYTE *)(a1 + 483) )
    goto LABEL_37;
LABEL_42:
  *(_QWORD *)(a1 + 272) += v18;
  result = sub_1E5DD0070A0(a1);
  if ( (_DWORD)result )
    return result;
  if ( v10 )
  {
    if ( !*(_BYTE *)(a1 + 483) )
    {
      sub_1E5DCFE9190(
        a1,
        "Excess found writing body: excess = %zu, size = %lld, maxdownload = %lld, bytecount = %lld",
        v10,
        *(_QWORD *)(a1 + 256),
        *(_QWORD *)(a1 + 264),
        *(_QWORD *)(a1 + 272));
      sub_1E5DD004D60(*(_QWORD *)(a1 + 24), 1);
    }
  }
  else if ( v18 < a5 && !*(_BYTE *)(a1 + 483) )
  {
    sub_1E5DCFE90A0(
      a1,
      "Exceeded the maximum allowed file size (%lld) with %lld bytes",
      *(_QWORD *)(a1 + 1744),
      *(_QWORD *)(a1 + 272));
    return 63;
  }
  return 0;
}

