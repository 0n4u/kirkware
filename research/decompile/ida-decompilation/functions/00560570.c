// RVA 0x560570  EA 0x1E5DD160570  size 362
// name sub_1E5DD160570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD160570(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v6; // r8
  int v7; // esi
  int v8; // ebp
  __int64 v9; // r8
  unsigned __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int8 *v12; // rdx
  __int64 v13; // r10
  unsigned __int8 v14; // al
  __int64 v15; // rbx

  v2 = a1 + 224;
  v3 = a1 + 160;
  while ( v3 )
  {
    if ( !v2 )
      return 0xFFFFFFFFLL;
    if ( *(_DWORD *)v3 != *(_DWORD *)v2 )
      return 0xFFFFFFFFLL;
    v6 = *(_QWORD *)(v2 + 8);
    if ( *(_QWORD *)(v3 + 8) != v6 || (unsigned int)sub_1E5DD16BBF0(*(_QWORD *)(v3 + 16), *(_QWORD *)(v2 + 16), v6) )
      return 0xFFFFFFFFLL;
    v7 = *(_DWORD *)(v3 + 24);
    v8 = *(_DWORD *)(v2 + 24);
    if ( v7 != v8
      || (v9 = *(_QWORD *)(v2 + 32), *(_QWORD *)(v3 + 32) != v9)
      || (unsigned int)sub_1E5DD16BBF0(*(_QWORD *)(v3 + 40), *(_QWORD *)(v2 + 40), v9) )
    {
      if ( v7 != 12 && v7 != 19 )
        return 0xFFFFFFFFLL;
      if ( v8 != 12 && v8 != 19 )
        return 0xFFFFFFFFLL;
      v10 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v3 + 32) != v10 )
        return 0xFFFFFFFFLL;
      v11 = *(_QWORD *)(v3 + 40);
      if ( v10 )
      {
        v12 = *(unsigned __int8 **)(v3 + 40);
        v13 = *(_QWORD *)(v2 + 40) - v11;
        do
        {
          v14 = *v12;
          if ( v12[v13] != *v12
            && ((v12[v13] ^ v14) != 32 || (unsigned __int8)(v14 - 97) > 0x19u && (unsigned __int8)(v14 - 65) > 0x19u) )
          {
            return 0xFFFFFFFFLL;
          }
        }
        while ( (unsigned __int64)&(++v12)[-v11] < v10 );
      }
    }
    if ( *(_BYTE *)(v3 + 56) != *(_BYTE *)(v2 + 56) )
      return 0xFFFFFFFFLL;
    v3 = *(_QWORD *)(v3 + 48);
    v2 = *(_QWORD *)(v2 + 48);
  }
  if ( v2 || !a2 )
    return 0xFFFFFFFFLL;
  v15 = *(_QWORD *)(a1 + 16);
  while ( v15 != a2[2] || (unsigned int)sub_1E5DD16BBF0(*(_QWORD *)(a1 + 24), a2[3], v15) )
  {
    a2 = (_QWORD *)a2[92];
    if ( !a2 )
      return 0xFFFFFFFFLL;
  }
  return 0;
}

