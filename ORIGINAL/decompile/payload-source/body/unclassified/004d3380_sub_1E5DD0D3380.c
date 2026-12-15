// RVA 0x4d3380  size 100 B  kind function
// class -
// symbol sub_1E5DD0D3380  category unclassified
// body is Hex-Rays output, unmodified: 004d3380.c
// RVA 0x4D3380  EA 0x1E5DD0D3380  size 100
// name sub_1E5DD0D3380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD0D3380(double a1)
{
  double v1; // rax
  unsigned __int64 v2; // rdx

  v1 = a1;
  v2 = (*(_QWORD *)&a1 >> 52) & 0x7FFLL;
  if ( v2 < 0x433 )
  {
    if ( v2 < 0x3FF )
    {
      *(_QWORD *)&v1 = *(_QWORD *)&a1 & 0x8000000000000000uLL;
      if ( v2 == 1022 )
        *(_QWORD *)&v1 |= 0x3FF0000000000000uLL;
    }
    else
    {
      *(_QWORD *)&v1 = (__CFSHR__(*(_QWORD *)&a1, 51 - (*(_QWORD *)&a1 >> 52))
                      + (*(_QWORD *)&a1 >> (51 - (unsigned __int8)(*(_QWORD *)&a1 >> 52)))) << (51
                                                                                              - (unsigned __int8)(*(_QWORD *)&a1 >> 52));
    }
  }
  return v1;
}

