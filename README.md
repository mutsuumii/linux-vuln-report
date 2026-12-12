# Security audit: torvalds/linux

Date: 2026-12-12 | Auditor: [mutsuumii](https://github.com/mutsuumii)

## Summary

Found 70 issue(s): 32 critical, 38 high.

## Findings

### 1. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mlx5/doorbell.c` line 104

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(page);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 2. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/infiniband/hw/mlx5/doorbell.c` line 114

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(page);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 3. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/net/ethernet/intel/fm10k/fm10k_ethtool.c` line 632

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
vfree(temp_ring);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 4. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/fpga/dfl-afu-main.c` line 176

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "%x\n", (u8)FIELD_GET(PORT_CTRL_LATENCY, v));
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 5. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/fpga/dfl-afu-main.c` line 217

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "%x\n", (u8)FIELD_GET(PORT_STS_AP1_EVT, v));
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 6. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/fpga/dfl-afu-main.c` line 255

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "%x\n", (u8)FIELD_GET(PORT_STS_AP2_EVT, v));
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 7. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/fpga/dfl-afu-main.c` line 292

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "0x%x\n", (u8)FIELD_GET(PORT_STS_PWR_STATE, v));
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 8. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/fpga/dfl-afu-main.c` line 352

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "0x%llx\n", (unsigned long long)userclk_freqsts);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 9. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/fpga/dfl-afu-main.c` line 370

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "0x%llx\n",
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 10. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/fpga/dfl-afu-main.c` line 62

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
dev_err(fdata->dfl_cdev->parent,
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 11. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/fpga/dfl-afu-main.c` line 101

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
dev_err(fdata->dfl_cdev->parent,
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 12. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/fpga/dfl-afu-main.c` line 292

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
return sprintf(buf, "0x%x\n", (u8)FIELD_GET(PORT_STS_PWR_STATE, v));
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 13. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/fpga/dfl-afu-main.c` line 352

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
return sprintf(buf, "0x%llx\n", (unsigned long long)userclk_freqsts);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 14. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/fpga/dfl-afu-main.c` line 370

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
return sprintf(buf, "0x%llx\n",
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 15. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/interconnect/debugfs-client.c` line 57

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(copy);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 16. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/interconnect/debugfs-client.c` line 82

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(old);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 17. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/interconnect/debugfs-client.c` line 152

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(src);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 18. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/interconnect/debugfs-client.c` line 153

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(dst);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 19. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/interconnect/debugfs-client.c` line 203

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(dst_node);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 20. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/interconnect/debugfs-client.c` line 204

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(src_node);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 21. [HIGH] Missing NULL check after allocation

**CWE-476** | `drivers/interconnect/debugfs-client.c` line 49

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
copy = kstrdup(*node ?: "", GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 22. [HIGH] Missing NULL check after allocation

**CWE-476** | `drivers/interconnect/debugfs-client.c` line 122

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
src = kstrdup(src_node, GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 23. [HIGH] Missing NULL check after allocation

**CWE-476** | `drivers/interconnect/debugfs-client.c` line 123

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
dst = kstrdup(dst_node, GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 24. [HIGH] Missing NULL check after allocation

**CWE-476** | `drivers/interconnect/debugfs-client.c` line 200

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
src_node = kstrdup("", GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 25. [HIGH] Missing NULL check after allocation

**CWE-476** | `drivers/interconnect/debugfs-client.c` line 201

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
dst_node = kstrdup("", GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 26. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 101

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_warn("Failed to update perflib freq constraint: CPU%d (%d)\n",
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 27. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 197

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("Failed to add freq constraint for CPU%d (%d)\n",
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 28. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 205

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("Failed to update freq constraint for CPU%d (%d)\n",
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 29. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 242

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("Invalid _PCT data\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 30. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 255

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("Invalid _PCT data (control_register)\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 31. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 270

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("Invalid _PCT data (status_register)\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 32. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 335

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("Invalid _PSS data\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 33. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 546

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("Invalid _PSD data\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 34. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 552

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("Invalid _PSD data\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 35. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/acpi/processor_perflib.c` line 562

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("Invalid _PSD data\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 36. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/thermal/sprd_thermal.c` line 138

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 37. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/thermal/sprd_thermal.c` line 144

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 38. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/net/ethernet/aquantia/atlantic/aq_pci_func.c` line 350

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
aq_macsec_free(self);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 39. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/ti/divider.c` line 536

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(div);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 40. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/clk/ti/divider.c` line 557

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(div);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 41. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/thunderbolt/test.c` line 946

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
tb_path_free(path);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 42. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/thunderbolt/test.c` line 1008

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
tb_path_free(path);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 43. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/thunderbolt/test.c` line 1088

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
tb_path_free(path);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 44. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/thunderbolt/test.c` line 1168

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
tb_path_free(path);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 45. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/thunderbolt/test.c` line 1260

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
tb_path_free(path);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 46. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/thunderbolt/test.c` line 1352

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
tb_path_free(path);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 47. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/crypto/intel/ixp4xx/ixp4xx_crypto.c` line 1504

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
if (snprintf(cra->base.cra_driver_name, CRYPTO_MAX_ALG_NAME,
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 48. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/crypto/intel/ixp4xx/ixp4xx_crypto.c` line 1539

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
if (snprintf(cra->base.cra_driver_name, CRYPTO_MAX_ALG_NAME,
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 49. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/scsi/sg.c` line 1454

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(sdp->name, "sg%d", k);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 50. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/scsi/sg.c` line 1454

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
sprintf(sdp->name, "sg%d", k);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 51. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/scsi/sg.c` line 551

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(old_hdr);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 52. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/scsi/sg.c` line 1094

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(rinfo);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 53. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/scsi/sg.c` line 1471

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(sdp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 54. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/scsi/sg.c` line 1543

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(sdp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 55. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/scsi/sg.c` line 1574

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(sdp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 56. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/scsi/sg.c` line 2155

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(sfp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 57. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/scsi/sg.c` line 2213

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(sfp);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 58. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/net/ethernet/sfc/siena/mcdi_mon.c` line 220

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "%u\n", value);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 59. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/net/ethernet/sfc/siena/mcdi_mon.c` line 247

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "%u\n", value);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 60. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/net/ethernet/sfc/siena/mcdi_mon.c` line 265

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "%d\n", state != MC_CMD_SENSOR_STATE_OK);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 61. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/net/ethernet/sfc/siena/mcdi_mon.c` line 274

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "%s\n",
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 62. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/net/wan/lapbether.c` line 226

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_err("lapb_data_request error - %d\n", err);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 63. [HIGH] Use-after-free pattern

**CWE-416** | `arch/sparc/net/bpf_jit_comp_64.c` line 1563

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bpf_jit_binary_free(header);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 64. [HIGH] Use-after-free pattern

**CWE-416** | `arch/sparc/net/bpf_jit_comp_64.c` line 1572

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bpf_jit_binary_free(header);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 65. [HIGH] Use-after-free pattern

**CWE-416** | `arch/sparc/net/bpf_jit_comp_64.c` line 1583

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
bpf_jit_binary_free(header);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 66. [HIGH] Use-after-free pattern

**CWE-416** | `arch/sparc/net/bpf_jit_comp_64.c` line 1600

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(jit_data);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 67. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `drivers/pci/controller/pcie-rcar-ep.c` line 100

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(outbound_name, "memory%u", i);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 68. [CRITICAL] Format string vulnerability

**CWE-134** | `drivers/pci/controller/pcie-rcar-ep.c` line 100

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
sprintf(outbound_name, "memory%u", i);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 69. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/tty/serial/8250/serial_cs.c` line 326

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(info);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 70. [HIGH] Use-after-free pattern

**CWE-416** | `drivers/tty/serial/8250/serial_cs.c` line 342

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(info);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---
