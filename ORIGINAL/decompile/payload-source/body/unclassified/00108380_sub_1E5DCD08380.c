// RVA 0x108380  size 185 B  kind function
// class -
// symbol sub_1E5DCD08380  category unclassified
// body is Hex-Rays output, unmodified: 00108380.c
// RVA 0x108380  EA 0x1E5DCD08380  size 185
// name sub_1E5DCD08380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD08380(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 *v3; // rbx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx

  v2 = *a1;
  v3 = a1 + 1;
  v4 = (void *)a1[1];
  if ( v4 != (void *)-1LL )
  {
    CloseHandle(v4);
    *v3 = -1;
    *((_DWORD *)v3 + 2) = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 56));
  if ( *(__int64 **)(v2 + 96) == v3 )
    *(_QWORD *)(v2 + 96) = v3[2];
  v5 = v3[3];
  if ( v5 )
    *(_QWORD *)(v5 + 16) = v3[2];
  v6 = v3[2];
  if ( v6 )
    *(_QWORD *)(v6 + 24) = v3[3];
  v3[2] = 0;
  v3[3] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 56));
  if ( a1[9] )
    (*(void (**)(void))a1[8])();
}

