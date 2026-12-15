// RVA 0x22ee90  size 373 B  kind function
// class -
// symbol sub_1E5DCE2EE90  category unclassified
// body is Hex-Rays output, unmodified: 0022ee90.c
// RVA 0x22EE90  EA 0x1E5DCE2EE90  size 373
// name sub_1E5DCE2EE90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2EE90(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int a8,
        int a9)
{
  __int64 v13; // rax

  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_BYTE *)(a1 + 128) = a6;
  *(_BYTE *)(a1 + 129) = a7;
  *(_DWORD *)(a1 + 132) = a8;
  *(_DWORD *)(a1 + 136) = a9;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = a5;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 32) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 104LL))(a2);
    *(_QWORD *)(a1 + 64) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 112LL))(a2);
    *(_QWORD *)(a1 + 96) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 120LL))(a2);
    v13 = *(_QWORD *)(a1 + 64);
    if ( v13 )
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(v13 + 40);
  }
  if ( a3 )
  {
    *(_QWORD *)(a1 + 40) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 104LL))(a3);
    *(_QWORD *)(a1 + 72) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 112LL))(a3);
    *(_QWORD *)(a1 + 104) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 120LL))(a3);
  }
  if ( a4 )
  {
    *(_QWORD *)(a1 + 48) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 104LL))(a4);
    *(_QWORD *)(a1 + 80) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 112LL))(a4);
    *(_QWORD *)(a1 + 112) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 120LL))(a4);
  }
  if ( a5 )
  {
    *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a5 + 104LL))(a5);
    *(_QWORD *)(a1 + 88) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a5 + 112LL))(a5);
    *(_QWORD *)(a1 + 120) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a5 + 120LL))(a5);
  }
  return a1;
}

