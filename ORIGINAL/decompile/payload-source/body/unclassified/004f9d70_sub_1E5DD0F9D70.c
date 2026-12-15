// RVA 0x4f9d70  size 609 B  kind function
// class -
// symbol sub_1E5DD0F9D70  category unclassified
// body is Hex-Rays output, unmodified: 004f9d70.c
// RVA 0x4F9D70  EA 0x1E5DD0F9D70  size 609
// name sub_1E5DD0F9D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F9D70(int a1)
{
  __int64 result; // rax
  bool v2; // zf

  if ( (-a1 & 0x7F) != 0 )
    a1 = -(-a1 & 0x7F);
  if ( a1 <= -14592 )
  {
    if ( a1 == -14592 )
      return 4294967147LL;
    if ( a1 > -17408 )
    {
      if ( a1 <= -15872 )
      {
        if ( a1 != -15872 )
        {
          if ( a1 <= -16640 )
          {
            if ( a1 == -16640 )
              return 4294967146LL;
            if ( a1 == -17280 )
              return 4294967147LL;
            if ( ((a1 + 17152) & 0xFFFFFF7F) == 0 )
              return 4294967145LL;
            if ( a1 == -16896 )
              return 4294967161LL;
            if ( a1 == -16768 )
              return 4294967149LL;
            return 4294967164LL;
          }
          if ( a1 == -16512 )
            return 4294967161LL;
          if ( a1 == -16256 )
            return 4294967155LL;
          v2 = ((a1 + 16128) & 0xFFFFFF7F) == 0;
LABEL_21:
          if ( v2 )
            return 4294967161LL;
          return 4294967164LL;
        }
        return 4294967150LL;
      }
      if ( a1 <= -15232 )
      {
        if ( a1 != -15232 )
        {
          if ( ((a1 + 15744) & 0xFFFFFF7F) == 0 )
            return 4294967161LL;
          if ( a1 == -15488 )
            return 4294967162LL;
          if ( a1 != -15360 )
            return 4294967164LL;
        }
        return 4294967163LL;
      }
      if ( a1 == -15104 )
        return 4294967161LL;
      if ( ((a1 + 14976) & 0xFFFFFE7F) != 0 )
        return 4294967164LL;
      return 4294967162LL;
    }
    if ( a1 != -17408 )
    {
      if ( a1 <= -20608 )
      {
        if ( a1 != -20608 )
        {
          if ( a1 <= -24832 )
          {
            if ( a1 != -24832 )
            {
              if ( a1 != -25472 )
              {
                if ( a1 != -25344 )
                {
                  if ( a1 != -25216 )
                  {
                    if ( a1 != -25088 )
                    {
                      if ( a1 == -24960 )
                        return 4294967155LL;
                      return 4294967164LL;
                    }
                    return 4294967146LL;
                  }
                  return 4294967161LL;
                }
                return 4294967147LL;
              }
              return 4294967145LL;
            }
            return 4294967161LL;
          }
          if ( a1 != -24704 )
          {
            if ( a1 != -20992 )
            {
              if ( a1 == -20864 )
                return 4294967155LL;
              v2 = a1 == -20736;
              goto LABEL_21;
            }
            return 4294967150LL;
          }
        }
        return 4294967162LL;
      }
      if ( a1 > -19840 )
      {
        switch ( a1 )
        {
          case -19712:
            return 4294967148LL;
          case -19584:
            return 4294967161LL;
          case -19456:
            return 4294967147LL;
          case -17536:
            return 4294967148LL;
        }
        return 4294967164LL;
      }
      if ( a1 == -19840 )
        return 4294967155LL;
      if ( a1 == -20352 )
        return 4294967161LL;
      if ( a1 != -20224 )
      {
        if ( a1 != -20096 )
        {
          if ( a1 == -19968 )
            return 4294967147LL;
          return 4294967164LL;
        }
        return 4294967162LL;
      }
    }
    return 4294967158LL;
  }
  if ( a1 <= -114 )
  {
    if ( a1 == -114 )
      return 4294967162LL;
    if ( a1 != -14464 )
      return 4294967164LL;
    return 4294967158LL;
  }
  switch ( a1 )
  {
    case -112:
      return 4294967149LL;
    case -110:
      return 4294967145LL;
    case -108:
    case -22:
    case -8:
      return 4294967158LL;
    case -106:
    case -16:
      return 4294967155LL;
    case -104:
    case -102:
    case -100:
    case -98:
    case -96:
    case -81:
    case -33:
    case -20:
    case -14:
    case -13:
    case -12:
    case -10:
    case -6:
    case -4:
      return 4294967161LL;
    case -86:
    case -18:
    case -15:
      return 4294967147LL;
    case -84:
      result = 4294967159LL;
      break;
    case -64:
    case -61:
    case -60:
    case -58:
    case -52:
      return 4294967148LL;
    case -56:
    case -54:
    case -50:
    case -38:
    case -36:
    case -34:
    case -32:
      return 4294967162LL;
    case -2:
      return 4294967150LL;
    case 0:
      result = 0;
      break;
    default:
      return 4294967164LL;
  }
  return result;
}

