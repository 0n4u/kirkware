// RVA 0x43430  size 124 B  kind function
// class -
// symbol sub_1E5DCC43430  category unclassified
// body is Hex-Rays output, unmodified: 00043430.c
// RVA 0x43430  EA 0x1E5DCC43430  size 124
// name sub_1E5DCC43430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC43430(__int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax

  switch ( **(_BYTE **)a1 )
  {
    case 1:
      sub_1E5DCC44AA0(a1 + 8);
      result = v1;
      break;
    case 2:
      *(_QWORD *)(a1 + 16) += 16LL;
      result = a1;
      break;
    default:
      ++*(_QWORD *)(a1 + 24);
      result = a1;
      break;
  }
  return result;
}

