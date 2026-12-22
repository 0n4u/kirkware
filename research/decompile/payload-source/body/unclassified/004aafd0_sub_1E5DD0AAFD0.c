// RVA 0x4aafd0  size 64 B  kind function
// class -
// symbol sub_1E5DD0AAFD0  category unclassified
// body is Hex-Rays output, unmodified: 004aafd0.c
// RVA 0x4AAFD0  EA 0x1E5DD0AAFD0  size 64
// name sub_1E5DD0AAFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall sub_1E5DD0AAFD0(__int64 a1)
{
  HANDLE v1; // rdx
  SOCKET *v3; // rcx
  BOOL result; // eax

  v1 = *(HANDLE *)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(SOCKET **)(a1 + 8);
    if ( v3 )
    {
      if ( *(_DWORD *)v3 != -1 )
        WSAEventSelect(*v3, v1, 0);
    }
    return WSACloseEvent(*(HANDLE *)a1);
  }
  return result;
}

