void func_0034e8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 & 0xff;                                             // 0x0034e8b0: andi $v0, $a1, 0xff
    sp = sp + -0x10;                                            // 0x0034e8b4: addiu $sp, $sp, -0x10
    at = ((unsigned)v0 < (unsigned)0x11) ? 1 : 0;               // 0x0034e8b8: sltiu $at, $v0, 0x11
    if (at == 0) goto label_0x34ebf0;                           // 0x0034e8bc: beqz $at, 0x34ebf0
    *(uint64_t*)(sp) = ra;                                      // 0x0034e8c0: sd $ra, 0($sp)
    v1 = 0x36 << 16;                                            // 0x0034e8c4: lui $v1, 0x36
    v0 = v0 << 2;                                               // 0x0034e8c8: sll $v0, $v0, 2
    v1 = 0x0035f970;  // v1 + -0x690                            // 0x0034e8cc: addiu $v1, $v1, -0x690
    v0 = v0 + v1;                                               // 0x0034e8d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0034e8d4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0034e8d8: jr $v0
    /* nop */                                                   // 0x0034e8dc: nop 
label_0x34e8e0:
    goto label_0x34ebf4;                                        // 0x0034e8e0: b 0x34ebf4
    v0 = 1;                                                     // 0x0034e8e4: addiu $v0, $zero, 1
label_0x34e8e8:
    a0 = *(uint16_t*)((a0) + 2);                                // 0x0034e8e8: lhu $a0, 2($a0)
    v1 = 0x49 << 16;                                            // 0x0034e8ec: lui $v1, 0x49
    v1 = 0x00490f44;  // v1 + 0xf44                             // 0x0034e8f0: addiu $v1, $v1, 0xf44
    at = 0x49 << 16;                                            // 0x0034e8f4: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0034e8f8: lbu $v0, 0x12bd($at)
    v1 = v1 + a0;                                               // 0x0034e8fc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0034e900: lbu $v1, 0($v1)
    v0 = v0 + 1;                                                // 0x0034e904: addiu $v0, $v0, 1
    if (v1 != v0) goto label_0x34ebf4;                          // 0x0034e908: bne $v1, $v0, 0x34ebf4
    v0 = 0;                                                     // 0x0034e90c: move $v0, $zero
    goto label_0x34ebf4;                                        // 0x0034e910: b 0x34ebf4
    v0 = 1;                                                     // 0x0034e914: addiu $v0, $zero, 1
label_0x34e918:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x0034e918: lhu $v1, 2($a0)
    a1 = 0x49 << 16;                                            // 0x0034e91c: lui $a1, 0x49
    v0 = 1;                                                     // 0x0034e920: addiu $v0, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x0034e924: addiu $a1, $a1, -0x10
    a0 = v1 >> 5;                                               // 0x0034e928: sra $a0, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x0034e92c: andi $v1, $v1, 0x1f
    a2 = a0 << 2;                                               // 0x0034e930: sll $a2, $a0, 2
    a0 = v0 << v1;                                              // 0x0034e934: sllv $a0, $v0, $v1
    v1 = a1 + a2;                                               // 0x0034e938: addu $v1, $a1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x0034e93c: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x0034e940: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x34ebf0;                           // 0x0034e944: beqz $v1, 0x34ebf0
    /* nop */                                                   // 0x0034e948: nop 
    goto label_0x34ebf8;                                        // 0x0034e94c: b 0x34ebf8
    ra = *(int64_t*)(sp);                                       // 0x0034e950: ld $ra, 0($sp)
label_0x34e954:
    a0 = *(uint16_t*)((a0) + 2);                                // 0x0034e954: lhu $a0, 2($a0)
    v1 = 0x49 << 16;                                            // 0x0034e958: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x0034e95c: addiu $v1, $v1, -0x190
    v0 = 1;                                                     // 0x0034e960: addiu $v0, $zero, 1
    a1 = a0 & 0x1f;                                             // 0x0034e964: andi $a1, $a0, 0x1f
    a0 = a0 >> 5;                                               // 0x0034e968: sra $a0, $a0, 5
    a1 = v0 << a1;                                              // 0x0034e96c: sllv $a1, $v0, $a1
    a0 = a0 << 2;                                               // 0x0034e970: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0034e974: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0034e978: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x0034e97c: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x34ebf0;                           // 0x0034e980: beqz $v1, 0x34ebf0
    /* nop */                                                   // 0x0034e984: nop 
    goto label_0x34ebf4;                                        // 0x0034e988: b 0x34ebf4
    /* nop */                                                   // 0x0034e98c: nop 
