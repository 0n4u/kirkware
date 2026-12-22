// RVA 0x5663e0  size 556 B  kind function
// class -
// symbol sub_1E5DD1663E0  category unclassified
// body is Hex-Rays output, unmodified: 005663e0.c
// RVA 0x5663E0  EA 0x1E5DD1663E0  size 556
// name sub_1E5DD1663E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD1663E0(double a1)
{
  double result; // xmm0_8
  double v2; // xmm3_8
  unsigned __int64 v3; // rax
  double v4; // xmm5_8
  double v5; // xmm6_8
  double v6; // xmm4_8
  double v7; // xmm5_8

  v2 = a1;
  v3 = *(_QWORD *)&a1 & 0x7FFFFFFFFFFFFFFFLL;
  if ( *(_QWORD *)&a1 != (*(_QWORD *)&a1 & 0x7FFFFFFFFFFFFFFFLL) )
    v2 = -a1;
  if ( v3 <= 0x4003800000000000LL )
  {
    v6 = v2;
    if ( v3 <= 0x3FF3000000000000LL )
    {
      if ( v3 <= 0x3FE6000000000000LL )
      {
        if ( v3 <= 0x3FDC000000000000LL )
        {
          v4 = 0.0;
          v5 = 0.0;
        }
        else
        {
          v4 = 0.4636476090008061;
          v5 = 2.269877745296168e-17;
          v6 = (v2 + v2 - 1.0) / (v2 + 2.0);
        }
      }
      else
      {
        v4 = 0.7853981633974483;
        v5 = 3.061616997868382e-17;
        v6 = (v2 - 1.0) / (v2 + 1.0);
      }
    }
    else
    {
      v4 = 0.9827937232473291;
      v5 = 1.3903311031231e-17;
      v6 = (v2 - 1.5) / (v2 * 1.5 + 1.0);
    }
  }
  else
  {
    if ( v3 > 0x7FF0000000000000LL )
    {
      *(_QWORD *)&result = *(_QWORD *)&a1 | 0x8000000000000LL;
      return result;
    }
    if ( v2 > 4.859383997932765e18 )
    {
      sub_1E5DD0E4490(32);
      if ( *(_QWORD *)&a1 == (*(_QWORD *)&a1 & 0x7FFFFFFFFFFFFFFFLL) )
        return 1.570796326794897;
      else
        return -1.570796326794897;
    }
    v4 = 1.570796326794897;
    v5 = 6.123233995736765e-17;
    v6 = -1.0 / v2;
  }
  v7 = v4
     - (((((v6 * v6 * 0.0001423169033423178 + 0.0304455919504853) * (v6 * v6) + 0.2206387807166674) * (v6 * v6)
        + 0.4476772068054975)
       * (v6
        * v6)
       + 0.2682979205325459)
      * (v6
       * v6
       * v6)
      / ((((v6 * v6 * 0.03895258739447422 + 0.4246025942038471) * (v6 * v6) + 1.412542599319589) * (v6 * v6)
        + 1.825967877375071)
       * (v6
        * v6)
       + 0.8048937615976377)
      - v5
      - v6);
  if ( *(_QWORD *)&a1 != (*(_QWORD *)&a1 & 0x7FFFFFFFFFFFFFFFLL) )
    return -v7;
  return v7;
}

