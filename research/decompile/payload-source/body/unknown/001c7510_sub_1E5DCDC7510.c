// RVA 0x1c7510  size 173 B  kind function
// class -
// symbol sub_1E5DCDC7510  category unknown
// body is Hex-Rays output, unmodified: 001c7510.c
// RVA 0x1C7510  EA 0x1E5DCDC7510  size 173
// name sub_1E5DCDC7510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC7510(int *a1, unsigned int a2, int a3)
{
  unsigned __int64 v3; // rax
  _DWORD *v4; // r9
  __int64 result; // rax
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  v4 = *((_DWORD **)a1 + 1);
  if ( *a1 )
  {
    do
    {
      if ( v4[4 * (v3 >> 1)] >= a2 )
      {
        v3 >>= 1;
      }
      else
      {
        v4 += 4 * (v3 >> 1) + 4;
        v3 += -1LL - (v3 >> 1);
      }
    }
    while ( v3 );
  }
  result = *((_QWORD *)a1 + 1) + 16LL * *a1;
  if ( v4 == (_DWORD *)result || *v4 != a2 )
  {
    v6[0] = a2;
    v6[2] = a3;
    return sub_1E5DCDDF340(a1, v4, v6);
  }
  else
  {
    v4[2] = a3;
  }
  return result;
}

