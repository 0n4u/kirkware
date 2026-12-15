// RVA 0x41eab0  size 208 B  kind function
// class -
// symbol sub_1E5DD01EAB0  category unclassified
// body is Hex-Rays output, unmodified: 0041eab0.c
// RVA 0x41EAB0  EA 0x1E5DD01EAB0  size 208
// name sub_1E5DD01EAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01EAB0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  unsigned int v4; // edi
  __int64 v6; // rdi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(v1 + 1908) && (v3 = v1 + 1848, (unsigned __int8)sub_1E5DD03EBD0(v1 + 1848, a1)) )
  {
    v4 = sub_1E5DD03F430(v3, a1, 0, &v7);
    if ( !v4 )
    {
      if ( v7 == 1 )
      {
        sub_1E5DD01F640(a1, 6);
        return v4;
      }
      sub_1E5DCFE9190(a1, "No known authentication mechanisms supported");
      return 67;
    }
    return v4;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v6 + 1888) )
      sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v6 + 1888)], "STOP");
    *(_DWORD *)(v6 + 1888) = 0;
    return 0;
  }
}

