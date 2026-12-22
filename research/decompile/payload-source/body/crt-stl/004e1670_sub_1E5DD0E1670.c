// RVA 0x4e1670  size 432 B  kind function
// class -
// symbol sub_1E5DD0E1670  category crt-stl
// body is Hex-Rays output, unmodified: 004e1670.c
// RVA 0x4E1670  EA 0x1E5DD0E1670  size 432
// name sub_1E5DD0E1670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E1670(int *a1, _BYTE *a2, size_t a3, unsigned __int16 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // rax
  int v12; // ecx
  int v13; // eax
  int v15; // eax
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 v17; // [rsp+78h] [rbp+20h] BYREF

  v17 = a4;
  v5 = 0;
  if ( !a2 && a3 )
  {
    if ( a1 )
      *a1 = 0;
    return 0;
  }
  if ( a1 )
    *a1 = -1;
  v9 = a5;
  if ( a3 > 0x7FFFFFFF )
  {
    v10 = 22;
LABEL_39:
    *(_DWORD *)(v9 + 44) = v10;
    *(_BYTE *)(v9 + 48) = 1;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, v9);
    return v10;
  }
  if ( !*(_BYTE *)(a5 + 40) )
  {
    sub_1E5DD0C5130(a5);
    a4 = v17;
  }
  v11 = *(_QWORD *)(v9 + 24);
  v12 = *(_DWORD *)(v11 + 12);
  if ( v12 != 65001 )
  {
    if ( !*(_QWORD *)(v11 + 312) )
    {
      if ( a4 > 0xFFu )
      {
        if ( a2 && a3 )
          memset(a2, 0, a3);
        goto LABEL_23;
      }
      if ( !a2 )
      {
LABEL_27:
        if ( a1 )
          *a1 = 1;
        return 0;
      }
      if ( a3 )
      {
        *a2 = a4;
        goto LABEL_27;
      }
LABEL_38:
      v10 = 34;
      goto LABEL_39;
    }
    LODWORD(v16) = 0;
    v15 = sub_1E5DD0E6514(v12, 0, (unsigned int)&v17, 1, (_DWORD)a2, a3, 0, (__int64)&v16);
    if ( v15 )
    {
      if ( !(_DWORD)v16 )
      {
        if ( a1 )
          *a1 = v15;
        return 0;
      }
    }
    else if ( GetLastError() == 122 )
    {
      if ( a2 && a3 )
        memset(a2, 0, a3);
      goto LABEL_38;
    }
LABEL_23:
    *(_DWORD *)(v9 + 44) = 42;
    *(_BYTE *)(v9 + 48) = 1;
    return 42;
  }
  v16 = 0;
  v13 = sub_1E5DD0EE7CC(a2, a4, &v16, v9);
  if ( a1 )
    *a1 = v13;
  if ( v13 <= 4 )
    return 0;
  if ( *(_BYTE *)(v9 + 48) )
    return *(unsigned int *)(v9 + 44);
  return v5;
}

