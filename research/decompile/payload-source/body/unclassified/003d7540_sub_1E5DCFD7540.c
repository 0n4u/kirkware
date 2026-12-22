// RVA 0x3d7540  size 361 B  kind function
// class -
// symbol sub_1E5DCFD7540  category unclassified
// body is Hex-Rays output, unmodified: 003d7540.c
// RVA 0x3D7540  EA 0x1E5DCFD7540  size 361
// name sub_1E5DCFD7540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7540(__int64 a1)
{
  int v1; // r8d
  int v3; // edx
  int v4; // ecx
  char v5; // al
  __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  char v10; // [rsp+20h] [rbp-4018h] BYREF
  __int64 v11; // [rsp+4020h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 24) = &v10;
  v3 = 256;
  *(_QWORD *)(a1 + 32) = &v11;
  v4 = 12;
  if ( (v1 & 0x100) == 0 )
  {
    v4 = 6;
    v3 = 32;
  }
  *(_DWORD *)a1 = v4;
  *(_DWORD *)(a1 + 16) = v3;
  *(_DWORD *)(a1 + 4) = 1 << v4;
  *(_DWORD *)(a1 + 8) = 1 << v4 >> 1;
  v5 = 0;
  *(_DWORD *)(a1 + 12) = 1 << v4 >> 6;
  *(_BYTE *)(a1 + 60) = 0;
  if ( (v1 & 8) != 0 )
  {
    *(_BYTE *)(a1 + 60) = 2;
    v5 = 2;
  }
  if ( (v1 & 0x10) != 0 )
  {
    v5 |= 4u;
    *(_BYTE *)(a1 + 60) = v5;
  }
  if ( (v1 & 0x20) == 0 )
    *(_BYTE *)(a1 + 60) = v5 | 1;
  v6 = *(unsigned int *)(a1 + 160);
  *(_QWORD *)(a1 + 192) = sub_1E5DCFD7A80;
  *(_QWORD *)(a1 + 200) = sub_1E5DCFD7AA0;
  *(_QWORD *)(a1 + 208) = sub_1E5DCFD79D0;
  *(_QWORD *)(a1 + 216) = sub_1E5DCFD7B40;
  result = sub_1E5DCFD76B0(a1, 0, 0, v6);
  if ( !(_DWORD)result )
  {
    if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
    {
      return 0;
    }
    else
    {
      v9 = *(unsigned int *)(a1 + 164);
      *(_QWORD *)(a1 + 192) = guard_check_icall_nop;
      LOBYTE(v8) = 1;
      *(_QWORD *)(a1 + 200) = sub_1E5DCFD7100;
      *(_QWORD *)(a1 + 208) = sub_1E5DCFD7030;
      *(_QWORD *)(a1 + 216) = guard_check_icall_nop;
      return sub_1E5DCFD76B0(a1, v8, 0, v9);
    }
  }
  return result;
}

