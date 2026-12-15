// RVA 0x491970  size 561 B  kind function
// class -
// symbol sub_1E5DD091970  category unclassified
// body is Hex-Rays output, unmodified: 00491970.c
// RVA 0x491970  EA 0x1E5DD091970  size 561
// name sub_1E5DD091970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091970(__int64 a1)
{
  __int64 v2; // rax
  __int64 i; // rax
  unsigned __int64 v4; // rdx
  unsigned __int16 v5; // r8
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 96) & 0x3F;
  *(_BYTE *)(v2 + a1) = 0x80;
  for ( i = v2 + 1; i != 56; ++i )
  {
    if ( i == 64 )
    {
      sub_1E5DD091C70(a1 + 64, a1);
      i = 1;
      *(_BYTE *)a1 = 0;
    }
    *(_BYTE *)(i + a1) = 0;
  }
  v4 = 8LL * *(_QWORD *)(a1 + 96);
  v5 = 8 * *(_WORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = v4;
  *(_QWORD *)(a1 + 56) = *(unsigned __int8 *)(a1 + 103)
                       | ((v4 & 0xFF00000000LL | ((v4 & 0xFF0000000000LL | (v4 >> 16) & 0xFF00000000LL) >> 16)) >> 8)
                       | (((unsigned int)v4 & 0xFF000000 | ((v4 & 0xFF0000 | (((v4 << 16) | v5 & 0xFF00) << 16)) << 16)) << 8);
  sub_1E5DD091C70(a1 + 64, a1);
  *(_DWORD *)a1 = *(unsigned __int8 *)(a1 + 67)
                | (*(_DWORD *)(a1 + 64) >> 8) & 0xFF00
                | ((*(_DWORD *)(a1 + 64) & 0xFF00 | (*(_DWORD *)(a1 + 64) << 16)) << 8);
  *(_DWORD *)(a1 + 4) = ((*(_DWORD *)(a1 + 68) & 0xFF00 | (*(_DWORD *)(a1 + 68) << 16)) << 8)
                      | ((HIWORD(*(_DWORD *)(a1 + 68)) | *(_DWORD *)(a1 + 68) & 0xFF0000u) >> 8);
  *(_DWORD *)(a1 + 8) = ((*(_DWORD *)(a1 + 72) & 0xFF00 | (*(_DWORD *)(a1 + 72) << 16)) << 8)
                      | ((HIWORD(*(_DWORD *)(a1 + 72)) | *(_DWORD *)(a1 + 72) & 0xFF0000u) >> 8);
  *(_DWORD *)(a1 + 12) = ((HIWORD(*(_DWORD *)(a1 + 76)) | *(_DWORD *)(a1 + 76) & 0xFF0000u) >> 8)
                       | ((*(_DWORD *)(a1 + 76) & 0xFF00 | (*(_DWORD *)(a1 + 76) << 16)) << 8);
  *(_DWORD *)(a1 + 16) = ((*(_DWORD *)(a1 + 80) & 0xFF00 | (*(_DWORD *)(a1 + 80) << 16)) << 8)
                       | ((HIWORD(*(_DWORD *)(a1 + 80)) | *(_DWORD *)(a1 + 80) & 0xFF0000u) >> 8);
  *(_DWORD *)(a1 + 20) = ((*(_DWORD *)(a1 + 84) & 0xFF00 | (*(_DWORD *)(a1 + 84) << 16)) << 8)
                       | ((HIWORD(*(_DWORD *)(a1 + 84)) | *(_DWORD *)(a1 + 84) & 0xFF0000u) >> 8);
  *(_DWORD *)(a1 + 24) = ((*(_DWORD *)(a1 + 88) & 0xFF00 | (*(_DWORD *)(a1 + 88) << 16)) << 8)
                       | ((HIWORD(*(_DWORD *)(a1 + 88)) | *(_DWORD *)(a1 + 88) & 0xFF0000u) >> 8);
  result = (*(_DWORD *)(a1 + 92) & 0xFF00u | (*(_DWORD *)(a1 + 92) << 16)) << 8;
  *(_DWORD *)(a1 + 28) = result | ((HIWORD(*(_DWORD *)(a1 + 92)) | *(_DWORD *)(a1 + 92) & 0xFF0000u) >> 8);
  return result;
}

