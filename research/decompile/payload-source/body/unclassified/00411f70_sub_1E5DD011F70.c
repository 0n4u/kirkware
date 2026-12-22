// RVA 0x411f70  size 1914 B  kind function
// class -
// symbol sub_1E5DD011F70  category unclassified
// body is Hex-Rays output, unmodified: 00411f70.c
// RVA 0x411F70  EA 0x1E5DD011F70  size 1914
// name sub_1E5DD011F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD011F70(signed int dwMessageId, _BYTE *a2, __int64 a3)
{
  DWORD LastError; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r15d
  const char *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22[256]; // [rsp+30h] [rbp-138h] BYREF

  LastError = GetLastError();
  v11 = *(_DWORD *)sub_1E5DD0C5C70(v8, v7, v9, v10);
  if ( !a3 )
    return nullptr;
  *a2 = 0;
  if ( dwMessageId <= -2146885616 )
  {
    if ( dwMessageId != -2146885616 )
    {
      switch ( dwMessageId )
      {
        case -2146893056:
          v13 = "SEC_E_INSUFFICIENT_MEMORY";
          goto LABEL_7;
        case -2146893055:
          v13 = "SEC_E_INVALID_HANDLE";
          goto LABEL_7;
        case -2146893054:
          v13 = "SEC_E_UNSUPPORTED_FUNCTION";
          goto LABEL_7;
        case -2146893053:
          v13 = "SEC_E_TARGET_UNKNOWN";
          goto LABEL_7;
        case -2146893052:
          v13 = "SEC_E_INTERNAL_ERROR";
          goto LABEL_7;
        case -2146893051:
          v13 = "SEC_E_SECPKG_NOT_FOUND";
          goto LABEL_7;
        case -2146893050:
          v13 = "SEC_E_NOT_OWNER";
          goto LABEL_7;
        case -2146893049:
          v13 = "SEC_E_CANNOT_INSTALL";
          goto LABEL_7;
        case -2146893048:
          v13 = "SEC_E_INVALID_TOKEN";
          goto LABEL_7;
        case -2146893047:
          v13 = "SEC_E_CANNOT_PACK";
          goto LABEL_7;
        case -2146893046:
          v13 = "SEC_E_QOP_NOT_SUPPORTED";
          goto LABEL_7;
        case -2146893045:
          v13 = "SEC_E_NO_IMPERSONATION";
          goto LABEL_7;
        case -2146893044:
          v13 = "SEC_E_LOGON_DENIED";
          goto LABEL_7;
        case -2146893043:
          v13 = "SEC_E_UNKNOWN_CREDENTIALS";
          goto LABEL_7;
        case -2146893042:
          v13 = "SEC_E_NO_CREDENTIALS";
          goto LABEL_7;
        case -2146893041:
          v13 = "SEC_E_MESSAGE_ALTERED";
          goto LABEL_7;
        case -2146893040:
          v13 = "SEC_E_OUT_OF_SEQUENCE";
          goto LABEL_7;
        case -2146893039:
          v13 = "SEC_E_NO_AUTHENTICATING_AUTHORITY";
          goto LABEL_7;
        case -2146893034:
          v13 = "SEC_E_BAD_PKGID";
          goto LABEL_7;
        case -2146893033:
          v13 = "SEC_E_CONTEXT_EXPIRED";
          goto LABEL_7;
        case -2146893032:
          v13 = "SEC_E_INCOMPLETE_MESSAGE";
          goto LABEL_7;
        case -2146893024:
          v13 = "SEC_E_INCOMPLETE_CREDENTIALS";
          goto LABEL_7;
        case -2146893023:
          v13 = "SEC_E_BUFFER_TOO_SMALL";
          goto LABEL_7;
        case -2146893022:
          v13 = "SEC_E_WRONG_PRINCIPAL";
          goto LABEL_7;
        case -2146893020:
          v13 = "SEC_E_TIME_SKEW";
          goto LABEL_7;
        case -2146893019:
          v13 = "SEC_E_UNTRUSTED_ROOT";
          goto LABEL_7;
        case -2146893018:
          goto LABEL_101;
        case -2146893017:
          v13 = "SEC_E_CERT_UNKNOWN";
          goto LABEL_7;
        case -2146893016:
          v13 = "SEC_E_CERT_EXPIRED";
          goto LABEL_7;
        case -2146893015:
          v13 = "SEC_E_ENCRYPT_FAILURE";
          goto LABEL_7;
        case -2146893008:
          v13 = "SEC_E_DECRYPT_FAILURE";
          goto LABEL_7;
        case -2146893007:
          v13 = "SEC_E_ALGORITHM_MISMATCH";
          goto LABEL_7;
        case -2146893006:
          v13 = "SEC_E_SECURITY_QOS_FAILED";
          goto LABEL_7;
        case -2146893005:
          v13 = "SEC_E_UNFINISHED_CONTEXT_DELETED";
          goto LABEL_7;
        case -2146893004:
          v13 = "SEC_E_NO_TGT_REPLY";
          goto LABEL_7;
        case -2146893003:
          v13 = "SEC_E_NO_IP_ADDRESSES";
          goto LABEL_7;
        case -2146893002:
          v13 = "SEC_E_WRONG_CREDENTIAL_HANDLE";
          goto LABEL_7;
        case -2146893001:
          v13 = "SEC_E_CRYPTO_SYSTEM_INVALID";
          goto LABEL_7;
        case -2146893000:
          v13 = "SEC_E_MAX_REFERRALS_EXCEEDED";
          goto LABEL_7;
        case -2146892999:
          v13 = "SEC_E_MUST_BE_KDC";
          goto LABEL_7;
        case -2146892998:
          v13 = "SEC_E_STRONG_CRYPTO_NOT_SUPPORTED";
          goto LABEL_7;
        case -2146892997:
          v13 = "SEC_E_TOO_MANY_PRINCIPALS";
          goto LABEL_7;
        case -2146892996:
          v13 = "SEC_E_NO_PA_DATA";
          goto LABEL_7;
        case -2146892995:
          v13 = "SEC_E_PKINIT_NAME_MISMATCH";
          goto LABEL_7;
        case -2146892994:
          v13 = "SEC_E_SMARTCARD_LOGON_REQUIRED";
          goto LABEL_7;
        case -2146892993:
          v13 = "SEC_E_SHUTDOWN_IN_PROGRESS";
          goto LABEL_7;
        case -2146892992:
          v13 = "SEC_E_KDC_INVALID_REQUEST";
          goto LABEL_7;
        case -2146892991:
          v13 = "SEC_E_KDC_UNABLE_TO_REFER";
          goto LABEL_7;
        case -2146892990:
          v13 = "SEC_E_KDC_UNKNOWN_ETYPE";
          goto LABEL_7;
        case -2146892989:
          v13 = "SEC_E_UNSUPPORTED_PREAUTH";
          goto LABEL_7;
        case -2146892987:
          v13 = "SEC_E_DELEGATION_REQUIRED";
          goto LABEL_7;
        case -2146892986:
          v13 = "SEC_E_BAD_BINDINGS";
          goto LABEL_7;
        case -2146892985:
          v13 = "SEC_E_MULTIPLE_ACCOUNTS";
          goto LABEL_7;
        case -2146892984:
          v13 = "SEC_E_NO_KERB_KEY";
          goto LABEL_7;
        case -2146892983:
          v13 = "SEC_E_CERT_WRONG_USAGE";
          goto LABEL_7;
        case -2146892976:
          v13 = "SEC_E_DOWNGRADE_DETECTED";
          goto LABEL_7;
        case -2146892975:
          v13 = "SEC_E_SMARTCARD_CERT_REVOKED";
          goto LABEL_7;
        case -2146892974:
          v13 = "SEC_E_ISSUING_CA_UNTRUSTED";
          goto LABEL_7;
        case -2146892973:
          v13 = "SEC_E_REVOCATION_OFFLINE_C";
          goto LABEL_7;
        case -2146892972:
          v13 = "SEC_E_PKINIT_CLIENT_FAILURE";
          goto LABEL_7;
        case -2146892971:
          v13 = "SEC_E_SMARTCARD_CERT_EXPIRED";
          goto LABEL_7;
        case -2146892970:
          v13 = "SEC_E_NO_S4U_PROT_SUPPORT";
          goto LABEL_7;
        case -2146892969:
          v13 = "SEC_E_CROSSREALM_DELEGATION_FAILURE";
          goto LABEL_7;
        case -2146892968:
          v13 = "SEC_E_REVOCATION_OFFLINE_KDC";
          goto LABEL_7;
        case -2146892967:
          v13 = "SEC_E_ISSUING_CA_UNTRUSTED_KDC";
          goto LABEL_7;
        case -2146892966:
          v13 = "SEC_E_KDC_CERT_EXPIRED";
          goto LABEL_7;
        case -2146892965:
          v13 = "SEC_E_KDC_CERT_REVOKED";
          goto LABEL_7;
        case -2146892963:
          v13 = "SEC_E_INVALID_PARAMETER";
          goto LABEL_7;
        case -2146892962:
          v13 = "SEC_E_DELEGATION_POLICY";
          goto LABEL_7;
        case -2146892961:
          v13 = "SEC_E_POLICY_NLTM_ONLY";
          goto LABEL_7;
        default:
          goto LABEL_100;
      }
    }
    v13 = "CRYPT_E_REVOKED";
    goto LABEL_7;
  }
  if ( dwMessageId > 590610 )
  {
    switch ( dwMessageId )
    {
      case 590611:
        v13 = "SEC_I_COMPLETE_NEEDED";
        goto LABEL_7;
      case 590612:
        v13 = "SEC_I_COMPLETE_AND_CONTINUE";
        goto LABEL_7;
      case 590613:
        v13 = "SEC_I_LOCAL_LOGON";
        goto LABEL_7;
      case 590615:
        v13 = "SEC_I_CONTEXT_EXPIRED";
        goto LABEL_7;
      case 590624:
        v13 = "SEC_I_INCOMPLETE_CREDENTIALS";
        goto LABEL_7;
      case 590625:
        v13 = "SEC_I_RENEGOTIATE";
        goto LABEL_7;
      case 590627:
        v13 = "SEC_I_NO_LSA_CONTEXT";
        goto LABEL_7;
      case 590684:
        v13 = "SEC_I_SIGNATURE_NEEDED";
        goto LABEL_7;
      default:
        goto LABEL_100;
    }
  }
  switch ( dwMessageId )
  {
    case 590610:
      v13 = "SEC_I_CONTINUE_NEEDED";
      goto LABEL_7;
    case -2146885615:
      v13 = "CRYPT_E_NO_REVOCATION_DLL";
      goto LABEL_7;
    case -2146885614:
      v13 = "CRYPT_E_NO_REVOCATION_CHECK";
      goto LABEL_7;
    case -2146885613:
      v13 = "CRYPT_E_REVOCATION_OFFLINE";
      goto LABEL_7;
    case -2146885612:
      v13 = "CRYPT_E_NOT_IN_REVOCATION_DATABASE";
      goto LABEL_7;
    case 0:
      v13 = "No error";
      goto LABEL_7;
  }
LABEL_100:
  v13 = "Unknown error";
  if ( dwMessageId != -2146893018 )
  {
LABEL_7:
    if ( sub_1E5DD012F00(dwMessageId) )
      sub_1E5DCFE9AA0(a2, a3, "%s (0x%08X) - %s", v13, dwMessageId, v22);
    else
      sub_1E5DCFE9AA0(a2, a3, "%s (0x%08X)", v13, dwMessageId);
    goto LABEL_103;
  }
LABEL_101:
  sub_1E5DCFE9AA0(
    a2,
    a3,
    "SEC_E_ILLEGAL_MESSAGE (0x%08X) - This error usually occurs when a fatal SSL/TLS alert is received (e.g. handshake fa"
    "iled). More detail may be available in the Windows System event log.",
    -2146893018);
LABEL_103:
  if ( *(_DWORD *)sub_1E5DD0C5C70(v15, v14, v16, v17) != v11 )
    *(_DWORD *)sub_1E5DD0C5C70(v19, v18, v20, v21) = v11;
  if ( LastError != GetLastError() )
    SetLastError(LastError);
  return a2;
}

