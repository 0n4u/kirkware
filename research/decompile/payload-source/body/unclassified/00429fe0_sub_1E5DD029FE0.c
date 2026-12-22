// RVA 0x429fe0  size 673 B  kind function
// class -
// symbol sub_1E5DD029FE0  category unclassified
// body is Hex-Rays output, unmodified: 00429fe0.c
// RVA 0x429FE0  EA 0x1E5DD029FE0  size 673
// name sub_1E5DD029FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD029FE0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // r13
  char v5; // al
  __int64 v7; // rsi
  __int64 v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 result; // rax
  unsigned __int64 v15; // r12
  unsigned __int8 *v16; // rdx
  int v17; // edi
  bool v18; // cf
  BOOL v19; // eax
  int v20; // ecx
  int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  unsigned __int64 v24; // rdi
  unsigned __int8 *v25; // rax
  __int64 v26; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v5 = 0;
  *a4 = 0;
  v7 = a3;
  if ( a3 )
  {
    while ( 1 )
    {
      if ( !*(_BYTE *)(a1 + 473) )
        goto LABEL_18;
      v10 = sub_1E5DD16BB50(a2, 10);
      v11 = (_QWORD *)(a1 + 3168);
      v12 = a1 + 3168;
      if ( !v10 )
        break;
      v13 = v10 - a2 + 1;
      v26 = v13;
      result = sub_1E5DCFE8560(v12, a2, v13);
      if ( (_DWORD)result )
        return result;
      *a4 += v13;
      v7 -= v13;
      a2 += v13;
      if ( !*(_DWORD *)(a1 + 316) )
      {
        v15 = bxz::detail::bz_stream_wrapper::vfunc5(a1 + 3168);
        v16 = (unsigned __int8 *)sub_1E5DCC0EAB0(a1 + 3168);
        if ( (*(_DWORD *)(*(_QWORD *)(v4 + 992) + 148LL) & 0x40000) != 0 )
        {
          v17 = 0;
          v18 = v15 < 5;
          if ( v15 > 5 )
            v15 = 5;
          LOBYTE(v17) = !v18;
          v19 = sub_1E5DCFE8420("RTSP/", v16, v15);
          v11 = (_QWORD *)(a1 + 3168);
          v20 = 2;
          if ( v19 )
            v20 = v17;
        }
        else
        {
          v20 = sub_1E5DD0286D0(a1, v16, v15);
        }
        if ( v20 == 2 )
        {
          sub_1E5DD004D60(v4, 2);
          if ( *(_BYTE *)(a1 + 337) < 0xAu && !*(_BYTE *)(v4 + 958) )
          {
            if ( *(_BYTE *)(a1 + 2674) )
            {
              *(_BYTE *)(a1 + 473) = 0;
              v5 = 1;
              goto LABEL_19;
            }
LABEL_36:
            sub_1E5DCFE90A0(a1, "Received HTTP/0.9 when not allowed");
            return 1;
          }
          goto LABEL_37;
        }
      }
      v21 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v11);
      v22 = sub_1E5DCC0EAB0((__int64)v11);
      v23 = sub_1E5DD02A6B0(a1, v22, v21, a2, v7, (__int64)&v26);
      sub_1E5DCFE85C0(v11);
      if ( v26 )
      {
        v7 -= v26;
        a2 += v26;
        *a4 += v26;
      }
      if ( v23 )
        return v23;
      if ( !v7 )
        goto LABEL_18;
    }
    result = sub_1E5DCFE8560(v12, a2, v7);
    if ( (_DWORD)result )
      return result;
    *a4 += v7;
    if ( *(_DWORD *)(a1 + 316)
      || (v24 = bxz::detail::bz_stream_wrapper::vfunc5(a1 + 3168),
          v25 = (unsigned __int8 *)sub_1E5DCC0EAB0(a1 + 3168),
          (unsigned int)sub_1E5DD0287A0(a1, v4, v25, v24) != 2) )
    {
LABEL_18:
      v5 = 0;
      goto LABEL_19;
    }
    *(_BYTE *)(a1 + 473) = 0;
    sub_1E5DD004D60(v4, 2);
    if ( *(_BYTE *)(a1 + 337) < 0xAu && !*(_BYTE *)(v4 + 958) )
    {
      if ( *(_BYTE *)(a1 + 2674) )
      {
        v5 = 1;
        goto LABEL_19;
      }
      goto LABEL_36;
    }
LABEL_37:
    sub_1E5DCFE90A0(a1, "Invalid status line");
    return 8;
  }
  else
  {
LABEL_19:
    if ( !*(_BYTE *)(a1 + 473) && !v5 )
      sub_1E5DCFE8570(a1 + 3168);
    return 0;
  }
}

