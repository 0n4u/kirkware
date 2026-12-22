// RVA 0x53acf0  size 528 B  kind function
// class -
// symbol sub_1E5DD13ACF0  category unclassified
// body is Hex-Rays output, unmodified: 0053acf0.c
// RVA 0x53ACF0  EA 0x1E5DD13ACF0  size 528
// name sub_1E5DD13ACF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13ACF0(__int64 a1, int a2)
{
  _DWORD *v2; // rax
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  LPVOID *v9; // rdi
  void *v10; // rcx

  v2 = *(_DWORD **)a1;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 20) = *v2;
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
    v5 = *(void **)(a1 + 184);
    *(_QWORD *)(a1 + 264) = 0;
    memset(v5, 0, 0x417Du);
  }
  v6 = *(void **)(a1 + 336);
  *(_BYTE *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 400) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  memset(v6, 0, 0x417Du);
  *(_QWORD *)(a1 + 416) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  sub_1E5DD13F800(a1);
  v7 = *(_QWORD *)(a1 + 136);
  if ( v7 )
  {
    sub_1E5DD142950(v7);
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 136));
    *(_QWORD *)(a1 + 136) = 0;
  }
  sub_1E5DD142950(*(_QWORD *)(a1 + 152));
  sub_1E5DD0C58E0(*(LPVOID *)(a1 + 152));
  v8 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 152) = 0;
  if ( v8 )
  {
    sub_1E5DD142950(*(_QWORD *)(v8 + 3296));
    sub_1E5DD0C58E0(*(LPVOID *)(*(_QWORD *)(a1 + 112) + 3296LL));
    *(_QWORD *)(*(_QWORD *)(a1 + 112) + 3296LL) = 0;
  }
  *(_QWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  *(_DWORD *)(a1 + 488) = 0;
  *(_QWORD *)(a1 + 492) = 0;
  *(_DWORD *)(a1 + 500) = 0;
  v9 = *(LPVOID **)(a1 + 96);
  *(_DWORD *)(a1 + 464) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  if ( v9 )
  {
    v10 = v9[14];
    if ( v10 )
    {
      sub_1E5DD15F540(v10);
      sub_1E5DD0C58E0(v9[14]);
      v9[14] = nullptr;
    }
    sub_1E5DD0C58E0(v9[27]);
    sub_1E5DD0C58E0(v9[16]);
    sub_1E5DD1016B0(v9, 0x1F0u);
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 96));
    *(_QWORD *)(a1 + 96) = 0;
  }
  *(_QWORD *)(a1 + 440) = 0;
  if ( !a2 )
  {
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 448));
    *(_QWORD *)(a1 + 448) = 0;
    *(_QWORD *)(a1 + 456) = 0;
  }
  return sub_1E5DD13CC40(a1);
}

