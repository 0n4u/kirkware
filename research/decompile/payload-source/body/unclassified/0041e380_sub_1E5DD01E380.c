// RVA 0x41e380  size 235 B  kind function
// class -
// symbol sub_1E5DD01E380  category unclassified
// body is Hex-Rays output, unmodified: 0041e380.c
// RVA 0x41E380  EA 0x1E5DD01E380  size 235
// name sub_1E5DD01E380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01E380(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r8
  __int64 v6; // rbp

  if ( !a3 && *(_BYTE *)(a2 + 965) && !(unsigned int)sub_1E5DD03E590(a1, a2 + 1688, "%s", "QUIT") )
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v6 + 1888) != 12 )
      sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v6 + 1888)], "QUIT");
    LOBYTE(v5) = 1;
    *(_DWORD *)(v6 + 1888) = 12;
    sub_1E5DD01E950(a1, a2, v5);
  }
  sub_1E5DD03E190(a2 + 1688);
  sub_1E5DD03EBF0(a2, *(unsigned __int16 *)(a2 + 1876));
  off_1E5DD2F6DA0(*(LPVOID *)(a2 + 1896));
  *(_QWORD *)(a2 + 1896) = 0;
  sub_1E5DCFE9410(a1, (__int64)"smtp_disconnect(), finished");
  return 0;
}

