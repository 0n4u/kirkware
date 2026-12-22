// RVA 0x51a520  size 170 B  kind function
// class -
// symbol sub_1E5DD11A520  category unclassified
// body is Hex-Rays output, unmodified: 0051a520.c
// RVA 0x51A520  EA 0x1E5DD11A520  size 170
// name sub_1E5DD11A520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11A520(__int64 a1)
{
  __int64 result; // rax

  if ( (unsigned int)sub_1E5DD11A640() )
    return 4294950400LL;
  if ( (unsigned int)sub_1E5DD11D020(a1, 1, 1) )
    return 4294950400LL;
  if ( (unsigned int)sub_1E5DD130970((int)a1 + 16, (int)a1 + 64, (int)a1 + 80, (int)a1 + 48, a1 + 32, 0, 0) )
    return 4294950400LL;
  result = sub_1E5DD130780((int)a1 + 64, (int)a1 + 80, (int)a1 + 48, (int)a1 + 96, a1 + 112, a1 + 128);
  if ( (_DWORD)result )
    return 4294950400LL;
  return result;
}

