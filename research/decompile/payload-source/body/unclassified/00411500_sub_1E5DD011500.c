// RVA 0x411500  size 176 B  kind function
// class -
// symbol sub_1E5DD011500  category unclassified
// body is Hex-Rays output, unmodified: 00411500.c
// RVA 0x411500  EA 0x1E5DD011500  size 176
// name sub_1E5DD011500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD011500(_QWORD *a1, __int64 a2, const char *a3, _QWORD *a4)
{
  __int64 v4; // rbp
  int v8; // eax
  const char *v9; // r8
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 3240);
  v8 = sub_1E5DCFEC4E0(a1);
  v11 = 0;
  *a4 = 0;
  if ( !v4 || (unsigned int)sub_1E5DD011880(a2, v4, (_DWORD)a3, v8, (__int64)&v11) )
    return 0;
  if ( v11 )
    *a4 = *(_QWORD *)(v11 + 64);
  v9 = "No";
  if ( *a4 )
    v9 = (const char *)&dword_1E5DD268C44;
  sub_1E5DCFE9470(a2, (__int64)"%s cached session for '%s'", v9, a3);
  return *a4 != 0;
}

