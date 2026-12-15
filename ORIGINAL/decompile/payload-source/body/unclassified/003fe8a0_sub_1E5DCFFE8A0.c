// RVA 0x3fe8a0  size 268 B  kind function
// class -
// symbol sub_1E5DCFFE8A0  category unclassified
// body is Hex-Rays output, unmodified: 003fe8a0.c
// RVA 0x3FE8A0  EA 0x1E5DCFFE8A0  size 268
// name sub_1E5DCFFE8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFE8A0(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  __int64 result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h]

  *(_QWORD *)&v6 = 0;
  DWORD2(v6) = 0;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 200));
  v4 = *(void **)(a1 + 192);
  *(_QWORD *)(a1 + 200) = 0;
  off_1E5DD2F6DA0(v4);
  *(_QWORD *)(a1 + 192) = 0;
  sub_1E5DCFE7070(a2);
  if ( *(_BYTE *)(a1 + 236) )
    sub_1E5DCFE8B80(a1 + 104);
  sub_1E5DD008240(a2);
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_QWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0;
  *(_WORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 219) = 0;
  *(_BYTE *)(a1 + 223) = 0;
  *(_DWORD *)(a1 + 225) = 0;
  *(_BYTE *)(a1 + 229) = 0;
  *(_WORD *)(a1 + 231) = 0;
  *(_BYTE *)(a1 + 233) = 0;
  *(_OWORD *)(a1 + 32) = v6;
  *(_QWORD *)a1 = -1;
  *(_QWORD *)(a1 + 8) = -1;
  result = *(unsigned __int8 *)(a2 + 2648);
  *(_BYTE *)(a1 + 235) = 0;
  *(_BYTE *)(a1 + 237) = 0;
  *(_BYTE *)(a1 + 234) = result;
  return result;
}

