// RVA 0x1ca250  size 344 B  kind function
// class -
// symbol sub_1E5DCDCA250  category imgui
// body is Hex-Rays output, unmodified: 001ca250.c
// RVA 0x1CA250  EA 0x1E5DCDCA250  size 344
// name sub_1E5DCDCA250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDCA250(int a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  const char *v10; // r8
  const char *v11; // rcx
  __int64 v12; // rax

  v2 = qword_1E5DD3EA8C8;
  v5 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
  if ( v5 )
  {
    v6 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16480);
    v7 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v6 && v5 == *(_DWORD *)(v6 + 124) )
    {
      if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 1) != 0 )
      {
        sub_1E5DCDDE510("SetActiveID() cancel MovingWindow\n");
        v7 = *(_DWORD *)(v2 + 16552);
      }
      *(_QWORD *)(v2 + 16480) = 0;
    }
    if ( *(_DWORD *)(v2 + 20176) == v7 )
      sub_1E5DCE15070();
  }
  v8 = *(_DWORD *)(v2 + 16552);
  LOBYTE(v9) = v8 != a1;
  *(_BYTE *)(v2 + 16564) = v8 != a1;
  if ( v8 != a1 )
  {
    if ( (*(_BYTE *)(v2 + 24564) & 1) != 0 )
    {
      v10 = byte_1E5DD243C45;
      if ( a2 )
        v11 = *(const char **)(a2 + 8);
      else
        v11 = byte_1E5DD243C45;
      v12 = *(_QWORD *)(v2 + 16584);
      if ( v12 )
        v10 = *(const char **)(v12 + 8);
      LOBYTE(v9) = sub_1E5DCDDE510(
                     "SetActiveID() old:0x%08X (window \"%s\") -> new:0x%08X (window \"%s\")\n",
                     v8,
                     v10,
                     a1,
                     v11);
    }
    *(_DWORD *)(v2 + 16560) = 0;
    *(_WORD *)(v2 + 16567) = 0;
    *(_DWORD *)(v2 + 16596) = -1;
    if ( a1 )
    {
      *(_DWORD *)(v2 + 16616) = a1;
      *(_DWORD *)(v2 + 16620) = 0;
    }
  }
  *(_DWORD *)(v2 + 16552) = a1;
  *(_WORD *)(v2 + 16565) = 0;
  *(_QWORD *)(v2 + 16584) = a2;
  *(_BYTE *)(v2 + 16569) = 0;
  if ( a1 )
  {
    *(_DWORD *)(v2 + 16556) = a1;
    if ( *(_DWORD *)(v2 + 19240) == a1 || (v9 = 1, *(_DWORD *)(v2 + 19256) == a1) )
      v9 = *(_DWORD *)(v2 + 19276);
    *(_DWORD *)(v2 + 16592) = v9;
  }
  *(_DWORD *)(v2 + 18816) = 0;
  *(_BYTE *)(v2 + 18820) = 0;
  *(_DWORD *)(v2 + 18824) = 0;
  return v9;
}

