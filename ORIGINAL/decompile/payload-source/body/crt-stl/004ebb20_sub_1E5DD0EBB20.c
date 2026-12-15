// RVA 0x4ebb20  size 142 B  kind function
// class -
// symbol sub_1E5DD0EBB20  category crt-stl
// body is Hex-Rays output, unmodified: 004ebb20.c
// RVA 0x4EBB20  EA 0x1E5DD0EBB20  size 142
// name sub_1E5DD0EBB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EBB20(_WORD *a1, __int64 a2, __int64 a3)
{
  _WORD *v3; // r9
  __int64 v4; // rcx
  __int64 v6; // r8
  __int16 v7; // ax
  __int64 v8; // rcx

  v3 = a1;
  if ( !a1 || !a2 )
    goto LABEL_5;
  if ( !a3 )
  {
    *a1 = 0;
LABEL_5:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return 22;
  }
  while ( *a1 )
  {
    ++a1;
    if ( !--a2 )
    {
      *v3 = 0;
      goto LABEL_5;
    }
  }
  v6 = a3 - (_QWORD)a1;
  while ( 1 )
  {
    v7 = *(_WORD *)((char *)a1 + v6);
    *a1++ = v7;
    if ( !v7 )
      break;
    if ( !--a2 )
    {
      *v3 = 0;
      *(_DWORD *)sub_1E5DD0C5C70() = 34;
      sub_1E5DD0C1FD4(v8);
      return 34;
    }
  }
  return 0;
}

