/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011f70
 * RVA: 0x411F70
 * Ghidra symbol: FUN_1e5dd011f70
 * Signature: undefined FUN_1e5dd011f70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_1e5dd011f70(int param_1,undefined1 *param_2,longlong param_3)

{
  int iVar1;
  DWORD dwErrCode;
  DWORD DVar2;
  int *piVar3;
  longlong lVar4;
  char *pcVar5;
  undefined1 auStack_168 [32];
  int local_148;
  undefined1 *local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  dwErrCode = GetLastError();
  piVar3 = (int *)FUN_1e5dd0c5c70();
  iVar1 = *piVar3;
  if (param_3 == 0) {
    return (undefined1 *)0x0;
  }
  *param_2 = 0;
  if (param_1 < -0x7ff6dfef) {
    if (param_1 == -0x7ff6dff0) {
      pcVar5 = "CRYPT_E_REVOKED";
    }
    else {
      switch(param_1) {
      case -0x7ff6fd00:
        pcVar5 = "SEC_E_INSUFFICIENT_MEMORY";
        break;
      case -0x7ff6fcff:
        pcVar5 = "SEC_E_INVALID_HANDLE";
        break;
      case -0x7ff6fcfe:
        pcVar5 = "SEC_E_UNSUPPORTED_FUNCTION";
        break;
      case -0x7ff6fcfd:
        pcVar5 = "SEC_E_TARGET_UNKNOWN";
        break;
      case -0x7ff6fcfc:
        pcVar5 = "SEC_E_INTERNAL_ERROR";
        break;
      case -0x7ff6fcfb:
        pcVar5 = "SEC_E_SECPKG_NOT_FOUND";
        break;
      case -0x7ff6fcfa:
        pcVar5 = "SEC_E_NOT_OWNER";
        break;
      case -0x7ff6fcf9:
        pcVar5 = "SEC_E_CANNOT_INSTALL";
        break;
      case -0x7ff6fcf8:
        pcVar5 = "SEC_E_INVALID_TOKEN";
        break;
      case -0x7ff6fcf7:
        pcVar5 = "SEC_E_CANNOT_PACK";
        break;
      case -0x7ff6fcf6:
        pcVar5 = "SEC_E_QOP_NOT_SUPPORTED";
        break;
      case -0x7ff6fcf5:
        pcVar5 = "SEC_E_NO_IMPERSONATION";
        break;
      case -0x7ff6fcf4:
        pcVar5 = "SEC_E_LOGON_DENIED";
        break;
      case -0x7ff6fcf3:
        pcVar5 = "SEC_E_UNKNOWN_CREDENTIALS";
        break;
      case -0x7ff6fcf2:
        pcVar5 = "SEC_E_NO_CREDENTIALS";
        break;
      case -0x7ff6fcf1:
        pcVar5 = "SEC_E_MESSAGE_ALTERED";
        break;
      case -0x7ff6fcf0:
        pcVar5 = "SEC_E_OUT_OF_SEQUENCE";
        break;
      case -0x7ff6fcef:
        pcVar5 = "SEC_E_NO_AUTHENTICATING_AUTHORITY";
        break;
      default:
switchD_1e5dd011ff5_caseD_80090312:
        pcVar5 = "Unknown error";
        if (param_1 == -0x7ff6fcda) goto switchD_1e5dd011ff5_caseD_80090326;
        break;
      case -0x7ff6fcea:
        pcVar5 = "SEC_E_BAD_PKGID";
        break;
      case -0x7ff6fce9:
        pcVar5 = "SEC_E_CONTEXT_EXPIRED";
        break;
      case -0x7ff6fce8:
        pcVar5 = "SEC_E_INCOMPLETE_MESSAGE";
        break;
      case -0x7ff6fce0:
        pcVar5 = "SEC_E_INCOMPLETE_CREDENTIALS";
        break;
      case -0x7ff6fcdf:
        pcVar5 = "SEC_E_BUFFER_TOO_SMALL";
        break;
      case -0x7ff6fcde:
        pcVar5 = "SEC_E_WRONG_PRINCIPAL";
        break;
      case -0x7ff6fcdc:
        pcVar5 = "SEC_E_TIME_SKEW";
        break;
      case -0x7ff6fcdb:
        pcVar5 = "SEC_E_UNTRUSTED_ROOT";
        break;
      case -0x7ff6fcda:
switchD_1e5dd011ff5_caseD_80090326:
        FUN_1e5dcfe9aa0(param_2,param_3,
                        "SEC_E_ILLEGAL_MESSAGE (0x%08X) - This error usually occurs when a fatal SSL/TLS alert is received (e.g. handshake failed). More detail may be available in the Windows System event log."
                        ,0x80090326);
        goto LAB_1e5dd0124aa;
      case -0x7ff6fcd9:
        pcVar5 = "SEC_E_CERT_UNKNOWN";
        break;
      case -0x7ff6fcd8:
        pcVar5 = "SEC_E_CERT_EXPIRED";
        break;
      case -0x7ff6fcd7:
        pcVar5 = "SEC_E_ENCRYPT_FAILURE";
        break;
      case -0x7ff6fcd0:
        pcVar5 = "SEC_E_DECRYPT_FAILURE";
        break;
      case -0x7ff6fccf:
        pcVar5 = "SEC_E_ALGORITHM_MISMATCH";
        break;
      case -0x7ff6fcce:
        pcVar5 = "SEC_E_SECURITY_QOS_FAILED";
        break;
      case -0x7ff6fccd:
        pcVar5 = "SEC_E_UNFINISHED_CONTEXT_DELETED";
        break;
      case -0x7ff6fccc:
        pcVar5 = "SEC_E_NO_TGT_REPLY";
        break;
      case -0x7ff6fccb:
        pcVar5 = "SEC_E_NO_IP_ADDRESSES";
        break;
      case -0x7ff6fcca:
        pcVar5 = "SEC_E_WRONG_CREDENTIAL_HANDLE";
        break;
      case -0x7ff6fcc9:
        pcVar5 = "SEC_E_CRYPTO_SYSTEM_INVALID";
        break;
      case -0x7ff6fcc8:
        pcVar5 = "SEC_E_MAX_REFERRALS_EXCEEDED";
        break;
      case -0x7ff6fcc7:
        pcVar5 = "SEC_E_MUST_BE_KDC";
        break;
      case -0x7ff6fcc6:
        pcVar5 = "SEC_E_STRONG_CRYPTO_NOT_SUPPORTED";
        break;
      case -0x7ff6fcc5:
        pcVar5 = "SEC_E_TOO_MANY_PRINCIPALS";
        break;
      case -0x7ff6fcc4:
        pcVar5 = "SEC_E_NO_PA_DATA";
        break;
      case -0x7ff6fcc3:
        pcVar5 = "SEC_E_PKINIT_NAME_MISMATCH";
        break;
      case -0x7ff6fcc2:
        pcVar5 = "SEC_E_SMARTCARD_LOGON_REQUIRED";
        break;
      case -0x7ff6fcc1:
        pcVar5 = "SEC_E_SHUTDOWN_IN_PROGRESS";
        break;
      case -0x7ff6fcc0:
        pcVar5 = "SEC_E_KDC_INVALID_REQUEST";
        break;
      case -0x7ff6fcbf:
        pcVar5 = "SEC_E_KDC_UNABLE_TO_REFER";
        break;
      case -0x7ff6fcbe:
        pcVar5 = "SEC_E_KDC_UNKNOWN_ETYPE";
        break;
      case -0x7ff6fcbd:
        pcVar5 = "SEC_E_UNSUPPORTED_PREAUTH";
        break;
      case -0x7ff6fcbb:
        pcVar5 = "SEC_E_DELEGATION_REQUIRED";
        break;
      case -0x7ff6fcba:
        pcVar5 = "SEC_E_BAD_BINDINGS";
        break;
      case -0x7ff6fcb9:
        pcVar5 = "SEC_E_MULTIPLE_ACCOUNTS";
        break;
      case -0x7ff6fcb8:
        pcVar5 = "SEC_E_NO_KERB_KEY";
        break;
      case -0x7ff6fcb7:
        pcVar5 = "SEC_E_CERT_WRONG_USAGE";
        break;
      case -0x7ff6fcb0:
        pcVar5 = "SEC_E_DOWNGRADE_DETECTED";
        break;
      case -0x7ff6fcaf:
        pcVar5 = "SEC_E_SMARTCARD_CERT_REVOKED";
        break;
      case -0x7ff6fcae:
        pcVar5 = "SEC_E_ISSUING_CA_UNTRUSTED";
        break;
      case -0x7ff6fcad:
        pcVar5 = "SEC_E_REVOCATION_OFFLINE_C";
        break;
      case -0x7ff6fcac:
        pcVar5 = "SEC_E_PKINIT_CLIENT_FAILURE";
        break;
      case -0x7ff6fcab:
        pcVar5 = "SEC_E_SMARTCARD_CERT_EXPIRED";
        break;
      case -0x7ff6fcaa:
        pcVar5 = "SEC_E_NO_S4U_PROT_SUPPORT";
        break;
      case -0x7ff6fca9:
        pcVar5 = "SEC_E_CROSSREALM_DELEGATION_FAILURE";
        break;
      case -0x7ff6fca8:
        pcVar5 = "SEC_E_REVOCATION_OFFLINE_KDC";
        break;
      case -0x7ff6fca7:
        pcVar5 = "SEC_E_ISSUING_CA_UNTRUSTED_KDC";
        break;
      case -0x7ff6fca6:
        pcVar5 = "SEC_E_KDC_CERT_EXPIRED";
        break;
      case -0x7ff6fca5:
        pcVar5 = "SEC_E_KDC_CERT_REVOKED";
        break;
      case -0x7ff6fca3:
        pcVar5 = "SEC_E_INVALID_PARAMETER";
        break;
      case -0x7ff6fca2:
        pcVar5 = "SEC_E_DELEGATION_POLICY";
        break;
      case -0x7ff6fca1:
        pcVar5 = "SEC_E_POLICY_NLTM_ONLY";
      }
    }
  }
  else if (param_1 < 0x90313) {
    if (param_1 == 0x90312) {
      pcVar5 = "SEC_I_CONTINUE_NEEDED";
    }
    else if (param_1 == -0x7ff6dfef) {
      pcVar5 = "CRYPT_E_NO_REVOCATION_DLL";
    }
    else if (param_1 == -0x7ff6dfee) {
      pcVar5 = "CRYPT_E_NO_REVOCATION_CHECK";
    }
    else if (param_1 == -0x7ff6dfed) {
      pcVar5 = "CRYPT_E_REVOCATION_OFFLINE";
    }
    else if (param_1 == -0x7ff6dfec) {
      pcVar5 = "CRYPT_E_NOT_IN_REVOCATION_DATABASE";
    }
    else {
      if (param_1 != 0) goto switchD_1e5dd011ff5_caseD_80090312;
      pcVar5 = "No error";
    }
  }
  else {
    switch(param_1) {
    case 0x90313:
      pcVar5 = "SEC_I_COMPLETE_NEEDED";
      break;
    case 0x90314:
      pcVar5 = "SEC_I_COMPLETE_AND_CONTINUE";
      break;
    case 0x90315:
      pcVar5 = "SEC_I_LOCAL_LOGON";
      break;
    default:
      goto switchD_1e5dd011ff5_caseD_80090312;
    case 0x90317:
      pcVar5 = "SEC_I_CONTEXT_EXPIRED";
      break;
    case 0x90320:
      pcVar5 = "SEC_I_INCOMPLETE_CREDENTIALS";
      break;
    case 0x90321:
      pcVar5 = "SEC_I_RENEGOTIATE";
      break;
    case 0x90323:
      pcVar5 = "SEC_I_NO_LSA_CONTEXT";
      break;
    case 0x9035c:
      pcVar5 = "SEC_I_SIGNATURE_NEEDED";
    }
  }
  lVar4 = FUN_1e5dd012f00(param_1,local_138,0x100);
  local_148 = param_1;
  if (lVar4 == 0) {
    FUN_1e5dcfe9aa0(param_2,param_3,"%s (0x%08X)",pcVar5);
  }
  else {
    local_140 = local_138;
    FUN_1e5dcfe9aa0(param_2,param_3,"%s (0x%08X) - %s",pcVar5);
  }
LAB_1e5dd0124aa:
  piVar3 = (int *)FUN_1e5dd0c5c70();
  if (*piVar3 != iVar1) {
    piVar3 = (int *)FUN_1e5dd0c5c70();
    *piVar3 = iVar1;
  }
  DVar2 = GetLastError();
  if (dwErrCode != DVar2) {
    SetLastError(dwErrCode);
  }
  return param_2;
}