label_0x34e990:
    func_005439e0();  // 5439e0                                 // 0x0034e990: jal 0x5439e0
    a0 = *(uint16_t*)((a0) + 2);                                // 0x0034e994: lhu $a0, 2($a0)
    if (v0 == 0) goto label_0x34ebf0;                           // 0x0034e998: beqz $v0, 0x34ebf0
    /* nop */                                                   // 0x0034e99c: nop 
    goto label_0x34ebf4;                                        // 0x0034e9a0: b 0x34ebf4
    v0 = 1;                                                     // 0x0034e9a4: addiu $v0, $zero, 1
label_0x34e9a8:
    at = 0x49 << 16;                                            // 0x0034e9a8: lui $at, 0x49
    v1 = *(uint16_t*)((a0) + 2);                                // 0x0034e9ac: lhu $v1, 2($a0)
    v0 = g_00491144;  // Global at 0x00491144                   // 0x0034e9b0: lhu $v0, 0x1144($at)
    v0 = v1 & v0;                                               // 0x0034e9b4: and $v0, $v1, $v0
    if (v1 != v0) goto label_0x34ebf0;                          // 0x0034e9b8: bne $v1, $v0, 0x34ebf0
    v0 = 1;                                                     // 0x0034e9bc: addiu $v0, $zero, 1
    goto label_0x34ebf4;                                        // 0x0034e9c0: b 0x34ebf4
    /* nop */                                                   // 0x0034e9c4: nop 
label_0x34e9c8:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x0034e9c8: lhu $v0, 2($a0)
    v1 = 0x49 << 16;                                            // 0x0034e9cc: lui $v1, 0x49
    at = 0x49 << 16;                                            // 0x0034e9d0: lui $at, 0x49
    v1 = 0x00490f44;  // v1 + 0xf44                             // 0x0034e9d4: addiu $v1, $v1, 0xf44
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0034e9d8: lbu $a1, 0x12bd($at)
    v0 = v1 + v0;                                               // 0x0034e9dc: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0034e9e0: lbu $v0, 0($v0)
    a1 = a1 + 1;                                                // 0x0034e9e4: addiu $a1, $a1, 1
    if (v0 != a1) goto label_0x34ebf0;                          // 0x0034e9e8: bne $v0, $a1, 0x34ebf0
    /* nop */                                                   // 0x0034e9ec: nop 
    v0 = *(uint16_t*)((a0) + 4);                                // 0x0034e9f0: lhu $v0, 4($a0)
    v0 = v1 + v0;                                               // 0x0034e9f4: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0034e9f8: lbu $v0, 0($v0)
    if (v0 != a1) goto label_0x34ebf0;                          // 0x0034e9fc: bne $v0, $a1, 0x34ebf0
    v0 = 1;                                                     // 0x0034ea00: addiu $v0, $zero, 1
    goto label_0x34ebf4;                                        // 0x0034ea04: b 0x34ebf4
    /* nop */                                                   // 0x0034ea08: nop 
label_0x34ea0c:
    at = 0x49 << 16;                                            // 0x0034ea0c: lui $at, 0x49
    v0 = 3;                                                     // 0x0034ea10: addiu $v0, $zero, 3
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034ea14: lbu $v1, 0x135a($at)
    if (v1 != v0) goto label_0x34ebf0;                          // 0x0034ea18: bne $v1, $v0, 0x34ebf0
    v0 = 1;                                                     // 0x0034ea1c: addiu $v0, $zero, 1
    goto label_0x34ebf4;                                        // 0x0034ea20: b 0x34ebf4
    /* nop */                                                   // 0x0034ea24: nop 
