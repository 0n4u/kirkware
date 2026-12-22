// RVA 0x1dce70  size 415 B  kind function
// class -
// symbol sub_1E5DCDDCE70  category imgui
// body is Hex-Rays output, unmodified: 001dce70.c
// RVA 0x1DCE70  EA 0x1E5DCDDCE70  size 415
// name sub_1E5DCDDCE70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCDDCE70()
{
  __int64 v0; // rdi
  int v1; // ebx
  __int64 v2; // rdx
  int v3; // esi
  int v4; // ebp
  bool v5; // al
  bool v6; // zf
  __int64 v7; // rbx
  _BYTE *v8; // rax

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18872);
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !v1 || *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) != v1 )
    return 0;
  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16596);
  if ( v3 == -1 )
    v3 = 0;
  if ( !*(_BYTE *)(v3 + qword_1E5DD3EA8C8 + 3664) )
    return 0;
  if ( *(_BYTE *)(v2 + 187) )
    return 0;
  *(_BYTE *)(qword_1E5DD3EA8C8 + 16565) = 0;
  v4 = *(_DWORD *)(*(_QWORD *)(v2 + 248) + 4LL * *(int *)(v2 + 240) - 4);
  v5 = sub_1E5DCDD4720(v3, -1.0);
  v6 = *(_BYTE *)(v0 + 19301) == 0;
  *(_DWORD *)(v0 + 18816) = 15;
  *(_BYTE *)(v0 + 18820) = 1;
  *(_BYTE *)(v0 + 19300) = !v6;
  *(_WORD *)(v0 + 19368) = 0;
  if ( !v5 )
    return 0;
  if ( !*(_BYTE *)(v0 + 19760) )
  {
    sub_1E5DCDDCDC0();
    *(_DWORD *)(v0 + 19788) = v1;
    *(_DWORD *)(v0 + 19792) = v4;
    *(_BYTE *)(v0 + 19760) = 1;
    *(_DWORD *)(v0 + 19764) = 0;
    *(_DWORD *)(v0 + 19772) = v3;
    if ( v1 == *(_DWORD *)(v0 + 16552) )
      *(_BYTE *)(v0 + 16566) = 1;
  }
  *(_DWORD *)(v0 + 19768) = *(_DWORD *)(v0 + 16288);
  *(_BYTE *)(v0 + 19761) = 1;
  if ( *(_DWORD *)(v0 + 19872) && (*(_DWORD *)(v0 + 19860) & 0x1000) != 0 )
  {
    v7 = qword_1E5DD3EA8C8;
    sub_1E5DCDD0520("##Tooltip_Hidden", nullptr, 34341703);
    v8 = *(_BYTE **)(v7 + 16456);
    v8[187] = 1;
    v8[189] = 1;
    v8[216] = 1;
    *(_DWORD *)(v0 + 18880) &= ~1u;
    return 1;
  }
  else
  {
    sub_1E5DCDD7B70(0);
    *(_DWORD *)(v0 + 18880) &= ~1u;
    return 1;
  }
}

