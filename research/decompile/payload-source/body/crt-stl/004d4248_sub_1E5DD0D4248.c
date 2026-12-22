// RVA 0x4d4248  size 247 B  kind function
// class -
// symbol sub_1E5DD0D4248  category crt-stl
// body is Hex-Rays output, unmodified: 004d4248.c
// RVA 0x4D4248  EA 0x1E5DD0D4248  size 247
// name sub_1E5DD0D4248
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D4248(unsigned __int64 *a1, _WORD *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rax
  unsigned __int64 v13; // rax

  sub_1E5DD0DBA18(11);
  v8 = 0;
  if ( !a1 )
    goto LABEL_2;
  *a1 = 0;
  if ( a2 )
  {
    if ( !a3 )
      goto LABEL_8;
LABEL_7:
    v10 = 1;
    goto LABEL_9;
  }
  if ( !a3 )
    goto LABEL_7;
LABEL_8:
  v10 = 0;
LABEL_9:
  if ( !v10 )
  {
LABEL_2:
    v8 = 22;
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v9);
    goto LABEL_19;
  }
  if ( a2 )
    *a2 = 0;
  v11 = sub_1E5DD0D41B0(a4);
  if ( v11 )
  {
    v12 = -1;
    do
      ++v12;
    while ( *(_WORD *)(v11 + 2 * v12) );
    v13 = v12 + 1;
    *a1 = v13;
    if ( a3 )
    {
      if ( v13 <= a3 )
      {
        if ( (unsigned int)sub_1E5DD0E6670(a2, a3) )
          invalid_parameter_noinfo_noreturn();
      }
      else
      {
        v8 = 34;
      }
    }
  }
LABEL_19:
  sub_1E5DD0DBA6C(11);
  return v8;
}

