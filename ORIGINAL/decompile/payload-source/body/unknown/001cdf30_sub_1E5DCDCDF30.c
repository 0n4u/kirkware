// RVA 0x1cdf30  size 129 B  kind function
// class -
// symbol sub_1E5DCDCDF30  category unknown
// body is Hex-Rays output, unmodified: 001cdf30.c
// RVA 0x1CDF30  EA 0x1E5DCDCDF30  size 129
// name sub_1E5DCDCDF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCDF30(unsigned int a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // r8

  v1 = *(int *)(qword_1E5DD3EA8C8 + 16424);
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16432);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 16424) )
  {
    do
    {
      if ( *(_DWORD *)(v2 + 16 * (v1 >> 1)) >= a1 )
      {
        v1 >>= 1;
      }
      else
      {
        v2 += 16 * (v1 >> 1) + 16;
        v1 += -1LL - (v1 >> 1);
      }
    }
    while ( v1 );
  }
  if ( v2 == *(_QWORD *)(qword_1E5DD3EA8C8 + 16432) + 16LL * *(int *)(qword_1E5DD3EA8C8 + 16424) || *(_DWORD *)v2 != a1 )
    return 0;
  else
    return *(_QWORD *)(v2 + 8);
}

