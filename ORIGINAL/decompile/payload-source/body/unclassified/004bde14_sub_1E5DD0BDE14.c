// RVA 0x4bde14  size 42 B  kind function
// class -
// symbol sub_1E5DD0BDE14  category unclassified
// body is Hex-Rays output, unmodified: 004bde14.c
// RVA 0x4BDE14  EA 0x1E5DD0BDE14  size 42
// name sub_1E5DD0BDE14
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

PSLIST_ENTRY __fastcall sub_1E5DD0BDE14(union _SLIST_HEADER *a1)
{
  PSLIST_ENTRY result; // rax
  struct _SLIST_ENTRY *Next; // rbx

  result = InterlockedFlushSList(a1);
  if ( result )
  {
    do
    {
      Next = result->Next;
      sub_1E5DD0C58E0(result);
      result = Next;
    }
    while ( Next );
  }
  return result;
}

