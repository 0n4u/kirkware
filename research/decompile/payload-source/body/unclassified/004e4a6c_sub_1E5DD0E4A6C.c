// RVA 0x4e4a6c  size 362 B  kind function
// class -
// symbol sub_1E5DD0E4A6C  category unclassified
// body is Hex-Rays output, unmodified: 004e4a6c.c
// RVA 0x4E4A6C  EA 0x1E5DD0E4A6C  size 362
// name sub_1E5DD0E4A6C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E4A6C(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v5; // rdi
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rbx
  _BYTE *v10; // rax
  unsigned __int8 *v11; // rax

  if ( !a1 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v2);
    return (unsigned int)-1;
  }
  if ( (*(_DWORD *)(a1 + 20) & 0x2000) == 0 || (*(_DWORD *)(a1 + 20) & 0x1000) != 0 )
    return (unsigned int)-1;
  if ( (*(_DWORD *)(a1 + 20) & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 20), 0x10u);
    return (unsigned int)-1;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 20), 1u);
  if ( (*(_DWORD *)(a1 + 20) & 0x4C0) == 0 )
    sub_1E5DD0E4C8C(a1);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a1 + 32);
  *(_QWORD *)a1 = v5;
  v7 = sub_1E5DD0D3C04(a1);
  v8 = sub_1E5DD0DA3B4(v7, v5, v6);
  *(_DWORD *)(a1 + 16) = v8;
  if ( (unsigned int)(v8 + 1) <= 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 20), v8 != 0 ? 16 : 8);
    *(_DWORD *)(a1 + 16) = 0;
    return (unsigned int)-1;
  }
  if ( (*(_DWORD *)(a1 + 20) & 6) == 0 )
  {
    if ( (unsigned int)sub_1E5DD0D3C04(a1) == -1 || (unsigned int)sub_1E5DD0D3C04(a1) == -2 )
    {
      v10 = &unk_1E5DD2F9410;
    }
    else
    {
      v9 = (__int64)(int)sub_1E5DD0D3C04(a1) >> 6;
      v10 = (_BYTE *)(72 * (sub_1E5DD0D3C04(a1) & 0x3F) + qword_1E5DD3E5CD0[v9]);
    }
    if ( (v10[56] & 0x82) == 0x82 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 20), 0x20u);
  }
  if ( *(_DWORD *)(a1 + 32) == 512 && (*(_DWORD *)(a1 + 20) & 0x40) != 0 && (*(_DWORD *)(a1 + 20) & 0x100) == 0 )
    *(_DWORD *)(a1 + 32) = 4096;
  v11 = *(unsigned __int8 **)a1;
  --*(_DWORD *)(a1 + 16);
  v3 = *v11;
  *(_QWORD *)a1 = v11 + 1;
  return v3;
}

