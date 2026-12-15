// RVA 0x391df0  size 832 B  kind function
// class -
// symbol sub_1E5DCF91DF0  category unclassified
// body is Hex-Rays output, unmodified: 00391df0.c
// RVA 0x391DF0  EA 0x1E5DCF91DF0  size 832
// name sub_1E5DCF91DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF91DF0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx

  if ( a2 > 0x7362786F )
  {
    if ( a2 > 0x756E646F )
    {
      if ( a2 > 0x76637273 )
      {
        switch ( a2 )
        {
          case 0x76647363u:
            return a1 + 414;
          case 0x766C6770u:
            return a1 + 416;
          case 0x78686774u:
            return a1 + 608;
        }
      }
      else
      {
        switch ( a2 )
        {
          case 0x76637273u:
            return a1 + 426;
          case 0x756E6473u:
            return a1 + 634;
          case 0x76617363u:
            return a1 + 412;
          case 0x76636F66u:
            return a1 + 430;
          case 0x7663726Eu:
            return a1 + 428;
        }
      }
    }
    else
    {
      if ( a2 == 1970168943 )
        return a1 + 632;
      if ( a2 > 0x73707873 )
      {
        v8 = a2 - 1936750959;
        if ( !v8 )
          return a1 + 544;
        v9 = v8 - 4;
        if ( !v9 )
          return a1 + 540;
        v10 = v9 - 260348;
        if ( !v10 )
          return a1 + 548;
        if ( v10 == 4 )
          return a1 + 546;
      }
      else
      {
        if ( a2 == 1936750707 )
          return a1 + 538;
        v5 = a2 - 1935833203;
        if ( !v5 )
          return a1 + 530;
        v6 = v5 - 252;
        if ( !v6 )
          return a1 + 536;
        v7 = v6 - 4;
        if ( !v7 )
          return a1 + 532;
        if ( v7 == 917244 )
          return a1 + 542;
      }
    }
    return 0;
  }
  if ( a2 == 1935833199 )
    return a1 + 534;
  if ( a2 <= 0x67737030 )
  {
    if ( a2 == 1735618608 )
    {
      if ( *(unsigned __int16 *)(a1 + 770) - 1 > 0 )
        return *(_QWORD *)(a1 + 776);
    }
    else if ( a2 == 1668311156 )
    {
      return a1 + 610;
    }
    return 0;
  }
  if ( a2 > 0x68617363 )
  {
    if ( a2 > 0x6863726E )
    {
      switch ( a2 )
      {
        case 0x68637273u:
          return a1 + 330;
        case 0x68647363u:
          return a1 + 592;
        case 0x686C6770u:
          return a1 + 594;
      }
    }
    else
    {
      if ( a2 == 1751347822 )
        return a1 + 332;
      v3 = a2 - 1751346273;
      if ( !v3 )
        return a1 + 596;
      v4 = v3 - 3;
      if ( !v4 )
        return a1 + 598;
      if ( v4 == 770 )
        return a1 + 334;
    }
    return 0;
  }
  if ( a2 == 1751216995 )
    return a1 + 590;
  switch ( a2 )
  {
    case 0x67737031u:
      if ( *(unsigned __int16 *)(a1 + 770) - 1 <= 1 )
        return 0;
      result = *(_QWORD *)(a1 + 776) + 4LL;
      break;
    case 0x67737032u:
      if ( *(unsigned __int16 *)(a1 + 770) - 1 <= 2 )
        return 0;
      result = *(_QWORD *)(a1 + 776) + 8LL;
      break;
    case 0x67737033u:
      if ( *(unsigned __int16 *)(a1 + 770) - 1 <= 3 )
        return 0;
      result = *(_QWORD *)(a1 + 776) + 12LL;
      break;
    case 0x67737034u:
      if ( *(unsigned __int16 *)(a1 + 770) - 1 <= 4 )
        return 0;
      result = *(_QWORD *)(a1 + 776) + 16LL;
      break;
    case 0x67737035u:
      if ( *(unsigned __int16 *)(a1 + 770) - 1 <= 5 )
        return 0;
      result = *(_QWORD *)(a1 + 776) + 20LL;
      break;
    case 0x67737036u:
      if ( *(unsigned __int16 *)(a1 + 770) - 1 <= 6 )
        return 0;
      result = *(_QWORD *)(a1 + 776) + 24LL;
      break;
    case 0x67737037u:
      if ( *(unsigned __int16 *)(a1 + 770) - 1 <= 7 )
        return 0;
      result = *(_QWORD *)(a1 + 776) + 28LL;
      break;
    case 0x67737038u:
      if ( *(unsigned __int16 *)(a1 + 770) - 1 <= 8 )
        return 0;
      result = *(_QWORD *)(a1 + 776) + 32LL;
      break;
    case 0x67737039u:
      if ( *(unsigned __int16 *)(a1 + 770) - 1 <= 9 )
        return 0;
      result = *(_QWORD *)(a1 + 776) + 36LL;
      break;
    default:
      return 0;
  }
  return result;
}