label_0x34ea28:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x0034ea28: lhu $v0, 2($a0)
    v1 = 0x49 << 16;                                            // 0x0034ea2c: lui $v1, 0x49
    at = 0x49 << 16;                                            // 0x0034ea30: lui $at, 0x49
    v1 = 0x00490f44;  // v1 + 0xf44                             // 0x0034ea34: addiu $v1, $v1, 0xf44
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0034ea38: lbu $a1, 0x12bd($at)
    v0 = v1 + v0;                                               // 0x0034ea3c: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0034ea40: lbu $v0, 0($v0)
    a1 = a1 + 1;                                                // 0x0034ea44: addiu $a1, $a1, 1
    if (v0 == a1) goto label_0x34ea68;                          // 0x0034ea48: beq $v0, $a1, 0x34ea68
    v0 = 1;                                                     // 0x0034ea4c: addiu $v0, $zero, 1
    v0 = *(uint16_t*)((a0) + 4);                                // 0x0034ea50: lhu $v0, 4($a0)
    v0 = v1 + v0;                                               // 0x0034ea54: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0034ea58: lbu $v0, 0($v0)
    if (v0 != a1) goto label_0x34ebf0;                          // 0x0034ea5c: bne $v0, $a1, 0x34ebf0
    /* nop */                                                   // 0x0034ea60: nop 
    v0 = 1;                                                     // 0x0034ea64: addiu $v0, $zero, 1
label_0x34ea68:
    goto label_0x34ebf4;                                        // 0x0034ea68: b 0x34ebf4
    /* nop */                                                   // 0x0034ea6c: nop 
label_0x34ea70:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x0034ea70: lhu $v1, 2($a0)
    a1 = 0x49 << 16;                                            // 0x0034ea74: lui $a1, 0x49
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x0034ea78: addiu $a1, $a1, -0x190
    v0 = 1;                                                     // 0x0034ea7c: addiu $v0, $zero, 1
    a2 = v1 & 0x1f;                                             // 0x0034ea80: andi $a2, $v1, 0x1f
    v1 = v1 >> 5;                                               // 0x0034ea84: sra $v1, $v1, 5
    a2 = v0 << a2;                                              // 0x0034ea88: sllv $a2, $v0, $a2
    v1 = v1 << 2;                                               // 0x0034ea8c: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x0034ea90: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0034ea94: lw $v1, 0($v1)
    v1 = a2 & v1;                                               // 0x0034ea98: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x34ebf0;                           // 0x0034ea9c: beqz $v1, 0x34ebf0
    /* nop */                                                   // 0x0034eaa0: nop 
    v1 = *(uint16_t*)((a0) + 4);                                // 0x0034eaa4: lhu $v1, 4($a0)
    a0 = v1 & 0x1f;                                             // 0x0034eaa8: andi $a0, $v1, 0x1f
    v1 = v1 >> 5;                                               // 0x0034eaac: sra $v1, $v1, 5
    a0 = v0 << a0;                                              // 0x0034eab0: sllv $a0, $v0, $a0
    v1 = v1 << 2;                                               // 0x0034eab4: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x0034eab8: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0034eabc: lw $v1, 0($v1)
    v1 = a0 & v1;                                               // 0x0034eac0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x34ebf0;                           // 0x0034eac4: beqz $v1, 0x34ebf0
    /* nop */                                                   // 0x0034eac8: nop 
    goto label_0x34ebf4;                                        // 0x0034eacc: b 0x34ebf4
    /* nop */                                                   // 0x0034ead0: nop 
label_0x34ead4:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x0034ead4: lhu $v1, 2($a0)
    a2 = 0x49 << 16;                                            // 0x0034ead8: lui $a2, 0x49
    v0 = 1;                                                     // 0x0034eadc: addiu $v0, $zero, 1
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x0034eae0: addiu $a2, $a2, -0x10
    a1 = v1 >> 5;                                               // 0x0034eae4: sra $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x0034eae8: andi $v1, $v1, 0x1f
    a3 = a1 << 2;                                               // 0x0034eaec: sll $a3, $a1, 2
    a1 = v0 << v1;                                              // 0x0034eaf0: sllv $a1, $v0, $v1
    v1 = a2 + a3;                                               // 0x0034eaf4: addu $v1, $a2, $a3
    v1 = *(int32_t*)(v1);                                       // 0x0034eaf8: lw $v1, 0($v1)
    v1 = v1 & a1;                                               // 0x0034eafc: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x34ebf0;                           // 0x0034eb00: beqz $v1, 0x34ebf0
    /* nop */                                                   // 0x0034eb04: nop 
    v1 = *(uint16_t*)((a0) + 4);                                // 0x0034eb08: lhu $v1, 4($a0)
    a0 = v1 >> 5;                                               // 0x0034eb0c: sra $a0, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x0034eb10: andi $v1, $v1, 0x1f
    a1 = a0 << 2;                                               // 0x0034eb14: sll $a1, $a0, 2
    a0 = v0 << v1;                                              // 0x0034eb18: sllv $a0, $v0, $v1
    v1 = a2 + a1;                                               // 0x0034eb1c: addu $v1, $a2, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0034eb20: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x0034eb24: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x34ebf0;                           // 0x0034eb28: beqz $v1, 0x34ebf0
    /* nop */                                                   // 0x0034eb2c: nop 
    goto label_0x34ebf4;                                        // 0x0034eb30: b 0x34ebf4
    /* nop */                                                   // 0x0034eb34: nop 
