// RVA 0x300100  size 268 B  kind function
// class -
// symbol sub_1E5DCF00100  category unclassified
// body is Hex-Rays output, unmodified: 00300100.c
// RVA 0x300100  EA 0x1E5DCF00100  size 268
// name sub_1E5DCF00100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF00100(unsigned int a1, int a2)
{
  __int64 v3; // rbx
  unsigned __int8 v4; // al
  _BYTE *v5; // rdi
  SIZE_T v6; // rbp
  bool v8; // zf
  HANDLE CurrentProcess; // rax
  char v10; // cl
  DWORD flOldProtect; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)&lpMem + 56LL * a1;
  v4 = *(_BYTE *)(v3 + 32) & 1;
  v5 = (_BYTE *)(*(_QWORD *)v3 - 5LL);
  if ( !v4 )
    v5 = *(_BYTE **)v3;
  v6 = 2LL * v4 + 5;
  if ( !VirtualProtect(v5, v6, 0x40u, &flOldProtect) )
    return 10;
  if ( a2 )
  {
    *v5 = -23;
    *(_DWORD *)(v5 + 1) = *(_DWORD *)(v3 + 8) - (_DWORD)v5 - 5;
    if ( (*(_BYTE *)(v3 + 32) & 1) != 0 )
      **(_WORD **)v3 = -1557;
  }
  else
  {
    v8 = (*(_BYTE *)(v3 + 32) & 1) == 0;
    *(_DWORD *)v5 = *(_DWORD *)(v3 + 24);
    if ( v8 )
    {
      v5[4] = *(_BYTE *)(v3 + 28);
    }
    else
    {
      *((_WORD *)v5 + 2) = *(_WORD *)(v3 + 28);
      v5[6] = *(_BYTE *)(v3 + 30);
    }
  }
  VirtualProtect(v5, v6, flOldProtect, &flOldProtect);
  CurrentProcess = GetCurrentProcess();
  FlushInstructionCache(CurrentProcess, v5, v6);
  v10 = *(_BYTE *)(v3 + 32) ^ (*(_BYTE *)(v3 + 32) ^ (2 * a2)) & 2;
  *(_BYTE *)(v3 + 32) = v10 ^ (v10 ^ (4 * a2)) & 4;
  return 0;
}

