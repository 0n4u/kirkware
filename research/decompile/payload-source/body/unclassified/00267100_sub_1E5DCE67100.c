// RVA 0x267100  size 209 B  kind function
// class -
// symbol sub_1E5DCE67100  category unclassified
// body is Hex-Rays output, unmodified: 00267100.c
// RVA 0x267100  EA 0x1E5DCE67100  size 209
// name sub_1E5DCE67100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE67100(__int64 a1)
{
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAC70) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FACBC == 0x7FFFFFFF )
  {
    dword_1E5DD2FACBC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( dword_1E5DD76BDA4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76BDA4);
    if ( dword_1E5DD76BDA4 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18C1B0);
      sub_1E5DD09BDFC(&dword_1E5DD76BDA4);
    }
  }
  sub_1E5DCC0F400(a1, (__int64)&qword_1E5DD2FABE0);
  sub_1E5DD0A02D0(&unk_1E5DD2FAC70);
  return a1;
}

