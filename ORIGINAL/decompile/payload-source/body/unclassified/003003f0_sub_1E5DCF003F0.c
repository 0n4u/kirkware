// RVA 0x3003f0  size 724 B  kind function
// class -
// symbol sub_1E5DCF003F0  category unclassified
// body is Hex-Rays output, unmodified: 003003f0.c
// RVA 0x3003F0  EA 0x1E5DCF003F0  size 724
// name sub_1E5DCF003F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF003F0(char *lpAddress, void *a2, _QWORD *a3)
{
  unsigned int v4; // edi
  unsigned __int64 i; // rbx
  unsigned int v8; // eax
  LPCVOID *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 *v11; // rbx
  unsigned __int64 v12; // rcx
  char *v13; // rdx
  int v14; // r9d
  char *v15; // r8
  PVOID BaseAddress; // rax
  DWORD State; // edx
  char v18; // cl
  __int64 v19; // r9
  char v20; // cl
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+50h] [rbp-28h]

  v4 = 0;
  for ( i = 0; _InterlockedCompareExchange(&dword_1E5DD3EA928, 1, 0); ++i )
    Sleep(i >= 0x20);
  if ( !hHeap )
  {
    v4 = 2;
    goto LABEL_34;
  }
  VirtualQuery(lpAddress, &Buffer, 0x30u);
  if ( Buffer.State != 4096
    || (Buffer.Protect & 0xF0) == 0
    || (VirtualQuery(a2, &Buffer, 0x30u), Buffer.State != 4096)
    || (Buffer.Protect & 0xF0) == 0 )
  {
    v4 = 7;
    goto LABEL_34;
  }
  v8 = 0;
  if ( HIDWORD(qword_1E5DD781548) )
  {
    v9 = *(LPCVOID **)&lpMem;
    while ( lpAddress != *v9 )
    {
      ++v8;
      v9 += 7;
      if ( v8 >= HIDWORD(qword_1E5DD781548) )
        goto LABEL_12;
    }
    if ( v8 != -1 )
    {
      v4 = 3;
      goto LABEL_34;
    }
  }
LABEL_12:
  v10 = sub_1E5DCEFF2A0((__int64)lpAddress);
  if ( !v10
    || (v11 = *(unsigned __int64 **)(v10 + 8), v12 = *v11, ++*(_DWORD *)(v10 + 16), *(_QWORD *)(v10 + 8) = v12, !v11) )
  {
    v4 = 9;
    goto LABEL_34;
  }
  Buffer.BaseAddress = lpAddress;
  Buffer.AllocationBase = a2;
  *(_QWORD *)&Buffer.AllocationProtect = v11;
  if ( !(unsigned int)sub_1E5DCF009F0(&Buffer) )
  {
    v4 = 8;
    sub_1E5DCEFF500(v11);
    goto LABEL_34;
  }
  v13 = *(char **)&lpMem;
  if ( *(_QWORD *)&lpMem )
  {
    v14 = HIDWORD(qword_1E5DD781548);
    if ( HIDWORD(qword_1E5DD781548) < (unsigned int)qword_1E5DD781548 )
      goto LABEL_24;
    v13 = (char *)HeapReAlloc(hHeap, 0, *(LPVOID *)&lpMem, 56LL * (unsigned int)(2 * qword_1E5DD781548));
    if ( !v13 )
      goto LABEL_17;
    *(_QWORD *)&lpMem = v13;
    LODWORD(qword_1E5DD781548) = 2 * qword_1E5DD781548;
  }
  else
  {
    LODWORD(qword_1E5DD781548) = 32;
    *(_QWORD *)&lpMem = HeapAlloc(hHeap, 0, 0x700u);
    v13 = *(char **)&lpMem;
    if ( !*(_QWORD *)&lpMem )
    {
LABEL_17:
      v4 = 9;
      sub_1E5DCEFF500(v11);
      goto LABEL_34;
    }
  }
  v14 = HIDWORD(qword_1E5DD781548);
LABEL_24:
  HIDWORD(qword_1E5DD781548) = v14 + 1;
  v15 = &v13[56 * v14];
  if ( !v15 )
    goto LABEL_17;
  BaseAddress = Buffer.BaseAddress;
  State = Buffer.State;
  v18 = Buffer.State;
  *((_DWORD *)v15 + 9) &= 0xFFFFFFF0;
  v19 = *(_QWORD *)&Buffer.AllocationProtect;
  *(_QWORD *)v15 = BaseAddress;
  *((_QWORD *)v15 + 1) = Buffer.RegionSize;
  LOBYTE(BaseAddress) = v15[32] & 0xF8;
  *((_QWORD *)v15 + 2) = v19;
  v20 = (unsigned __int8)BaseAddress | v18 & 1;
  LODWORD(BaseAddress) = Buffer.Protect & 0xF;
  v15[32] = v20;
  *((_DWORD *)v15 + 9) |= (unsigned int)BaseAddress;
  *((_QWORD *)v15 + 5) = *(_QWORD *)&Buffer.Type;
  *((_QWORD *)v15 + 6) = v23;
  if ( State )
  {
    *((_DWORD *)v15 + 6) = *(_DWORD *)(lpAddress - 5);
    *((_WORD *)v15 + 14) = *(_WORD *)(lpAddress - 1);
    v15[30] = lpAddress[1];
  }
  else
  {
    *((_DWORD *)v15 + 6) = *(_DWORD *)lpAddress;
    v15[28] = lpAddress[4];
  }
  if ( a3 )
    *a3 = v19;
LABEL_34:
  _InterlockedExchange(&dword_1E5DD3EA928, 0);
  return v4;
}

