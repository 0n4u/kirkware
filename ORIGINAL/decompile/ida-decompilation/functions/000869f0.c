// RVA 0x869F0  EA 0x1E5DCC869F0  size 59
// name sub_1E5DCC869F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCC869F0(__int64 a1, char a2)
{
  void *v2; // rdi

  v2 = (void *)(a1 - 168);
  sub_1E5DCC81760((_QWORD *)(a1 - 168));
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(v2);
  return v2;
}

