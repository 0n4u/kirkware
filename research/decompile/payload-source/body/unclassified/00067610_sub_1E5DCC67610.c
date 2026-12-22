// RVA 0x67610  size 256 B  kind function
// class -
// symbol sub_1E5DCC67610  category unclassified
// body is Hex-Rays output, unmodified: 00067610.c
// RVA 0x67610  EA 0x1E5DCC67610  size 256
// name sub_1E5DCC67610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC67610(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v6; // r14
  int v7; // edx
  __int64 v8; // rax
  int v9; // esi
  int v11; // ecx
  __int64 v12; // [rsp+80h] [rbp+8h] BYREF
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  if ( a2 <= 0xD )
    return 0;
  if ( *(_BYTE *)a1 >= 0xE1u )
    return 0;
  if ( (*(unsigned __int8 *)(a1 + 1) | ((*(unsigned __int8 *)(a1 + 2) | (*(unsigned __int16 *)(a1 + 3) << 8)) << 8)) < 0x1000u )
    return 0;
  v6 = *(unsigned __int8 *)(a1 + 5);
  v7 = *((_DWORD *)a3 + 5);
  v8 = *a3;
  v9 = (*(unsigned __int8 *)(a1 + 6) | (*(unsigned __int16 *)(a1 + 7) << 8)) << 8;
  v13 = v6 | v9;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, _QWORD))(v8 + 16))(a3, (unsigned int)(v13 + v7)) )
    return 0;
  v12 = a2 - 13;
  if ( (unsigned int)sub_1E5DCD65040(
                       *((_DWORD *)a3 + 2) + *((_DWORD *)a3 + 5),
                       (unsigned int)&v13,
                       (int)a1 + 13,
                       (unsigned int)&v12,
                       a1) )
    return 0;
  v11 = *((_DWORD *)a3 + 5) + (v9 | v6);
  *((_DWORD *)a3 + 6) = v11;
  *((_DWORD *)a3 + 5) = v11;
  return 1;
}

