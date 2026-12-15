// RVA 0x379c10  size 416 B  kind function
// class -
// symbol sub_1E5DCF79C10  category unclassified
// body is Hex-Rays output, unmodified: 00379c10.c
// RVA 0x379C10  EA 0x1E5DCF79C10  size 416
// name sub_1E5DCF79C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF79C10(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(_QWORD); // rax
  __int16 *v6; // rbp
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // ecx

  if ( !a1 || (*(_BYTE *)(a1 + 8) & 2) == 0 )
    return 35;
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 40) )
    return 6;
  v3 = *(_QWORD *)(a1 + 128);
  v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL) + 160LL);
  if ( v4 )
    return v4(*(_QWORD *)(a1 + 128));
  v6 = (__int16 *)(*(_QWORD *)(a1 + 48) + 16LL * (unsigned int)a2);
  *(_WORD *)(v3 + 24) = (*((_DWORD *)v6 + 2) + 32) >> 6;
  *(_WORD *)(v3 + 26) = (*((_DWORD *)v6 + 3) + 32) >> 6;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    v7 = sub_1E5DCF753E0(*((_DWORD *)v6 + 2), *(unsigned __int16 *)(a1 + 104));
    v8 = v7;
    *(_DWORD *)(v3 + 28) = v7;
    v9 = sub_1E5DCF753E0(*((_DWORD *)v6 + 3), *(unsigned __int16 *)(a1 + 104));
    *(_DWORD *)(v3 + 32) = v9;
    *(_DWORD *)(v3 + 36) = (((v9 * (__int64)*(__int16 *)(a1 + 106) + 0x8000) >> 16) + 63) & 0xFFFFFFC0;
    *(_DWORD *)(v3 + 40) = ((v9 * (__int64)*(__int16 *)(a1 + 108) + 0x8000) >> 16) & 0xFFFFFFC0;
    *(_DWORD *)(v3 + 44) = (((v9 * (__int64)*(__int16 *)(a1 + 110) + 0x8000) >> 16) + 32) & 0xFFFFFFC0;
    v10 = (((v8 * *(__int16 *)(a1 + 112) + 0x8000) >> 16) + 32) & 0xFFFFFFC0;
  }
  else
  {
    *(_DWORD *)(v3 + 28) = 0x10000;
    *(_DWORD *)(v3 + 32) = 0x10000;
    *(_DWORD *)(v3 + 36) = *((_DWORD *)v6 + 3);
    *(_DWORD *)(v3 + 40) = 0;
    *(_DWORD *)(v3 + 44) = *v6 << 6;
    v10 = *((_DWORD *)v6 + 2);
  }
  *(_DWORD *)(v3 + 48) = v10;
  return 0;
}

