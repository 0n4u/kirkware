// RVA 0x3ED640  EA 0x1E5DCFED640  size 463
// name sub_1E5DCFED640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFED640(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  bool v8; // zf
  __int64 v9; // r8
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  bool v12; // zf
  __int64 v13; // r8
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  bool v16; // zf
  __int64 v17; // r8

  if ( *(_BYTE *)(a2 + 104) != *(_BYTE *)(a3 + 104)
    || *(_DWORD *)(a2 + 100) != *(_DWORD *)(a3 + 100)
    || *(_BYTE *)(a2 + 96) != *(_BYTE *)(a3 + 96)
    || *(_BYTE *)(a2 + 105) != *(_BYTE *)(a3 + 105)
    || *(_BYTE *)(a2 + 106) != *(_BYTE *)(a3 + 106)
    || *(_BYTE *)(a2 + 107) != *(_BYTE *)(a3 + 107) )
  {
    return 0;
  }
  v6 = *(_QWORD **)(a2 + 64);
  v7 = *(_QWORD **)(a3 + 64);
  if ( v6 )
  {
    if ( !v7 )
      return 0;
    v9 = v6[1];
    if ( v9 != v7[1] )
      return 0;
    v8 = (unsigned int)sub_1E5DD16BBF0(*v6, *v7, v9, a4) == 0;
  }
  else
  {
    v8 = v7 == nullptr;
  }
  if ( v8 )
  {
    v10 = *(_QWORD **)(a2 + 72);
    v11 = *(_QWORD **)(a3 + 72);
    if ( v10 )
    {
      if ( !v11 )
        return 0;
      v13 = v10[1];
      if ( v13 != v11[1] )
        return 0;
      v12 = (unsigned int)sub_1E5DD16BBF0(*v10, *v11, v13, a4) == 0;
    }
    else
    {
      v12 = v11 == nullptr;
    }
    if ( v12 )
    {
      v14 = *(_QWORD **)(a2 + 80);
      v15 = *(_QWORD **)(a3 + 80);
      if ( v14 )
      {
        if ( !v15 )
          return 0;
        v17 = v14[1];
        if ( v17 != v15[1] )
          return 0;
        v16 = (unsigned int)sub_1E5DD16BBF0(*v14, *v15, v17, a4) == 0;
      }
      else
      {
        v16 = v15 == nullptr;
      }
      if ( v16
        && sub_1E5DCFE8290(*(unsigned __int8 **)a2, *(_QWORD *)a3)
        && sub_1E5DCFE8290(*(unsigned __int8 **)(a2 + 8), *(_QWORD *)(a3 + 8))
        && sub_1E5DCFE8290(*(unsigned __int8 **)(a2 + 16), *(_QWORD *)(a3 + 16))
        && sub_1E5DCFE8290(*(unsigned __int8 **)(a2 + 24), *(_QWORD *)(a3 + 24))
        && sub_1E5DCFE83B0(*(_BYTE **)(a2 + 32), *(_BYTE **)(a3 + 32))
        && sub_1E5DCFE83B0(*(_BYTE **)(a2 + 40), *(_BYTE **)(a3 + 40))
        && sub_1E5DCFE83B0(*(_BYTE **)(a2 + 88), *(_BYTE **)(a3 + 88))
        && sub_1E5DCFE83B0(*(_BYTE **)(a2 + 56), *(_BYTE **)(a3 + 56)) )
      {
        return sub_1E5DCFE83B0(*(_BYTE **)(a2 + 48), *(_BYTE **)(a3 + 48));
      }
    }
  }
  return 0;
}

