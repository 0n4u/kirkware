// RVA 0x4f9940  size 320 B  kind function
// class -
// symbol sub_1E5DD0F9940  category unclassified
// body is Hex-Rays output, unmodified: 004f9940.c
// RVA 0x4F9940  EA 0x1E5DD0F9940  size 320
// name sub_1E5DD0F9940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F9940(__int64 a1, const void *a2, size_t a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  size_t v9; // rbx
  unsigned int v10; // ebx
  _OWORD v12[24]; // [rsp+20h] [rbp-1B8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 > 0x180 || a4 > 384 - v4 || a3 > 384 - v4 - a4 )
    return 4294967240LL;
  memset(v12, 0, sizeof(v12));
  if ( (*(unsigned int (__fastcall **)(_QWORD, _OWORD *, unsigned __int64))(a1 + 328))(*(_QWORD *)(a1 + 336), v12, v4) )
    return 4294967244LL;
  v9 = *(_QWORD *)(a1 + 24);
  if ( !a4 )
    goto LABEL_8;
  if ( (*(unsigned int (__fastcall **)(_QWORD, char *, unsigned __int64))(a1 + 328))(
         *(_QWORD *)(a1 + 336),
         (char *)v12 + v9,
         a4) )
  {
    return 4294967244LL;
  }
  v9 += a4;
LABEL_8:
  if ( a2 && a3 )
  {
    memmove((char *)v12 + v9, a2, a3);
    v9 += a3;
  }
  v10 = sub_1E5DD0F91F0(v12, v12, v9);
  if ( !v10 )
  {
    v10 = sub_1E5DD0F95E0((_OWORD *)a1, (__int64)v12);
    if ( !v10 )
      *(_DWORD *)(a1 + 16) = 1;
  }
  sub_1E5DD1016B0(v12, 384);
  return v10;
}

