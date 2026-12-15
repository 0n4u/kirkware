// RVA 0x3e7070  size 150 B  kind function
// class -
// symbol sub_1E5DCFE7070  category unclassified
// body is Hex-Rays output, unmodified: 003e7070.c
// RVA 0x3E7070  EA 0x1E5DCFE7070  size 150
// name sub_1E5DCFE7070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7070(__int64 a1)
{
  _QWORD *i; // rdi

  if ( *(_BYTE *)(a1 + 480) )
  {
    sub_1E5DCFE93B0(a1, "client_reset, will rewind reader");
  }
  else
  {
    sub_1E5DCFE93B0(a1, "client_reset, clear readers");
    sub_1E5DCFE7A50(a1);
  }
  for ( i = *(_QWORD **)(a1 + 344); i; i = *(_QWORD **)(a1 + 344) )
  {
    *(_QWORD *)(a1 + 344) = i[1];
    (*(void (__fastcall **)(__int64, _QWORD *))(*i + 32LL))(a1, i);
    off_1E5DD2F6DA0(i);
  }
  *(_DWORD *)(a1 + 316) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  return 0;
}

