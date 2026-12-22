// RVA 0x3e0660  size 292 B  kind function
// class -
// symbol sub_1E5DCFE0660  category unclassified
// body is Hex-Rays output, unmodified: 003e0660.c
// RVA 0x3E0660  EA 0x1E5DCFE0660  size 292
// name sub_1E5DCFE0660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0660(__int64 a1, __int64 a2, int a3)
{
  _QWORD **v6; // rdx
  _QWORD *v7; // rax
  _QWORD **v8; // rcx
  int v9; // ebp
  __int64 v10; // rsi
  int v11; // eax
  __int64 (__fastcall *v13)(); // rax

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 16) == 4 && *(_QWORD *)(a1 + 56) == a2 )
      return 0;
    sub_1E5DCFE0790();
    if ( !a2 )
      return 0;
    if ( !*(_QWORD *)a2 )
    {
      v6 = *(_QWORD ***)a1;
      if ( !*(_QWORD *)a1 )
        goto LABEL_11;
      v7 = *v6;
      if ( *v6 )
      {
        do
        {
          v8 = (_QWORD **)*v7;
          if ( !*v7 )
            break;
          v7 = *v8;
          v6 = v8;
        }
        while ( *v8 );
      }
      if ( (_QWORD **)a2 != v6 )
      {
LABEL_11:
        v9 = 0;
        if ( *(_DWORD *)(a2 + 72) )
        {
          v10 = *(_QWORD *)(a2 + 8);
          if ( v10 )
          {
            do
            {
              v11 = sub_1E5DCFE12F0(v10);
              v10 = *(_QWORD *)(v10 + 8);
              if ( v11 )
                v9 = v11;
            }
            while ( v10 );
            if ( v9 )
              return 65;
          }
          *(_DWORD *)(a2 + 72) = 0;
          *(_QWORD *)(a2 + 80) = 0;
          *(_QWORD *)(a2 + 88) = 0;
        }
        *(_QWORD *)a2 = a1;
        *(_QWORD *)(a1 + 40) = sub_1E5DCFE1800;
        *(_QWORD *)(a1 + 56) = a2;
        v13 = sub_1E5DCFE18A0;
        *(_QWORD *)(a1 + 112) = -1;
        if ( a3 )
          v13 = (__int64 (__fastcall *)())sub_1E5DCFE14E0;
        *(_DWORD *)(a1 + 16) = 4;
        *(_QWORD *)(a1 + 48) = v13;
        return 0;
      }
    }
  }
  return 43;
}

