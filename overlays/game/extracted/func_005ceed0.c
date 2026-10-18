/** @category game/state @status complete @author caprado */
void func_005ceed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ceed0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x005ceed4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ceed8: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x005ceedc: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ceee0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ceee4: sq $s0, 0($sp)
    g_004912ca = 0;  // Global at 0x004912ca                    // 0x005ceee8: sb $zero, 0x12ca($at)
    at = 0x49 << 16;                                            // 0x005ceeec: lui $at, 0x49
    a0 = g_00491364;  // Global at 0x00491364                   // 0x005ceef0: lbu $a0, 0x1364($at)
    at = 0x49 << 16;                                            // 0x005ceef4: lui $at, 0x49
    v0 = g_00491347;  // Global at 0x00491347                   // 0x005ceef8: lb $v0, 0x1347($at)
    at = 0x49 << 16;                                            // 0x005ceefc: lui $at, 0x49
    if (v0 != v1) goto label_0x5cef30;                          // 0x005cef00: bne $v0, $v1, 0x5cef30
    g_00491371 = a0;  // Global at 0x00491371                   // 0x005cef04: sb $a0, 0x1371($at)
    at = 0x49 << 16;                                            // 0x005cef08: lui $at, 0x49
    v0 = g_00491346;  // Global at 0x00491346                   // 0x005cef0c: lb $v0, 0x1346($at)
    if (v0 != v1) goto label_0x5cef30;                          // 0x005cef10: bne $v0, $v1, 0x5cef30
    /* nop */                                                   // 0x005cef14: nop 
    func_001aeef0();  // 1aeef0                                 // 0x005cef18: jal 0x1aeef0
    a0 = 0;                                                     // 0x005cef1c: move $a0, $zero
    v0 = 1;                                                     // 0x005cef20: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x005cef24: lui $at, 0x49
    goto label_0x5cf144;                                        // 0x005cef28: b 0x5cf144
    g_004912ca = v0;  // Global at 0x004912ca                   // 0x005cef2c: sb $v0, 0x12ca($at)
label_0x5cef30:
    at = 0x49 << 16;                                            // 0x005cef30: lui $at, 0x49
    v0 = g_00491364;  // Global at 0x00491364                   // 0x005cef34: lbu $v0, 0x1364($at)
    if (v0 == 0) goto label_0x5cefb8;                           // 0x005cef38: beqz $v0, 0x5cefb8
    s0 = 0x48 << 16;                                            // 0x005cef3c: lui $s0, 0x48
    s1 = 0;                                                     // 0x005cef40: move $s1, $zero
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x005cef44: addiu $s0, $s0, -0x42d0
label_0x5cef48:
    func_001b08b0();  // 1b08b0                                 // 0x005cef48: jal 0x1b08b0
    a0 = s0;                                                    // 0x005cef4c: move $a0, $s0
    s1 = s1 + 1;                                                // 0x005cef50: addiu $s1, $s1, 1
    s0 = s0 + 0x1100;                                           // 0x005cef54: addiu $s0, $s0, 0x1100
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x005cef58: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x5cef48;                           // 0x005cef5c: bnez $v0, 0x5cef48
    /* nop */                                                   // 0x005cef60: nop 
    at = 0x49 << 16;                                            // 0x005cef64: lui $at, 0x49
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x005cef68: lbu $a1, 0x12bd($at)
    func_006bde70();  // 6bde70                                 // 0x005cef6c: jal 0x6bde70
    a0 = 4;                                                     // 0x005cef70: addiu $a0, $zero, 4
    func_006bbdc0();  // 6bbdc0                                 // 0x005cef74: jal 0x6bbdc0
    /* nop */                                                   // 0x005cef78: nop 
    func_001afb40();  // 1afb40                                 // 0x005cef7c: jal 0x1afb40
    /* nop */                                                   // 0x005cef80: nop 
    v1 = 1;                                                     // 0x005cef84: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5cf0c4;                          // 0x005cef88: beq $v0, $v1, 0x5cf0c4
    /* nop */                                                   // 0x005cef8c: nop 
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005cef90: lh $v1, -0x6348($gp)
    if (v1 != 0) goto label_0x5cf0c4;                           // 0x005cef94: bnez $v1, 0x5cf0c4
    at = 0x49 << 16;                                            // 0x005cef98: lui $at, 0x49
    a0 = g_00491371;  // Global at 0x00491371                   // 0x005cef9c: lbu $a0, 0x1371($at)
    at = 0x49 << 16;                                            // 0x005cefa0: lui $at, 0x49
    v1 = g_00491364;  // Global at 0x00491364                   // 0x005cefa4: lbu $v1, 0x1364($at)
    if (a0 == v1) goto label_0x5cf0c4;                          // 0x005cefa8: beq $a0, $v1, 0x5cf0c4
    /* nop */                                                   // 0x005cefac: nop 
    goto label_0x5cf17c;                                        // 0x005cefb0: b 0x5cf17c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cefb4: ld $ra, 0x20($sp)
