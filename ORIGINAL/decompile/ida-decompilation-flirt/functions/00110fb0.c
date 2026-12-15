// RVA 0x110FB0  EA 0x1E5DCD10FB0  size 223
// name sub_1E5DCD10FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD10FB0(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 *v2; // rbx
  __int128 v3; // [rsp+20h] [rbp-48h] BYREF
  __int128 v4; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF
  __int128 v6; // [rsp+50h] [rbp-18h] BYREF

  v1 = *a1;
  v3 = 0;
  unknown_libname_105(&v3);
  __ExceptionPtrCurrentException(&v3);
  if ( *(_BYTE *)(*v1 + 40LL) == 1 )
    sub_1E5DCCD7560(*(_QWORD *)(*(_QWORD *)(*v1 + 8LL) + 16LL));
  v5 = 0;
  __ExceptionPtrCopy(&v5, &v3);
  v2 = (__int64 *)v1[1];
  v4 = 0;
  __ExceptionPtrCopy(&v4, &v5);
  if ( !*v2 || *((_BYTE *)v2 + 8) && *(_BYTE *)(*v2 + 184) )
    sub_1E5DCCD9190(4);
  v6 = 0;
  __ExceptionPtrCopy(&v6, &v4);
  sub_1E5DCD04480(v2, &v6);
  __ExceptionPtrDestroy(&v4);
  __ExceptionPtrDestroy(&v5);
  __ExceptionPtrDestroy(&v3);
}

