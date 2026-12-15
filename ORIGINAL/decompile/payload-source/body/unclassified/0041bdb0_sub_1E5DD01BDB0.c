// RVA 0x41bdb0  size 197 B  kind function
// class -
// symbol sub_1E5DD01BDB0  category unclassified
// body is Hex-Rays output, unmodified: 0041bdb0.c
// RVA 0x41BDB0  EA 0x1E5DD01BDB0  size 197
// name sub_1E5DD01BDB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01BDB0(__int64 a1, __int64 a2)
{
  _BYTE *v5; // rdi
  __int64 v6; // rax
  _BYTE *v7; // r8
  _BYTE *v8; // r9
  void *v9; // rbx
  unsigned int v10; // ebp

  if ( *(_QWORD *)(a1 + 4904) )
  {
    v5 = (_BYTE *)sub_1E5DD01AC30(*(char **)(a2 + 480), 0);
    v6 = sub_1E5DD01AC30(*(char **)(a2 + 488), 0);
    v7 = byte_1E5DD243C45;
    v8 = byte_1E5DD243C45;
    if ( v6 )
      v8 = (_BYTE *)v6;
    v9 = (void *)v6;
    if ( v5 )
      v7 = v5;
    v10 = sub_1E5DD01BFC0(a1, "LOGIN %s %s", v7, v8);
    off_1E5DD2F6DA0(v5);
    off_1E5DD2F6DA0(v9);
    if ( !v10 )
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 6;
    return v10;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 0;
    return 0;
  }
}