label_0x34eb38:
    at = 0x49 << 16;                                            // 0x0034eb38: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0034eb3c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0034eb40: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0034eb44: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0034eb48: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0034eb4c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0034eb50: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0034eb54: sll $v1, $v1, 8
    func_00639f10();  // 639f10                                 // 0x0034eb58: jal 0x639f10
    a0 = v0 + v1;                                               // 0x0034eb5c: addu $a0, $v0, $v1
    if (v0 != 0) goto label_0x34eb94;                           // 0x0034eb60: bnez $v0, 0x34eb94
    at = 0x49 << 16;                                            // 0x0034eb64: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0034eb68: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0034eb6c: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e8;  // v0 + -0x3718                           // 0x0034eb70: addiu $v0, $v0, -0x3718
    v1 = a0 << 4;                                               // 0x0034eb74: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0034eb78: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0034eb7c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0034eb80: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0034eb84: lw $v0, 0($v0)
    v0 = v0 & 0x20;                                             // 0x0034eb88: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x34eb9c;                           // 0x0034eb8c: beqz $v0, 0x34eb9c
    v0 = 1;                                                     // 0x0034eb90: addiu $v0, $zero, 1
label_0x34eb94:
    goto label_0x34ebf4;                                        // 0x0034eb94: b 0x34ebf4
    v0 = 0;                                                     // 0x0034eb98: move $v0, $zero
label_0x34eb9c:
    goto label_0x34ebf4;                                        // 0x0034eb9c: b 0x34ebf4
    /* nop */                                                   // 0x0034eba0: nop 
label_0x34eba4:
    at = 0x49 << 16;                                            // 0x0034eba4: lui $at, 0x49
    a2 = *(uint16_t*)((a0) + 2);                                // 0x0034eba8: lhu $a2, 2($a0)
    a1 = g_0049010c;  // Global at 0x0049010c                   // 0x0034ebac: lbu $a1, 0x10c($at)
    at = 0x49 << 16;                                            // 0x0034ebb0: lui $at, 0x49
    a0 = g_0049010d;  // Global at 0x0049010d                   // 0x0034ebb4: lbu $a0, 0x10d($at)
    at = 0x49 << 16;                                            // 0x0034ebb8: lui $at, 0x49
    a0 = a1 + a0;                                               // 0x0034ebbc: addu $a0, $a1, $a0
    v1 = g_0049010e;  // Global at 0x0049010e                   // 0x0034ebc0: lbu $v1, 0x10e($at)
    at = 0x49 << 16;                                            // 0x0034ebc4: lui $at, 0x49
    v1 = v1 + a0;                                               // 0x0034ebc8: addu $v1, $v1, $a0
    v0 = g_0049010f;  // Global at 0x0049010f                   // 0x0034ebcc: lbu $v0, 0x10f($at)
    v0 = v0 + v1;                                               // 0x0034ebd0: addu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x0034ebd4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0034ebd8: dsra32 $v0, $v0, 0x10
    at = (v0 < a2) ? 1 : 0;                                     // 0x0034ebdc: slt $at, $v0, $a2
    if (at != 0) goto label_0x34ebf0;                           // 0x0034ebe0: bnez $at, 0x34ebf0
    v0 = 1;                                                     // 0x0034ebe4: addiu $v0, $zero, 1
    goto label_0x34ebf4;                                        // 0x0034ebe8: b 0x34ebf4
    /* nop */                                                   // 0x0034ebec: nop 
label_0x34ebf0:
    v0 = 0;                                                     // 0x0034ebf0: move $v0, $zero
label_0x34ebf4:
    ra = *(int64_t*)(sp);                                       // 0x0034ebf4: ld $ra, 0($sp)
label_0x34ebf8:
    return;                                                     // 0x0034ebf8: jr $ra
    sp = sp + 0x10;                                             // 0x0034ebfc: addiu $sp, $sp, 0x10
}