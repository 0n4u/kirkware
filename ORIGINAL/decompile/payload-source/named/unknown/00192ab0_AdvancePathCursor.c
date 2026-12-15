// RVA 0x192ab0  size 430 B  kind function
// class -
// symbol AdvancePathCursor  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00192ab0.c
// RVA 0x192AB0  EA 0x1E5DCD92AB0  size 430
// name AdvancePathCursor
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char AdvancePathCursor()
{
  __int64 v0; // r8
  int v1; // eax
  int v2; // eax
  int v3; // edx
  int v5; // ecx
  int v6; // eax
  int v7; // edx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  __int64 v11; // r10
  int v12; // edx

  if ( dword_1E5DD76A2F8 < 0 )
    goto LABEL_27;
  v0 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5);
  if ( dword_1E5DD76A2F8 < (int)v0 )
  {
    v1 = *(_DWORD *)(416LL * dword_1E5DD76A2F8 + qword_1E5DD76B590);
    if ( v1 != 11 && (v1 == 26 || v1 <= 11 || v1 >= 29) )
    {
      v2 = *(_DWORD *)(416LL * dword_1E5DD76A2F8 + qword_1E5DD76B590 + 272);
      if ( v2 >= 0 && v2 < (int)v0 )
      {
        dword_1E5DD76A2F8 = *(_DWORD *)(416LL * dword_1E5DD76A2F8 + qword_1E5DD76B590 + 272);
        v3 = v2;
        while ( *(int *)(416LL * v2 + qword_1E5DD76B590 + 332) >= 0 )
        {
          v2 = v3 + 1;
          dword_1E5DD76A2F8 = v2;
          ++v3;
          if ( v2 >= (int)v0 )
            return 1;
        }
        return 1;
      }
    }
  }
  if ( dword_1E5DD76A2F8 >= (int)qword_1E5DD76B758 )
  {
LABEL_27:
    v10 = dword_1E5DD76A2F8 + 1;
    v11 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5);
    dword_1E5DD76A2F8 = v10;
    if ( v10 < (int)v11 )
    {
      v12 = v10;
      do
      {
        if ( *(int *)(416LL * v10 + qword_1E5DD76B590 + 332) < 0 )
          break;
        v10 = v12 + 1;
        dword_1E5DD76A2F8 = v10;
        ++v12;
      }
      while ( v10 < (int)v11 );
    }
  }
  else
  {
    v5 = *(_DWORD *)(qword_1E5DD76B740 + 4 * ((unsigned __int64)dword_1E5DD76A2F8 >> 5));
    if ( _bittest(&v5, dword_1E5DD76A2F8 & 0x1F) )
    {
      v8 = dword_1E5DD76A2F8 + 1;
      byte_1E5DD76942B = 0;
      dword_1E5DD76A2F8 = v8;
      if ( v8 < (int)v0 )
      {
        v9 = v8;
        while ( *(int *)(416LL * v8 + qword_1E5DD76B590 + 332) >= 0 )
        {
          v8 = v9 + 1;
          dword_1E5DD76A2F8 = v8;
          ++v9;
          if ( v8 >= (int)v0 )
            return 1;
        }
      }
    }
    else
    {
      if ( !byte_1E5DD76942B || (v6 = dword_1E5DD76A2F8 + 1, dword_1E5DD76A2F8 + 1 >= (int)v0) )
      {
        byte_1E5DD76942B = 0;
        byte_1E5DD76967B = 0;
        return 0;
      }
      byte_1E5DD76942B = 0;
      v7 = ++dword_1E5DD76A2F8;
      while ( *(int *)(416LL * v6 + qword_1E5DD76B590 + 332) >= 0 )
      {
        v6 = v7 + 1;
        dword_1E5DD76A2F8 = v6;
        ++v7;
        if ( v6 >= (int)v0 )
          return 1;
      }
    }
  }
  return 1;
}

