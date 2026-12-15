// RVA 0x4aaf10  size 178 B  kind function
// class -
// symbol sub_1E5DD0AAF10  category unclassified
// body is Hex-Rays output, unmodified: 004aaf10.c
// RVA 0x4AAF10  EA 0x1E5DD0AAF10  size 178
// name sub_1E5DD0AAF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AAF10(char **a1)
{
  char *v1; // rbx
  char *i; // rdi
  SOCKET *v4; // rcx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  char *v7; // r8
  unsigned __int64 v8; // rdx
  char *v9; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v1 != i; v1 += 16 )
    {
      if ( *(_QWORD *)v1 )
      {
        v4 = *((SOCKET **)v1 + 1);
        if ( v4 && *(_DWORD *)v4 != -1 )
          WSAEventSelect(*v4, *(HANDLE *)v1, 0);
        WSACloseEvent(*(HANDLE *)v1);
      }
    }
    v5 = *a1;
    v6 = (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v6 >= 0x1000 )
    {
      v7 = *((char **)v5 - 1);
      v8 = v6 + 39;
      v9 = (char *)(v5 - v7);
      if ( (unsigned __int64)(v9 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v9, v8);
      v5 = v7;
    }
    operator_delete(v5);
    result = 0;
    *a1 = nullptr;
    a1[1] = nullptr;
    a1[2] = nullptr;
  }
  return result;
}

