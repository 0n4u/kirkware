// RVA 0x49fd84  size 60 B  kind function
// class -
// symbol sub_1E5DD09FD84  category unknown
// body is Hex-Rays output, unmodified: 0049fd84.c
// RVA 0x49FD84  EA 0x1E5DD09FD84  size 60
// name sub_1E5DD09FD84
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DD09FD84(__int64 a1)
{
  _QWORD *v2; // rdx
  LPVOID result; // rax

  v2 = (_QWORD *)sub_1E5DD0CB000(16);
  if ( !v2 )
    sub_1E5DD09CFE8();
  result = qword_1E5DD3E4948;
  *v2 = qword_1E5DD3E4948;
  v2[1] = a1;
  qword_1E5DD3E4948 = v2;
  return result;
}

