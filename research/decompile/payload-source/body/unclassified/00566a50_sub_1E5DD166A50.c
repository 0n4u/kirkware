// RVA 0x566a50  size 473 B  kind function
// class -
// symbol sub_1E5DD166A50  category unclassified
// body is Hex-Rays output, unmodified: 00566a50.c
// RVA 0x566A50  EA 0x1E5DD166A50  size 473
// name sub_1E5DD166A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
float __fastcall sub_1E5DD166A50(double a1)
{
  double v1; // xmm4_8
  double v2; // rcx
  double v3; // rax
  double v4; // xmm5_8
  float result; // xmm0_4
  double v6; // xmm5_8

  v1 = *(float *)&a1;
  v2 = *(float *)&a1;
  v3 = fabs(*(float *)&a1);
  if ( COERCE__INT64(*(float *)&a1) < 0 )
    v1 = -v1;
  if ( *(_QWORD *)&v3 >= 0x3FDC000000000000uLL )
  {
    if ( *(_QWORD *)&v3 >= 0x3FE6000000000000uLL )
    {
      if ( *(_QWORD *)&v3 >= 0x3FF3000000000000uLL )
      {
        if ( *(_QWORD *)&v3 >= 0x4003800000000000uLL )
        {
          if ( *(_QWORD *)&v3 > 0x7FF0000000000000uLL )
          {
            LODWORD(result) = sub_1E5DD0E06D0(_mm_cvtsi128_si32(*(__m128i *)&a1)).m128i_u32[0];
            return result;
          }
          if ( v1 > 5.512405943901487e18 )
          {
            if ( v2 >= 0.0 )
            {
              sub_1E5DD0E4490(32);
              return 1.5707964;
            }
            else
            {
              sub_1E5DD0E4490(32);
              return -1.5707964;
            }
          }
          v4 = 1.570796326794897;
          v1 = -1.0 / v1;
        }
        else
        {
          v4 = 0.9827937232473291;
          v1 = (v1 - 1.5) / (v1 * 1.5 + 1.0);
        }
      }
      else
      {
        v4 = 0.7853981633974483;
        v1 = (v1 - 1.0) / (v1 + 1.0);
      }
    }
    else
    {
      v4 = 0.4636476090008061;
      v1 = (v1 + v1 - 1.0) / (v1 + 2.0);
    }
  }
  else
  {
    v4 = 0.0;
  }
  v6 = v4
     - (((v1 * v1 * 0.004706779342861492 + 0.1923245464021086) * (v1 * v1) + 0.2965285988192392)
      * (v1
       * (v1
        * v1))
      / ((v1 * v1 * 0.2993096999596597 + 1.110724999953995) * (v1 * v1) + 0.8895857968624323)
      - v1);
  if ( v2 < 0.0 )
    return -v6;
  return v6;
}

