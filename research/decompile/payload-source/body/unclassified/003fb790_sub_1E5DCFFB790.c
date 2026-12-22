// RVA 0x3fb790  size 346 B  kind function
// class -
// symbol sub_1E5DCFFB790  category unclassified
// body is Hex-Rays output, unmodified: 003fb790.c
// RVA 0x3FB790  EA 0x1E5DCFFB790  size 346
// name sub_1E5DCFFB790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFB790(__int64 a1, int a2, unsigned __int8 a3)
{
  __int64 v4; // rbp
  unsigned __int64 v6; // rbx
  void *v8; // rcx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD); // r9
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int8 v17; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v6 = a2;
  if ( *(_BYTE *)(a1 + 4962) )
    return 0;
  sub_1E5DCFFE120();
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 448));
  v8 = *(void **)(a1 + 440);
  *(_QWORD *)(a1 + 448) = 0;
  off_1E5DD2F6DA0(v8);
  *(_QWORD *)(a1 + 440) = 0;
  if ( (unsigned int)v6 <= 0x2A )
  {
    v9 = 0x40004800000LL;
    if ( _bittest64(&v9, v6) )
      a3 = 1;
  }
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(v4 + 992) + 24LL);
  if ( v10 )
    LODWORD(v6) = v10(a1, (unsigned int)v6, a3);
  if ( (_DWORD)v6 != 42 )
  {
    v11 = sub_1E5DD006E60(a1);
    if ( !(_DWORD)v6 )
    {
      if ( v11 )
        LODWORD(v6) = 42;
    }
  }
  v12 = sub_1E5DD033850(a1, a3);
  if ( v12 && !(_DWORD)v6 )
    LODWORD(v6) = v12;
  sub_1E5DD0027F0(a1, a3);
  v13 = *(_QWORD *)(a1 + 232);
  v14 = sub_1E5DCC0EAB0(v13 + 80);
  if ( v14 )
  {
    v15 = bxz::detail::bz_stream_wrapper::vfunc5(v14);
    sub_1E5DCFFB6B0(v13, v15);
  }
  if ( !(_DWORD)v6 )
    LODWORD(v6) = sub_1E5DCFFE7A0(a1 + 256, a1, a3);
  v16 = *(_QWORD *)(a1 + 24);
  v17 = a3;
  sub_1E5DD0005E0(a1, v16, sub_1E5DCFFB8F0, &v17);
  sub_1E5DCFFF440(a1 + 4784);
  return (unsigned int)v6;
}

