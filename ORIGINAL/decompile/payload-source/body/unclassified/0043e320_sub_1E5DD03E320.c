// RVA 0x43e320  size 624 B  kind function
// class -
// symbol sub_1E5DD03E320  category unclassified
// body is Hex-Rays output, unmodified: 0043e320.c
// RVA 0x43E320  EA 0x1E5DD03E320  size 624
// name sub_1E5DD03E320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03E320(__int64 a1, int a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v5; // r12
  bool v10; // zf
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  char v17; // al
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  int Error; // eax
  unsigned __int64 v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-3F8h] BYREF
  _QWORD *v26; // [rsp+38h] [rbp-3F0h]
  _BYTE v27[912]; // [rsp+40h] [rbp-3E8h] BYREF

  v5 = *(_QWORD *)(a1 + 24);
  *a4 = 0;
  v26 = a5;
  *a5 = 0;
  while ( 1 )
  {
    v10 = *(_QWORD *)(a3 + 136) == 0;
    v25 = 0;
    if ( !v10 )
    {
      v11 = bxz::detail::bz_stream_wrapper::vfunc5(a3 + 96);
      sub_1E5DCFE8600(a3 + 96, v11 - *(_QWORD *)(a3 + 136));
      *(_QWORD *)(a3 + 136) = 0;
    }
    if ( !*(_QWORD *)(a3 + 128) )
    {
      result = sub_1E5DD002E40(a1, a2, (__int64)v27, 900, &v25);
      if ( (_DWORD)result == 81 )
        return 0;
      if ( (_DWORD)result )
        return result;
      if ( v25 <= 0 )
      {
        Error = WSAGetLastError();
        sub_1E5DCFE90A0(a1, "response reading failed (errno: %d)", Error);
        return 56;
      }
      result = sub_1E5DCFE8560(a3 + 96, (__int64)v27, v25);
      if ( (_DWORD)result )
        return result;
      v13 = v25;
      *(_DWORD *)(a1 + 304) += v25;
      *(_QWORD *)a3 += v13;
    }
    v14 = sub_1E5DCC0EAB0(a3 + 96);
    bxz::detail::bz_stream_wrapper::vfunc5(a3 + 96);
    v15 = sub_1E5DD16BB50(v14, 10);
    if ( v15 )
      break;
LABEL_17:
    v10 = v25 == 900;
    *(_QWORD *)(a3 + 128) = 0;
    if ( !v10 )
    {
LABEL_24:
      *(_BYTE *)(a3 + 8) = 0;
      return 0;
    }
  }
  while ( 1 )
  {
    v16 = v15 - v14 + 1;
    sub_1E5DCFE8FC0(a1, 1u, v14, v16);
    result = sub_1E5DCFE71B0(a1, 2u, v14, v16);
    if ( (_DWORD)result )
      return result;
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, _DWORD *))(a3 + 152))(
            a1,
            v5,
            v14,
            v16,
            a4);
    v18 = a3 + 96;
    if ( v17 )
    {
      *(_QWORD *)(a3 + 136) = v16;
      if ( bxz::detail::bz_stream_wrapper::vfunc5(v18) <= v16 )
        v23 = 0;
      else
        v23 = bxz::detail::bz_stream_wrapper::vfunc5(a3 + 96) - v16;
      v24 = v26;
      *(_QWORD *)(a3 + 128) = v23;
      *v24 = *(_QWORD *)a3;
      *(_QWORD *)a3 = 0;
      goto LABEL_24;
    }
    v19 = bxz::detail::bz_stream_wrapper::vfunc5(v18);
    v20 = (_QWORD *)(a3 + 96);
    if ( v19 <= v16 )
    {
      sub_1E5DCFE85C0(v20);
    }
    else
    {
      v21 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v20);
      sub_1E5DCFE8600(a3 + 96, v21 - v16);
    }
    v14 = sub_1E5DCC0EAB0(a3 + 96);
    bxz::detail::bz_stream_wrapper::vfunc5(a3 + 96);
    v15 = sub_1E5DD16BB50(v14, 10);
    if ( !v15 )
      goto LABEL_17;
  }
}

