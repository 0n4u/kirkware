// RVA 0x41a8d0  size 181 B  kind function
// class -
// symbol sub_1E5DD01A8D0  category unclassified
// body is Hex-Rays output, unmodified: 0041a8d0.c
// RVA 0x41A8D0  EA 0x1E5DD01A8D0  size 181
// name sub_1E5DD01A8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01A8D0(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 v6; // r8
  void *v7; // rcx

  v3 = a2 + 1688;
  if ( !a3 && *(_BYTE *)(a2 + 965) && !(unsigned int)sub_1E5DD01BFC0(a1, "LOGOUT") )
  {
    LOBYTE(v6) = 1;
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 14;
    sub_1E5DD01AD50(a1, a2, v6);
  }
  sub_1E5DD03E190(v3);
  sub_1E5DCFE8570(v3 + 200);
  sub_1E5DD03EBF0(a2, *(unsigned __int16 *)(v3 + 188));
  off_1E5DD2F6DA0(*(LPVOID *)(v3 + 232));
  v7 = *(void **)(v3 + 240);
  *(_QWORD *)(v3 + 232) = 0;
  off_1E5DD2F6DA0(v7);
  *(_QWORD *)(v3 + 240) = 0;
  return 0;
}

