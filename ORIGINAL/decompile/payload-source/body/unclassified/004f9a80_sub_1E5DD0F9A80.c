// RVA 0x4f9a80  size 185 B  kind function
// class -
// symbol sub_1E5DD0F9A80  category unclassified
// body is Hex-Rays output, unmodified: 004f9a80.c
// RVA 0x4F9A80  EA 0x1E5DD0F9A80  size 185
// name sub_1E5DD0F9A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F9A80(__int64 a1, __int64 a2, __int64 a3, const void *a4, size_t a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v8; // rbx
  __int64 result; // rax
  _OWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF

  v5 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 328) = a2;
  *(_QWORD *)(a1 + 336) = a3;
  memset(v10, 0, sizeof(v10));
  if ( !v5 )
  {
    v5 = 48;
    *(_QWORD *)(a1 + 24) = 48;
  }
  if ( *(int *)(a1 + 16) < 0 )
  {
    if ( v5 < 0x30 )
      v8 = (v5 + 1) >> 1;
    else
      v8 = 0;
  }
  else
  {
    v8 = *(int *)(a1 + 16);
  }
  result = sub_1E5DD1036B0(a1 + 40, v10, 256);
  if ( !(_DWORD)result )
    return sub_1E5DD0F9940(a1, a4, a5, v8);
  return result;
}

