// RVA 0x115db0  size 145 B  kind function
// class -
// symbol sub_1E5DCD15DB0  category unclassified
// body is Hex-Rays output, unmodified: 00115db0.c
// RVA 0x115DB0  EA 0x1E5DCD15DB0  size 145
// name sub_1E5DCD15DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD15DB0(LPVOID lpMem)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = **(_QWORD **)lpMem & 0xFFFFFFFFFFFFFFFCuLL;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v2 + 16) + 48LL));
  LODWORD(v5) = 0;
  *((_QWORD *)&v5 + 1) = &off_1E5DD2FAA68;
  sub_1E5DCCD73A0(*(_QWORD *)(**(_QWORD **)lpMem + 16LL), &v5);
  if ( (_DWORD)v5 )
    sub_1E5DCCD62E0(&v5);
  v3 = *(_QWORD *)(v2 + 16);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 48), 0xFFFFFFFF) == 1 )
    sub_1E5DCCD7560(v3);
  sub_1E5DD0A0428();
  operator_delete(lpMem);
  return 0;
}