label_0x5cefb8:
    func_005cf190();  // 5cf190                                 // 0x005cefb8: jal 0x5cf190
    /* nop */                                                   // 0x005cefbc: nop 
    func_005cf2f0();  // 5cf2f0                                 // 0x005cefc0: jal 0x5cf2f0
    /* nop */                                                   // 0x005cefc4: nop 
    if (v0 != 0) goto label_0x5cf11c;                           // 0x005cefc8: bnez $v0, 0x5cf11c
    a0 = 0;                                                     // 0x005cefcc: move $a0, $zero
    func_005cf300();  // 5cf300                                 // 0x005cefd0: jal 0x5cf300
    /* nop */                                                   // 0x005cefd4: nop 
    if (v0 != 0) goto label_0x5cf148;                           // 0x005cefd8: bnez $v0, 0x5cf148
    a0 = 0;                                                     // 0x005cefdc: move $a0, $zero
    func_005cf310();  // 5cf310                                 // 0x005cefe0: jal 0x5cf310
    /* nop */                                                   // 0x005cefe4: nop 
    at = 0x49 << 16;                                            // 0x005cefe8: lui $at, 0x49
    a0 = g_004912b8;  // Global at 0x004912b8                   // 0x005cefec: lw $a0, 0x12b8($at)
    at = 0x49 << 16;                                            // 0x005ceff0: lui $at, 0x49
    a0 = a0 + 1;                                                // 0x005ceff4: addiu $a0, $a0, 1
    v1 = g_00491368;  // Global at 0x00491368                   // 0x005ceff8: lw $v1, 0x1368($at)
    at = 0x31 << 16;                                            // 0x005ceffc: lui $at, 0x31
    v1 = v1 + 1;                                                // 0x005cf000: addiu $v1, $v1, 1
    v0 = g_003137b8;  // Global at 0x003137b8                   // 0x005cf004: lbu $v0, 0x37b8($at)
    at = 0x49 << 16;                                            // 0x005cf008: lui $at, 0x49
    g_004912b8 = a0;  // Global at 0x004912b8                   // 0x005cf00c: sw $a0, 0x12b8($at)
    at = 0x49 << 16;                                            // 0x005cf010: lui $at, 0x49
    if (v0 == 0) goto label_0x5cf0b4;                           // 0x005cf014: beqz $v0, 0x5cf0b4
    g_00491368 = v1;  // Global at 0x00491368                   // 0x005cf018: sw $v1, 0x1368($at)
    func_006be350();  // 6be350                                 // 0x005cf01c: jal 0x6be350
    /* nop */                                                   // 0x005cf020: nop 
    func_006bc190();  // 6bc190                                 // 0x005cf024: jal 0x6bc190
    /* nop */                                                   // 0x005cf028: nop 
    v0 = 1;                                                     // 0x005cf02c: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x005cf030: lui $at, 0x49
    a0 = 3;                                                     // 0x005cf034: addiu $a0, $zero, 3
    func_005cfa60();  // 5cfa60                                 // 0x005cf038: jal 0x5cfa60
    g_004912cb = v0;  // Global at 0x004912cb                   // 0x005cf03c: sb $v0, 0x12cb($at)
    func_001afb40();  // 1afb40                                 // 0x005cf040: jal 0x1afb40
    /* nop */                                                   // 0x005cf044: nop 
    v1 = 1;                                                     // 0x005cf048: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5cf0b4;                          // 0x005cf04c: bne $v0, $v1, 0x5cf0b4
    /* nop */                                                   // 0x005cf050: nop 
    at = 0x31 << 16;                                            // 0x005cf054: lui $at, 0x31
    v0 = g_00313867;  // Global at 0x00313867                   // 0x005cf058: lbu $v0, 0x3867($at)
    if (v0 == 0) goto label_0x5cf090;                           // 0x005cf05c: beqz $v0, 0x5cf090
    at = 0x49 << 16;                                            // 0x005cf060: lui $at, 0x49
    at = 0x49 << 16;                                            // 0x005cf064: lui $at, 0x49
    v1 = g_004912b8;  // Global at 0x004912b8                   // 0x005cf068: lw $v1, 0x12b8($at)
    at = 0x49 << 16;                                            // 0x005cf06c: lui $at, 0x49
    v1 = v1 + 0x96;                                             // 0x005cf070: addiu $v1, $v1, 0x96
    v0 = g_00491368;  // Global at 0x00491368                   // 0x005cf074: lw $v0, 0x1368($at)
    at = 0x49 << 16;                                            // 0x005cf078: lui $at, 0x49
    v0 = v0 + 0x96;                                             // 0x005cf07c: addiu $v0, $v0, 0x96
    g_004912b8 = v1;  // Global at 0x004912b8                   // 0x005cf080: sw $v1, 0x12b8($at)
    at = 0x49 << 16;                                            // 0x005cf084: lui $at, 0x49
    goto label_0x5cf0b4;                                        // 0x005cf088: b 0x5cf0b4
    g_00491368 = v0;  // Global at 0x00491368                   // 0x005cf08c: sw $v0, 0x1368($at)
