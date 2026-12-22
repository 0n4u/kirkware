// RVA 0x51F010  EA 0x1E5DD11F010  size 155
// name sub_1E5DD11F010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11F010(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _UNKNOWN **v4; // rbx
  _UNKNOWN **v7; // rcx
  void *v8; // rdi

  v4 = &off_1E5DD211420;
  v7 = &off_1E5DD211420;
  if ( !a1 || !&unk_1E5DD212320 )
    return 4294967250LL;
  v8 = *(void **)(a1 + 8);
  while ( v7[1] != v8 || (unsigned int)sub_1E5DD16BBF0(*v7, *(_QWORD *)(a1 + 16), v8) )
  {
    v4 += 5;
    v7 = v4;
    if ( !*v4 )
      return 4294967250LL;
  }
  if ( !v4 )
    return 4294967250LL;
  *a2 = *((_DWORD *)v4 + 8);
  *a3 = *((_DWORD *)v4 + 9);
  return 0;
}

