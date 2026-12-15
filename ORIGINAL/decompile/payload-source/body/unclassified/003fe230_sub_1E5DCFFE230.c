// RVA 0x3fe230  size 183 B  kind function
// class -
// symbol sub_1E5DCFFE230  category unclassified
// body is Hex-Rays output, unmodified: 003fe230.c
// RVA 0x3FE230  EA 0x1E5DCFFE230  size 183
// name sub_1E5DCFFE230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFE230(void **a1)
{
  char *v1; // rdi
  SOCKET v3; // rbp
  __int64 v4; // r15
  char v5; // bl
  struct _RTL_CRITICAL_SECTION *v6; // rcx
  void *v7; // rcx
  __int64 result; // rax

  v1 = (char *)a1[2];
  if ( v1 )
  {
    v3 = *((_QWORD *)v1 + 7);
    v4 = *((_QWORD *)v1 + 6);
    EnterCriticalSection(*((LPCRITICAL_SECTION *)v1 + 3));
    v5 = v1[32];
    v6 = *((struct _RTL_CRITICAL_SECTION **)v1 + 3);
    v1[32] = 1;
    LeaveCriticalSection(v6);
    if ( v5 )
    {
      if ( *(_QWORD *)v1 )
        sub_1E5DD0370D0(v1);
      sub_1E5DCFFE2F0(v1 + 24);
      off_1E5DD2F6DA0(a1[2]);
    }
    else
    {
      sub_1E5DD0370C0(*(_QWORD *)v1);
    }
    sub_1E5DCFF9C70(v4, v3);
    closesocket(v3);
  }
  v7 = *a1;
  a1[2] = nullptr;
  result = off_1E5DD2F6DA0(v7);
  *a1 = nullptr;
  return result;
}

