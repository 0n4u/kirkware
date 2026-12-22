// RVA 0xAB230  EA 0x1E5DCCAB230  size 87
// name sub_1E5DCCAB230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCAB230(_QWORD *a1)
{
  _QWORD *v2; // rax

  if ( !(unsigned __int8)sub_1E5DCDCA450(0) )
    return 0;
  Getdays();
  sub_1E5DCDD3950();
  sub_1E5DCDD3340();
  v2 = sub_1E5DCC0F3C0(a1);
  _std_fs_create_directory_symbolic_link(v2, 0);
  sub_1E5DCDD33E0();
  sub_1E5DCDD7D10();
  return 1;
}

