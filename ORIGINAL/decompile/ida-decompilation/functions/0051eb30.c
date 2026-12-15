// RVA 0x51EB30  EA 0x1E5DD11EB30  size 136
// name sub_1E5DD11EB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11EB30(__int64 a1, _DWORD *a2)
{
  _UNKNOWN **v3; // rbx
  _UNKNOWN **v5; // rcx
  void *v6; // rdi

  v3 = &off_1E5DD210D30;
  v5 = &off_1E5DD210D30;
  if ( !a1 || !&unk_1E5DD211DE8 )
    return 4294967250LL;
  v6 = *(void **)(a1 + 8);
  while ( v5[1] != v6 || (unsigned int)sub_1E5DD16BBF0(*v5, *(_QWORD *)(a1 + 16), v6) )
  {
    v3 += 5;
    v5 = v3;
    if ( !*v3 )
      return 4294967250LL;
  }
  if ( !v3 )
    return 4294967250LL;
  *a2 = *((_DWORD *)v3 + 8);
  return 0;
}

