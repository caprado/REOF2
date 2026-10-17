void func_0054eed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0054eed0: addiu $sp, $sp, -0x60
    v1 = 1;                                                     // 0x0054eed4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0054eed8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054eedc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054eee0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054eee4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054eee8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054eeec: sq $s0, 0($sp)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054eef0: lw $a0, -0x607c($gp)
    s4 = *(int32_t*)((a0) + 0x22d4);                            // 0x0054eef4: lw $s4, 0x22d4($a0)
    if (s4 != v1) goto label_0x54ef18;                          // 0x0054eef8: bne $s4, $v1, 0x54ef18
    v1 = 2;                                                     // 0x0054eefc: addiu $v1, $zero, 2
    func_001c2920();  // 1c2920                                 // 0x0054ef00: jal 0x1c2920
    /* nop */                                                   // 0x0054ef04: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054ef08: lw $v1, -0x607c($gp)
    a0 = 2;                                                     // 0x0054ef0c: addiu $a0, $zero, 2
    goto label_0x54f10c;                                        // 0x0054ef10: b 0x54f10c
    *(uint32_t*)((v1) + 0x22d4) = a0;                           // 0x0054ef14: sw $a0, 0x22d4($v1)
label_0x54ef18:
    if (s4 != v1) goto label_0x54ef38;                          // 0x0054ef18: bne $s4, $v1, 0x54ef38
    /* nop */                                                   // 0x0054ef1c: nop 
    func_001b38a0();  // 1b38a0                                 // 0x0054ef20: jal 0x1b38a0
    /* nop */                                                   // 0x0054ef24: nop 
    func_001c2930();  // 1c2930                                 // 0x0054ef28: jal 0x1c2930
    /* nop */                                                   // 0x0054ef2c: nop 
    goto label_0x54f110;                                        // 0x0054ef30: b 0x54f110
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054ef34: ld $ra, 0x50($sp)
label_0x54ef38:
    if (s4 == 0) goto label_0x54f0b4;                           // 0x0054ef38: beqz $s4, 0x54f0b4
    /* nop */                                                   // 0x0054ef3c: nop 
    a1 = *(uint16_t*)((a0) + 0x22e0);                           // 0x0054ef40: lhu $a1, 0x22e0($a0)
    at = 0x31 << 16;                                            // 0x0054ef44: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0054ef48: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x54ef64;                           // 0x0054ef4c: beqz $v1, 0x54ef64
    a0 = *(uint16_t*)((s4) + 2);                                // 0x0054ef50: lhu $a0, 2($s4)
    a0 = (unsigned)a0 >> 1;                                     // 0x0054ef54: srl $a0, $a0, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x0054ef58: srl $v1, $a1, 1
    a0 = a0 & 0xffff;                                           // 0x0054ef5c: andi $a0, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x0054ef60: andi $a1, $v1, 0xffff
label_0x54ef64:
    a0 = a0 & 0xffff;                                           // 0x0054ef64: andi $a0, $a0, 0xffff
    v1 = a1 & 0xffff;                                           // 0x0054ef68: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x54f0ac;                          // 0x0054ef6c: bne $a0, $v1, 0x54f0ac
    /* nop */                                                   // 0x0054ef70: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054ef74: lw $v0, -0x607c($gp)
    a1 = 0;                                                     // 0x0054ef78: move $a1, $zero
    a2 = 0x14;                                                  // 0x0054ef7c: addiu $a2, $zero, 0x14
    s1 = *(int32_t*)((v0) + 0x22dc);                            // 0x0054ef80: lw $s1, 0x22dc($v0)
    a0 = v0 + 0x22c0;                                           // 0x0054ef84: addiu $a0, $v0, 0x22c0
    func_00107c70();  // 107c70                                 // 0x0054ef88: jal 0x107c70
    s0 = s1 + 4;                                                // 0x0054ef8c: addiu $s0, $s1, 4
    v1 = *(int32_t*)(s0);                                       // 0x0054ef90: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x54f07c;                           // 0x0054ef94: beqz $v1, 0x54f07c
    at = 0x31 << 16;                                            // 0x0054ef98: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0054ef9c: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x54efc8;                           // 0x0054efa0: beqz $v1, 0x54efc8
    /* nop */                                                   // 0x0054efa4: nop 
    v1 = *(int32_t*)((s4) + 8);                                 // 0x0054efa8: lw $v1, 8($s4)
    if (v1 >= 0) goto label_0x54efbc;                           // 0x0054efac: bgez $v1, 0x54efbc
    a0 = v1 >> 1;                                               // 0x0054efb0: sra $a0, $v1, 1
    v1 = v1 + 1;                                                // 0x0054efb4: addiu $v1, $v1, 1
    a0 = v1 >> 1;                                               // 0x0054efb8: sra $a0, $v1, 1
