// RVA 0x2089e0  size 164 B  kind function
// class -
// symbol sub_1E5DCE089E0  category unknown
// body is Hex-Rays output, unmodified: 002089e0.c
// RVA 0x2089E0  EA 0x1E5DCE089E0  size 164
// name sub_1E5DCE089E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE089E0(_BYTE *a1, ...)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  if ( *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 448LL) >= 0.0 )
  {
    sub_1E5DCE08830(a1, (unsigned __int8 **)va);
  }
  else
  {
    sub_1E5DCDD3340(0.0);
    sub_1E5DCE08830(a1, (unsigned __int8 **)va);
    v2 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v3 = *(_QWORD *)(v2 + 16456);
    v4 = *(int *)(v3 + 472);
    LODWORD(v2) = *(_DWORD *)(*(_QWORD *)(v3 + 480) + 4 * v4 - 4);
    *(_DWORD *)(v3 + 472) = v4 - 1;
    *(_DWORD *)(v3 + 448) = v2;
  }
}

