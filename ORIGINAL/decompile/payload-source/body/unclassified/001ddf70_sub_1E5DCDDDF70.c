// RVA 0x1ddf70  size 224 B  kind function
// class -
// symbol sub_1E5DCDDDF70  category unclassified
// body is Hex-Rays output, unmodified: 001ddf70.c
// RVA 0x1DDF70  EA 0x1E5DCDDDF70  size 224
// name sub_1E5DCDDDF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDDF70(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // rdx
  float v6; // xmm0_4
  int v7; // eax
  float v8; // xmm0_4
  __int64 v9; // r8

  v1 = *(_QWORD *)(a1 + 24384);
  v2 = 0;
  result = v1 + 4;
  if ( v1 )
    v2 = v1 + 4;
  while ( v2 )
  {
    if ( *(_BYTE *)(v2 + 13) )
    {
      result = sub_1E5DCDCDF30(*(_DWORD *)v2);
      v5 = result;
      if ( result )
      {
        v6 = (float)*(__int16 *)(v2 + 4);
        *(float *)(result + 36) = (float)*(__int16 *)(v2 + 6);
        *(float *)(result + 32) = v6;
        v7 = *(__int16 *)(v2 + 8);
        if ( *(__int16 *)(v2 + 8) > 0 && *(__int16 *)(v2 + 10) > 0 )
        {
          v8 = (float)*(__int16 *)(v2 + 10);
          *(float *)(v5 + 48) = (float)v7;
          *(float *)(v5 + 52) = v8;
          *(float *)(v5 + 40) = (float)v7;
          *(float *)(v5 + 44) = v8;
        }
        result = *(unsigned __int8 *)(v2 + 12);
        *(_BYTE *)(v5 + 185) = result;
      }
      *(_BYTE *)(v2 + 13) = 0;
    }
    v9 = v2 + *(int *)(v2 - 4);
    v2 = 0;
    if ( v9 != *(int *)(a1 + 24376) + *(_QWORD *)(a1 + 24384) + 4LL )
      v2 = v9;
  }
  return result;
}

