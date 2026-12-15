// RVA 0x532bd0  size 294 B  kind function
// class -
// symbol sub_1E5DD132BD0  category unclassified
// body is Hex-Rays output, unmodified: 00532bd0.c
// RVA 0x532BD0  EA 0x1E5DD132BD0  size 294
// name sub_1E5DD132BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD132BD0(__int64 a1, const void *a2, size_t a3, int a4)
{
  __int64 v4; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned int v11; // esi
  _BYTE v13[384]; // [rsp+20h] [rbp-1B8h] BYREF

  v4 = *(_QWORD *)(a1 + 96);
  if ( a4 )
    v9 = (unsigned __int64)(3 * v4) >> 1;
  else
    v9 = *(_QWORD *)(a1 + 96);
  if ( a3 > 0x100 || a3 + v9 > 0x180 )
    return 4294967291LL;
  memset(v13, 0, sizeof(v13));
  if ( (*(unsigned int (__fastcall **)(_QWORD, _BYTE *, __int64))(a1 + 112))(*(_QWORD *)(a1 + 120), v13, v4) )
    return 4294967287LL;
  v10 = *(_QWORD *)(a1 + 96);
  if ( !a4 )
    goto LABEL_10;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _BYTE *, unsigned __int64))(a1 + 112))(
         *(_QWORD *)(a1 + 120),
         &v13[v10],
         v10 >> 1) )
  {
    return 4294967287LL;
  }
  v10 += *(_QWORD *)(a1 + 96) >> 1;
LABEL_10:
  if ( a2 && a3 )
  {
    memmove(&v13[v10], a2, a3);
    v10 += a3;
  }
  v11 = sub_1E5DD132F00(a1, v13, v10);
  if ( !v11 )
    *(_DWORD *)(a1 + 88) = 1;
  sub_1E5DD1016B0(v13, v10);
  return v11;
}

