// RVA 0x194150  size 92 B  kind function
// class -
// symbol SelectRequestedTarget  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00194150.c
// RVA 0x194150  EA 0x1E5DCD94150  size 92
// name SelectRequestedTarget
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char SelectRequestedTarget()
{
  __int64 v0; // rax
  __int64 v1; // rcx

  if ( byte_1E5DD76967B )
  {
    LOBYTE(v0) = qword_1E5DD76B598;
    if ( qword_1E5DD76B590 != qword_1E5DD76B598 )
    {
      v1 = (unsigned int)dword_1E5DD2FA77C;
      if ( dword_1E5DD2FA77C >= 0 )
      {
        v0 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5);
        if ( dword_1E5DD2FA77C < (int)v0 )
        {
          byte_1E5DD76942B = 1;
          dword_1E5DD76A2F8 = dword_1E5DD2FA77C;
          dword_1E5DD2FA77C = -1;
          LOBYTE(v0) = sub_1E5DCD92C60(v1, 0x4EC4EC4EC4EC4EC5LL);
        }
      }
    }
  }
  return v0;
}

