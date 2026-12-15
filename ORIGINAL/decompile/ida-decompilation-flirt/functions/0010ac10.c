// RVA 0x10AC10  EA 0x1E5DCD0AC10  size 51
// name sub_1E5DCD0AC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD0AC10(__int64 *a1)
{
  __int64 v2; // rcx

  sub_1E5DCD07E20(*a1);
  v2 = a1[1];
  if ( *(_BYTE *)(v2 + 40) == 1 )
    sub_1E5DCCD7560(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL));
}

