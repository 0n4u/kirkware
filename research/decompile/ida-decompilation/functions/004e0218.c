// RVA 0x4E0218  EA 0x1E5DD0E0218  size 143
// name sub_1E5DD0E0218
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E0218(__int64 a1, _QWORD *a2)
{
  if ( *((_DWORD *)a2 + 4) || a2[1] != 4 || !(unsigned __int8)sub_1E5DD0E02A8(*a2) )
    return 0;
  if ( (unsigned int)sub_1E5DD0EBBB0(a1 + 288, 85, "-", 1) || (unsigned int)sub_1E5DD0EBBB0(a1 + 288, 85, *a2, a2[1]) )
  {
    sub_1E5DD0C2024();
    JUMPOUT(0x1E5DD0E02A6LL);
  }
  return 1;
}

