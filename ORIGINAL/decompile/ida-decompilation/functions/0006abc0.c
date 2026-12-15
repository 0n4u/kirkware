// RVA 0x6ABC0  EA 0x1E5DCC6ABC0  size 111
// name sub_1E5DCC6ABC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6ABC0(__int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v4; // r9
  unsigned __int64 *v5; // rax

  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(a2 + v4) );
  v5 = sub_1E5DCC20E50(a3, 0, a2, v4);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v5;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v5 + 1);
  *(_BYTE *)v5 = 0;
  v5[2] = 0;
  v5[3] = 15;
  return a1;
}

