// RVA 0xd9840  size 234 B  kind function
// class -
// symbol sub_1E5DCCD9840  category unclassified
// body is Hex-Rays output, unmodified: 000d9840.c
// RVA 0xD9840  EA 0x1E5DCCD9840  size 234
// name sub_1E5DCCD9840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCD9840(LPCRITICAL_SECTION **a1, __int64 a2)
{
  LPCRITICAL_SECTION *v4; // rax
  _QWORD *v6; // rcx
  LPCRITICAL_SECTION *v7; // rax
  _QWORD *v8; // rcx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v10)(); // [rsp+28h] [rbp-10h]

  EnterCriticalSection(**a1);
  v4 = *a1;
  if ( *((_BYTE *)*a1 + 9) )
  {
    LeaveCriticalSection(*v4);
    v9 = 0;
    v10 = &off_1E5DD2FAA68;
    (*(void (__fastcall **)(_QWORD, __int64, int *, _QWORD))(a2 + 8))(0, a2, &v9, 0);
    return 0;
  }
  else if ( *((_BYTE *)v4 + 8) )
  {
    *(_QWORD *)a2 = 0;
    v6 = v4[3];
    if ( v6 )
      *v6 = a2;
    else
      v4[2] = (LPCRITICAL_SECTION)a2;
    v4[3] = (LPCRITICAL_SECTION)a2;
    LeaveCriticalSection(**a1);
    return 0;
  }
  else
  {
    *((_BYTE *)v4 + 8) = 1;
    LeaveCriticalSection(**a1);
    v7 = *a1;
    *(_QWORD *)a2 = 0;
    v8 = v7[5];
    if ( v8 )
      *v8 = a2;
    else
      v7[4] = (LPCRITICAL_SECTION)a2;
    v7[5] = (LPCRITICAL_SECTION)a2;
    return 1;
  }
}

