// RVA 0x514720  size 240 B  kind function
// class -
// symbol sub_1E5DD114720  category unclassified
// body is Hex-Rays output, unmodified: 00514720.c
// RVA 0x514720  EA 0x1E5DD114720  size 240
// name sub_1E5DD114720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD114720(_DWORD *a1)
{
  int v1; // eax
  __int64 result; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax

  switch ( *a1 )
  {
    case 0x2000003:
      v1 = sub_1E5DD121750(a1 + 2);
      result = sub_1E5DD0F9D70(v1);
      break;
    case 0x2000004:
      v3 = sub_1E5DD1239B0(a1 + 2);
      result = sub_1E5DD0F9D70(v3);
      break;
    case 0x2000005:
      v4 = sub_1E5DD125340(a1 + 2);
      result = sub_1E5DD0F9D70(v4);
      break;
    case 0x2000008:
    case 0x2000009:
      v5 = sub_1E5DD126530(a1 + 2);
      result = sub_1E5DD0F9D70(v5);
      break;
    case 0x200000A:
    case 0x200000B:
      v6 = sub_1E5DD1273A0(a1 + 2);
      result = sub_1E5DD0F9D70(v6);
      break;
    case 0x2000010:
    case 0x2000011:
    case 0x2000012:
    case 0x2000013:
      v7 = sub_1E5DD127E80(a1 + 2);
      result = sub_1E5DD0F9D70(v7);
      break;
    default:
      result = 4294967159LL;
      break;
  }
  return result;
}