label_0x54efbc:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054efbc: lw $v1, -0x607c($gp)
    goto label_0x54efd4;                                        // 0x0054efc0: b 0x54efd4
    *(uint16_t*)((v1) + 0x22c8) = a0;                           // 0x0054efc4: sh $a0, 0x22c8($v1)
label_0x54efc8:
    a0 = *(int32_t*)((s4) + 8);                                 // 0x0054efc8: lw $a0, 8($s4)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054efcc: lw $v1, -0x607c($gp)
    *(uint16_t*)((v1) + 0x22c8) = a0;                           // 0x0054efd0: sh $a0, 0x22c8($v1)
label_0x54efd4:
    a1 = *(int16_t*)((s4) + 6);                                 // 0x0054efd4: lh $a1, 6($s4)
    v1 = 0x002496a0;  // gp-0x7a50                              // 0x0054efd8: addiu $v1, $gp, -0x7a50
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054efdc: lw $a0, -0x607c($gp)
    s2 = 0;                                                     // 0x0054efe0: move $s2, $zero
    *(uint32_t*)((a0) + 0x22c4) = a1;                           // 0x0054efe4: sw $a1, 0x22c4($a0)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054efe8: lw $a1, -0x607c($gp)
    a0 = *(int32_t*)((a1) + 0x22c4);                            // 0x0054efec: lw $a0, 0x22c4($a1)
    a0 = a0 << 3;                                               // 0x0054eff0: sll $a0, $a0, 3
    a0 = s0 + a0;                                               // 0x0054eff4: addu $a0, $s0, $a0
    a0 = *(int32_t*)(a0);                                       // 0x0054eff8: lw $a0, 0($a0)
    a0 = s1 + a0;                                               // 0x0054effc: addu $a0, $s1, $a0
    *(uint32_t*)((a1) + 0x22d0) = a0;                           // 0x0054f000: sw $a0, 0x22d0($a1)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054f004: lw $a0, -0x607c($gp)
    a0 = *(int32_t*)((a0) + 0x22c4);                            // 0x0054f008: lw $a0, 0x22c4($a0)
    a0 = a0 << 3;                                               // 0x0054f00c: sll $a0, $a0, 3
    a0 = a0 + s0;                                               // 0x0054f010: addu $a0, $a0, $s0
    s3 = *(int32_t*)((a0) + 4);                                 // 0x0054f014: lw $s3, 4($a0)
    a0 = s3 << 2;                                               // 0x0054f018: sll $a0, $s3, 2
    v1 = v1 + a0;                                               // 0x0054f01c: addu $v1, $v1, $a0
    goto label_0x54f070;                                        // 0x0054f020: b 0x54f070
    s0 = v1 + -4;                                               // 0x0054f024: addiu $s0, $v1, -4
label_0x54f028:
    v0 = *(int32_t*)(s0);                                       // 0x0054f028: lw $v0, 0($s0)
    t1 = s2 << 2;                                               // 0x0054f02c: sll $t1, $s2, 2
    t2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054f030: lw $t2, -0x607c($gp)
    v1 = t1 + s2;                                               // 0x0054f034: addu $v1, $t1, $s2
    v1 = v1 << 1;                                               // 0x0054f038: sll $v1, $v1, 1
    a0 = 0;                                                     // 0x0054f03c: move $a0, $zero
    v1 = v1 + s2;                                               // 0x0054f040: addu $v1, $v1, $s2
    a1 = 0;                                                     // 0x0054f044: move $a1, $zero
    v1 = v1 << 1;                                               // 0x0054f048: sll $v1, $v1, 1
    t0 = 0x18;                                                  // 0x0054f04c: addiu $t0, $zero, 0x18
    a2 = v0 + v1;                                               // 0x0054f050: addu $a2, $v0, $v1
    v0 = *(int32_t*)((t2) + 0x22d0);                            // 0x0054f054: lw $v0, 0x22d0($t2)
    a3 = *(int16_t*)((t2) + 0x22c8);                            // 0x0054f058: lh $a3, 0x22c8($t2)
    v0 = v0 + t1;                                               // 0x0054f05c: addu $v0, $v0, $t1
    v0 = *(int32_t*)(v0);                                       // 0x0054f060: lw $v0, 0($v0)
    func_001b42c0();  // 1b42c0                                 // 0x0054f064: jal 0x1b42c0
    t1 = s1 + v0;                                               // 0x0054f068: addu $t1, $s1, $v0
    s2 = s2 + 1;                                                // 0x0054f06c: addiu $s2, $s2, 1
