// RVA 0x4aac30  size 84 B  kind function
// class -
// symbol sub_1E5DD0AAC30  category unclassified
// body is Hex-Rays output, unmodified: 004aac30.c
// RVA 0x4AAC30  EA 0x1E5DD0AAC30  size 84
// name sub_1E5DD0AAC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall sub_1E5DD0AAC30(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  SOCKET *v4; // rcx
  BOOL result; // eax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *(_QWORD *)v3 )
      {
        v4 = *(SOCKET **)(v3 + 8);
        if ( v4 )
        {
          if ( *(_DWORD *)v4 != -1 )
            WSAEventSelect(*v4, *(HANDLE *)v3, 0);
        }
        result = WSACloseEvent(*(HANDLE *)v3);
      }
      v3 += 16;
    }
    while ( v3 != a2 );
  }
  return result;
}

