// RVA 0x406840  size 203 B  kind function
// class -
// symbol sub_1E5DD006840  category unclassified
// body is Hex-Rays output, unmodified: 00406840.c
// RVA 0x406840  EA 0x1E5DD006840  size 203
// name sub_1E5DD006840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006840(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 i; // rdi
  __int64 v10; // rax
  __int64 v12; // rbx
  __int64 v13; // rax

  v4 = *(_QWORD **)(a1 + 32);
  for ( i = 0; v4; i += v10 )
  {
    v10 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)(v4 + 1));
    v4 = (_QWORD *)*v4;
  }
  if ( (unsigned __int64)(i + a4) > 0x4000000 )
    return 100;
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 && *(_DWORD *)(v12 + 40) == a2 && a2 != 2 )
    return sub_1E5DCFE8560(v12 + 8, a3, a4);
  v13 = off_1E5DD2F6DB8(1);
  v12 = v13;
  if ( v13 )
  {
    *(_DWORD *)(v13 + 40) = a2;
    sub_1E5DCFE85A0((_QWORD *)(v13 + 8), 0x4000000);
    *(_QWORD *)v12 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v12;
    return sub_1E5DCFE8560(v12 + 8, a3, a4);
  }
  return 27;
}