label_0x54f070:
    v1 = (s2 < s3) ? 1 : 0;                                     // 0x0054f070: slt $v1, $s2, $s3
    if (v1 != 0) goto label_0x54f028;                           // 0x0054f074: bnez $v1, 0x54f028
    /* nop */                                                   // 0x0054f078: nop 
label_0x54f07c:
    s4 = s4 + 0x18;                                             // 0x0054f07c: addiu $s4, $s4, 0x18
    v1 = 0 | 0xffff;                                            // 0x0054f080: ori $v1, $zero, 0xffff
    a0 = *(uint16_t*)((s4) + 2);                                // 0x0054f084: lhu $a0, 2($s4)
    if (a0 != v1) goto label_0x54f0ac;                          // 0x0054f088: bne $a0, $v1, 0x54f0ac
    /* nop */                                                   // 0x0054f08c: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054f090: lw $v1, -0x607c($gp)
    a0 = v1 + 0x22c8;                                           // 0x0054f094: addiu $a0, $v1, 0x22c8
    v1 = *(int16_t*)((v1) + 0x22c8);                            // 0x0054f098: lh $v1, 0x22c8($v1)
    if (v1 == 0) goto label_0x54f0ac;                           // 0x0054f09c: beqz $v1, 0x54f0ac
    s4 = 0;                                                     // 0x0054f0a0: move $s4, $zero
    v1 = v1 << 1;                                               // 0x0054f0a4: sll $v1, $v1, 1
    *(uint16_t*)(a0) = v1;                                      // 0x0054f0a8: sh $v1, 0($a0)
label_0x54f0ac:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054f0ac: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x22d4) = s4;                           // 0x0054f0b0: sw $s4, 0x22d4($v1)
label_0x54f0b4:
    if (s4 != 0) goto label_0x54f104;                           // 0x0054f0b4: bnez $s4, 0x54f104
    /* nop */                                                   // 0x0054f0b8: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054f0bc: lw $v1, -0x607c($gp)
    a0 = v1 + 0x22c8;                                           // 0x0054f0c0: addiu $a0, $v1, 0x22c8
    v1 = *(int16_t*)((v1) + 0x22c8);                            // 0x0054f0c4: lh $v1, 0x22c8($v1)
    if (v1 == 0) goto label_0x54f0d8;                           // 0x0054f0c8: beqz $v1, 0x54f0d8
    /* nop */                                                   // 0x0054f0cc: nop 
    v1 = v1 + -1;                                               // 0x0054f0d0: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v1;                                      // 0x0054f0d4: sh $v1, 0($a0)
label_0x54f0d8:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054f0d8: lw $v1, -0x607c($gp)
    v1 = *(int16_t*)((v1) + 0x22c8);                            // 0x0054f0dc: lh $v1, 0x22c8($v1)
    if (v1 != 0) goto label_0x54f10c;                           // 0x0054f0e0: bnez $v1, 0x54f10c
    /* nop */                                                   // 0x0054f0e4: nop 
    func_001b4550();  // 1b4550                                 // 0x0054f0e8: jal 0x1b4550
    /* nop */                                                   // 0x0054f0ec: nop 
    a0 = 0x1b << 16;                                            // 0x0054f0f0: lui $a0, 0x1b
    func_001af2f0();  // 1af2f0                                 // 0x0054f0f4: jal 0x1af2f0
    a0 = 0x001b3fa0;  // a0 + 0x3fa0                            // 0x0054f0f8: addiu $a0, $a0, 0x3fa0
    goto label_0x54f10c;                                        // 0x0054f0fc: b 0x54f10c
    /* nop */                                                   // 0x0054f100: nop 
label_0x54f104:
    func_001b38a0();  // 1b38a0                                 // 0x0054f104: jal 0x1b38a0
    /* nop */                                                   // 0x0054f108: nop 
label_0x54f10c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054f10c: ld $ra, 0x50($sp)
label_0x54f110:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054f110: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054f114: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054f118: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054f11c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054f120: lq $s0, 0($sp)
    return;                                                     // 0x0054f124: jr $ra
    sp = sp + 0x60;                                             // 0x0054f128: addiu $sp, $sp, 0x60
}