label_0x5cf090:
    v1 = g_004912b8;  // Global at 0x004912b8                   // 0x005cf090: lw $v1, 0x12b8($at)
    at = 0x49 << 16;                                            // 0x005cf094: lui $at, 0x49
    v1 = v1 + 0x168;                                            // 0x005cf098: addiu $v1, $v1, 0x168
    v0 = g_00491368;  // Global at 0x00491368                   // 0x005cf09c: lw $v0, 0x1368($at)
    at = 0x49 << 16;                                            // 0x005cf0a0: lui $at, 0x49
    v0 = v0 + 0x168;                                            // 0x005cf0a4: addiu $v0, $v0, 0x168
    g_004912b8 = v1;  // Global at 0x004912b8                   // 0x005cf0a8: sw $v1, 0x12b8($at)
    at = 0x49 << 16;                                            // 0x005cf0ac: lui $at, 0x49
    g_00491368 = v0;  // Global at 0x00491368                   // 0x005cf0b0: sw $v0, 0x1368($at)
label_0x5cf0b4:
    at = 0x49 << 16;                                            // 0x005cf0b4: lui $at, 0x49
    v0 = g_004912c9;  // Global at 0x004912c9                   // 0x005cf0b8: lb $v0, 0x12c9($at)
    if (v0 != 0) goto label_0x5cf0d4;                           // 0x005cf0bc: bnez $v0, 0x5cf0d4
    a0 = 0;                                                     // 0x005cf0c0: move $a0, $zero
label_0x5cf0c4:
    func_005ced80();  // 5ced80                                 // 0x005cf0c4: jal 0x5ced80
    /* nop */                                                   // 0x005cf0c8: nop 
    goto label_0x5cf178;                                        // 0x005cf0cc: b 0x5cf178
    /* nop */                                                   // 0x005cf0d0: nop 
label_0x5cf0d4:
    func_001aeef0();  // 1aeef0                                 // 0x005cf0d4: jal 0x1aeef0
    /* nop */                                                   // 0x005cf0d8: nop 
    v0 = 1;                                                     // 0x005cf0dc: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x005cf0e0: lui $at, 0x49
    g_004912cb = v0;  // Global at 0x004912cb                   // 0x005cf0e4: sb $v0, 0x12cb($at)
    at = 0x49 << 16;                                            // 0x005cf0e8: lui $at, 0x49
    func_005cece0();  // 5cece0                                 // 0x005cf0ec: jal 0x5cece0
    g_00491346 = v0;  // Global at 0x00491346                   // 0x005cf0f0: sb $v0, 0x1346($at)
    func_001adbe0();  // 1adbe0                                 // 0x005cf0f4: jal 0x1adbe0
    /* nop */                                                   // 0x005cf0f8: nop 
    func_001ac990();  // 1ac990                                 // 0x005cf0fc: jal 0x1ac990
    /* nop */                                                   // 0x005cf100: nop 
    func_001af240();  // 1af240                                 // 0x005cf104: jal 0x1af240
    /* nop */                                                   // 0x005cf108: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005cf10c: jal 0x5cfa60
    a0 = 0xc;                                                   // 0x005cf110: addiu $a0, $zero, 0xc
    goto label_0x5cf178;                                        // 0x005cf114: b 0x5cf178
    /* nop */                                                   // 0x005cf118: nop 
label_0x5cf11c:
    func_001aeef0();  // 1aeef0                                 // 0x005cf11c: jal 0x1aeef0
    /* nop */                                                   // 0x005cf120: nop 
    func_00660f70();  // 660f70                                 // 0x005cf124: jal 0x660f70
    /* nop */                                                   // 0x005cf128: nop 
    func_005cece0();  // 5cece0                                 // 0x005cf12c: jal 0x5cece0
    /* nop */                                                   // 0x005cf130: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005cf134: jal 0x5cfa60
    a0 = 4;                                                     // 0x005cf138: addiu $a0, $zero, 4
    goto label_0x5cf178;                                        // 0x005cf13c: b 0x5cf178
    /* nop */                                                   // 0x005cf140: nop 
label_0x5cf144:
    a0 = 0;                                                     // 0x005cf144: move $a0, $zero
label_0x5cf148:
    func_001aeef0();  // 1aeef0                                 // 0x005cf148: jal 0x1aeef0
    /* nop */                                                   // 0x005cf14c: nop 
    func_005cece0();  // 5cece0                                 // 0x005cf150: jal 0x5cece0
    /* nop */                                                   // 0x005cf154: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005cf158: jal 0x1adbe0
    /* nop */                                                   // 0x005cf15c: nop 
    func_001ac990();  // 1ac990                                 // 0x005cf160: jal 0x1ac990
    /* nop */                                                   // 0x005cf164: nop 
    func_001af240();  // 1af240                                 // 0x005cf168: jal 0x1af240
    /* nop */                                                   // 0x005cf16c: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005cf170: jal 0x5cfa60
    a0 = 0xc;                                                   // 0x005cf174: addiu $a0, $zero, 0xc
label_0x5cf178:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cf178: ld $ra, 0x20($sp)
label_0x5cf17c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cf17c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cf180: lq $s0, 0($sp)
    return;                                                     // 0x005cf184: jr $ra
    sp = sp + 0x30;                                             // 0x005cf188: addiu $sp, $sp, 0x30
}