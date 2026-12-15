// RVA 0x194210  size 308 B  kind function
// class -
// symbol sub_1E5DCD94210  category unknown
// body is Hex-Rays output, unmodified: 00194210.c
// RVA 0x194210  EA 0x1E5DCD94210  size 308
// name sub_1E5DCD94210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCD94210()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( byte_1E5DD76967B && qword_1E5DD76B590 != qword_1E5DD76B598 )
  {
    if ( dword_1E5DD76A2F8 >= 0
      && dword_1E5DD76A2F8 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5))
      && *(_DWORD *)(416LL * dword_1E5DD76A2F8 + qword_1E5DD76B590) == 29 )
    {
      byte_1E5DD76970A = 0;
      dword_1E5DD2FA908 = -1;
      byte_1E5DD76942D = 0;
      qword_1E5DD76B6B8 = 0;
      dword_1E5DD76B6C0 = 0;
      AdvancePathCursor();
    }
    else
    {
      v1 = (unsigned int)dword_1E5DD2FA79C;
      v0 = qword_1E5DD76B598 - qword_1E5DD76B590;
      if ( dword_1E5DD2FA79C < 0 || dword_1E5DD2FA79C >= (int)(-991146299 * (v0 >> 5)) )
      {
        if ( dword_1E5DD2FA770 < 0 || (v0 = 0x4EC4EC4EC4EC4EC5LL * (v0 >> 5), dword_1E5DD2FA770 >= (int)v0) )
        {
          AdvancePathCursor();
          dword_1E5DD2FA79C = -1;
        }
        else
        {
          dword_1E5DD76A2F8 = dword_1E5DD2FA770;
          dword_1E5DD2FA770 = -1;
          dword_1E5DD2FA79C = -1;
        }
      }
      else
      {
        byte_1E5DD76942B = 1;
        dword_1E5DD76A2F8 = dword_1E5DD2FA79C;
        dword_1E5DD2FA770 = -1;
        dword_1E5DD2FA79C = -1;
      }
    }
    sub_1E5DCD92C60(v1, v0);
  }
}

