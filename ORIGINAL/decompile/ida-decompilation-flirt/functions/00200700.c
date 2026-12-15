// RVA 0x200700  EA 0x1E5DCE00700  size 583
// name sub_1E5DCE00700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE00700(unsigned __int8 *a1)
{
  __int64 v1; // r8
  unsigned __int8 *v2; // rbx

  v1 = *a1;
  v2 = a1;
  if ( (unsigned __int8)v1 < 0x20u )
  {
    if ( (unsigned __int8)v1 < 0x18u )
    {
      if ( (unsigned __int8)v1 < 0x10u )
      {
        if ( (unsigned __int8)v1 < 8u )
        {
          if ( (_BYTE)v1 == 7 )
          {
            sub_1E5DCE006A0(a1 + 3, (a1[1] << 8) + 1 + (unsigned int)a1[2]);
            return (__int64)&v2[256 * (unsigned __int64)v2[1] + 4 + v2[2]];
          }
          else if ( (_BYTE)v1 == 6 )
          {
            sub_1E5DCE00640(
              (unsigned __int64)qword_1E5DD76B7A8 + -a1[3] + -256 * a1[2] + -65536 * (unsigned __int64)a1[1] - 1,
              a1[4] + 1);
            return (__int64)(v2 + 5);
          }
          else
          {
            if ( (_BYTE)v1 == 4 )
            {
              sub_1E5DCE00640(
                (unsigned __int64)qword_1E5DD76B7A8 + -a1[3] + -256 * a1[2] + -65536 * (unsigned __int64)a1[1] - 1,
                (a1[4] << 8) + 1 + a1[5]);
              v2 += 6;
            }
            return (__int64)v2;
          }
        }
        else
        {
          sub_1E5DCE006A0(a1 + 2, ((_DWORD)v1 << 8) + (unsigned int)a1[1] - 2047);
          return (__int64)&v2[256 * (unsigned __int64)*v2 - 2045 + v2[1]];
        }
      }
      else
      {
        sub_1E5DCE00640(
          (unsigned __int64)qword_1E5DD76B7A8 + -a1[2] + -256 * a1[1] + -65536 * v1 + 0xFFFFF,
          (a1[3] << 8) + 1 + a1[4]);
        return (__int64)(v2 + 5);
      }
    }
    else
    {
      sub_1E5DCE00640((unsigned __int64)qword_1E5DD76B7A8 + -a1[2] + -256 * a1[1] + -65536 * v1 + 1572863, a1[3] + 1);
      return (__int64)(v2 + 4);
    }
  }
  else if ( (unsigned __int8)v1 < 0x80u )
  {
    if ( (unsigned __int8)v1 < 0x40u )
    {
      sub_1E5DCE006A0(a1 + 1, (unsigned int)(v1 - 31));
      return (__int64)&v2[*v2 - 30];
    }
    else
    {
      sub_1E5DCE00640((unsigned __int64)qword_1E5DD76B7A8 + -a1[1] + -256 * v1 + 0x3FFF, a1[2] + 1);
      return (__int64)(v2 + 3);
    }
  }
  else
  {
    sub_1E5DCE00640((unsigned __int64)qword_1E5DD76B7A8 - a1[1] - 1, v1 - 127);
    return (__int64)(v2 + 2);
  }
}

