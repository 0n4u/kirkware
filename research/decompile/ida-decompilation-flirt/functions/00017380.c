// RVA 0x17380  EA 0x1E5DCC17380  size 146
// name sub_1E5DCC17380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC17380(struct std::_Locinfo *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  std::_Locinfo::_Locinfo_dtor(a1);
  v2 = *((void **)a1 + 11);
  if ( v2 )
    j__free_base(v2);
  *((_QWORD *)a1 + 11) = 0;
  v3 = *((void **)a1 + 9);
  if ( v3 )
    j__free_base(v3);
  *((_QWORD *)a1 + 9) = 0;
  v4 = *((void **)a1 + 7);
  if ( v4 )
    j__free_base(v4);
  *((_QWORD *)a1 + 7) = 0;
  v5 = *((void **)a1 + 5);
  if ( v5 )
    j__free_base(v5);
  *((_QWORD *)a1 + 5) = 0;
  v6 = *((void **)a1 + 3);
  if ( v6 )
    j__free_base(v6);
  *((_QWORD *)a1 + 3) = 0;
  v7 = *((void **)a1 + 1);
  if ( v7 )
    j__free_base(v7);
  *((_QWORD *)a1 + 1) = 0;
  std::_Lockit::~_Lockit(a1);
}

