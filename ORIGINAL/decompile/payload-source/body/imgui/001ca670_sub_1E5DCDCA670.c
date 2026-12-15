// RVA 0x1ca670  size 487 B  kind function
// class -
// symbol sub_1E5DCDCA670  category imgui
// body is Hex-Rays output, unmodified: 001ca670.c
// RVA 0x1CA670  EA 0x1E5DCDCA670  size 487
// name sub_1E5DCDCA670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDCA670(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // esi
  __int64 v6; // r10
  __int16 v7; // r11
  int v8; // eax
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  int v14; // eax
  int v16; // eax

  v3 = qword_1E5DD3EA8C8;
  v5 = a1;
  if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 16464) != *(_QWORD *)(qword_1E5DD3EA8C8 + 16456) )
    return 0;
  LOBYTE(a3) = 1;
  if ( !(unsigned __int8)sub_1E5DCDD4650(a1, a1 + 8, a3) )
    return 0;
  v8 = *(_DWORD *)(v3 + 16532);
  if ( v8 )
  {
    if ( v8 != a2 && !*(_BYTE *)(v3 + 16540) )
      return 0;
  }
  v9 = *(_DWORD *)(v3 + 16552);
  if ( v9 )
  {
    if ( v9 != a2 && !*(_BYTE *)(v3 + 16565) )
      return 0;
  }
  if ( (v7 & 0x100) == 0 )
  {
    v10 = *(_QWORD *)(v3 + 19224);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 888);
      if ( v11 )
      {
        if ( *(_BYTE *)(v11 + 183) )
        {
          v12 = *(_QWORD *)(v6 + 888);
          if ( v11 != v12 )
          {
            v13 = *(_DWORD *)(v11 + 20);
            if ( ((v13 & 0x8000000) != 0 || (v13 & 0x4000000) != 0) && *(_QWORD *)(v12 + 888) != v11 )
            {
              while ( v12 != v11 )
              {
                v12 = *(_QWORD *)(v12 + 880);
                if ( !v12 )
                  goto LABEL_32;
              }
            }
          }
        }
      }
    }
  }
  if ( a2 )
  {
    if ( *(_BYTE *)(v3 + 19760) && *(_DWORD *)(v3 + 19788) == a2 && (*(_BYTE *)(v3 + 19764) & 2) == 0 )
      return 0;
    v14 = *(_DWORD *)(v3 + 16536);
    *(_DWORD *)(v3 + 16532) = a2;
    *(_BYTE *)(v3 + 16540) = 0;
    if ( v14 != a2 )
      *(_QWORD *)(v3 + 16544) = 0;
    if ( (v7 & 0x200) != 0 )
    {
      *(_BYTE *)(v3 + 16540) = 1;
      if ( v14 != a2 )
        return 0;
    }
  }
  if ( (v7 & 4) != 0 )
  {
    if ( v9 == a2 )
    {
      if ( a2 )
        sub_1E5DCDCA250(0, 0);
    }
LABEL_32:
    *(_BYTE *)(v3 + 16541) = 1;
    return 0;
  }
  if ( a2 )
  {
    if ( *(_BYTE *)(v3 + 24611) && *(_DWORD *)(v3 + 16536) == a2 )
    {
      v16 = sub_1E5DCDCAA90(**(_QWORD **)(v3 + 19216), 1, "##Foreground");
      sub_1E5DCDF9EB0(v16, v5, v5 + 8, -16711681, 0, 0, 1065353216);
    }
    if ( *(_DWORD *)(v3 + 24616) == a2 )
      __debugbreak();
  }
  return *(_BYTE *)(v3 + 19299) == 0;
}

