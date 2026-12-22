// RVA 0x53af00  size 322 B  kind function
// class -
// symbol sub_1E5DD13AF00  category unclassified
// body is Hex-Rays output, unmodified: 0053af00.c
// RVA 0x53AF00  EA 0x1E5DD13AF00  size 322
// name sub_1E5DD13AF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13AF00(__int64 a1, int a2)
{
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx

  sub_1E5DD1428C0(a1, 0);
  sub_1E5DD142580(a1);
  *(_QWORD *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 312) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 304) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 280) = 0;
  *(_WORD *)(a1 + 272) = 0;
  if ( !a2 )
  {
    v4 = *(void **)(a1 + 184);
    *(_QWORD *)(a1 + 264) = 0;
    memset(v4, 0, 0x417Du);
  }
  v5 = *(void **)(a1 + 336);
  *(_BYTE *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 400) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  memset(v5, 0, 0x417Du);
  *(_QWORD *)(a1 + 416) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  sub_1E5DD13F800(a1);
  v6 = *(_QWORD *)(a1 + 136);
  if ( v6 )
  {
    sub_1E5DD142950(v6);
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 136));
    *(_QWORD *)(a1 + 136) = 0;
  }
  sub_1E5DD142950(*(_QWORD *)(a1 + 152));
  result = sub_1E5DD0C58E0(*(LPVOID *)(a1 + 152));
  v8 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 152) = 0;
  if ( v8 )
  {
    sub_1E5DD142950(*(_QWORD *)(v8 + 3296));
    sub_1E5DD0C58E0(*(LPVOID *)(*(_QWORD *)(a1 + 112) + 3296LL));
    result = *(_QWORD *)(a1 + 112);
    *(_QWORD *)(result + 3296) = 0;
  }
  return result;
}

