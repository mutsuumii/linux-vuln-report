# Format string vulnerability
# CWE-134 | Severity: CRITICAL
# File: drivers/scsi/sg.c line 1454

**Risk:** User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
