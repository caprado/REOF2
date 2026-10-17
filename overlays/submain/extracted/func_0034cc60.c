void func_0034cc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0034cc60: addiu $sp, $sp, -0x50
    at = 0x31 << 16;                                            // 0x0034cc64: lui $at, 0x31
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0034cc68: sd $ra, 0x40($sp)
    v0 = 2;                                                     // 0x0034cc6c: addiu $v0, $zero, 2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0034cc70: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034cc74: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0034cc78: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034cc7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034cc80: sq $s0, 0($sp)
    v1 = g_003137dc;  // Global at 0x003137dc                   // 0x0034cc84: lbu $v1, 0x37dc($at)
    if (v1 == v0) goto label_0x34cce8;                          // 0x0034cc88: beq $v1, $v0, 0x34cce8
    s2 = a1;                                                    // 0x0034cc8c: move $s2, $a1
    v0 = 1;                                                     // 0x0034cc90: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x34cce8;                          // 0x0034cc94: beq $v1, $v0, 0x34cce8
    /* nop */                                                   // 0x0034cc98: nop 
    v0 = 3;                                                     // 0x0034cc9c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x34cccc;                          // 0x0034cca0: beq $v1, $v0, 0x34cccc
    at = 0x31 << 16;                                            // 0x0034cca4: lui $at, 0x31
    if (v1 == 0) goto label_0x34ccb8;                           // 0x0034cca8: beqz $v1, 0x34ccb8
    at = 0x31 << 16;                                            // 0x0034ccac: lui $at, 0x31
    goto label_0x34cd08;                                        // 0x0034ccb0: b 0x34cd08
    a0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034ccb4: lw $a0, -0x6094($gp)
label_0x34ccb8:
    s1 = 0x2c << 16;                                            // 0x0034ccb8: lui $s1, 0x2c
    v0 = g_003137fc;  // Global at 0x003137fc                   // 0x0034ccbc: lw $v0, 0x37fc($at)
    s0 = 1 << 16;                                               // 0x0034ccc0: lui $s0, 1
    goto label_0x34cd04;                                        // 0x0034ccc4: b 0x34cd04
    g_0024b05c = v0;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034ccc8: sw $v0, -0x6094($gp)
label_0x34cccc:
    v0 = 0x10 << 16;                                            // 0x0034cccc: lui $v0, 0x10
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x0034ccd0: lw $v1, 0x37fc($at)
    s1 = 0x1c << 16;                                            // 0x0034ccd4: lui $s1, 0x1c
    s0 = 1 << 16;                                               // 0x0034ccd8: lui $s0, 1
    v0 = v1 + v0;                                               // 0x0034ccdc: addu $v0, $v1, $v0
    goto label_0x34cd04;                                        // 0x0034cce0: b 0x34cd04
    g_0024b05c = v0;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cce4: sw $v0, -0x6094($gp)
label_0x34cce8:
    at = 0x31 << 16;                                            // 0x0034cce8: lui $at, 0x31
    v0 = 0x4e << 16;                                            // 0x0034ccec: lui $v0, 0x4e
    v1 = g_0031384c;  // Global at 0x0031384c                   // 0x0034ccf0: lw $v1, 0x384c($at)
    s1 = 0x004e4000;  // v0 | 0x4000                            // 0x0034ccf4: ori $s1, $v0, 0x4000
    v0 = 1 << 16;                                               // 0x0034ccf8: lui $v0, 1
    s0 = 0x00016000;  // v0 | 0x6000                            // 0x0034ccfc: ori $s0, $v0, 0x6000
    g_0024b05c = v1;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cd00: sw $v1, -0x6094($gp)
label_0x34cd04:
    a0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cd04: lw $a0, -0x6094($gp)
label_0x34cd08:
    a1 = 0;                                                     // 0x0034cd08: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0034cd0c: jal 0x107c70
    a2 = s1;                                                    // 0x0034cd10: move $a2, $s1
    a2 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cd14: lw $a2, -0x6094($gp)
    a1 = -0x40;                                                 // 0x0034cd18: addiu $a1, $zero, -0x40
    v1 = s0 + 0x1eb;                                            // 0x0034cd1c: addiu $v1, $s0, 0x1eb
    v1 = v1 & a1;                                               // 0x0034cd20: and $v1, $v1, $a1
    a0 = s1 - v1;                                               // 0x0034cd24: subu $a0, $s1, $v1
    v1 = a2 + 0x6b;                                             // 0x0034cd28: addiu $v1, $a2, 0x6b
    v1 = v1 & a1;                                               // 0x0034cd2c: and $v1, $v1, $a1
    *(uint32_t*)(a2) = v1;                                      // 0x0034cd30: sw $v1, 0($a2)
    v1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cd34: lw $v1, -0x6094($gp)
    *(uint32_t*)((v1) + 0x24) = s0;                             // 0x0034cd38: sw $s0, 0x24($v1)
    v1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cd3c: lw $v1, -0x6094($gp)
    *(uint32_t*)((v1) + 4) = a0;                                // 0x0034cd40: sw $a0, 4($v1)
    a1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cd44: lw $a1, -0x6094($gp)
    a0 = *(int32_t*)(a1);                                       // 0x0034cd48: lw $a0, 0($a1)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0034cd4c: lw $v1, 4($a1)
    v1 = a0 + v1;                                               // 0x0034cd50: addu $v1, $a0, $v1
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x0034cd54: sw $v1, 0xc($a1)
    v1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cd58: lw $v1, -0x6094($gp)
    *(uint16_t*)((v1) + 8) = s3;                                // 0x0034cd5c: sh $s3, 8($v1)
    v1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cd60: lw $v1, -0x6094($gp)
    *(uint16_t*)((v1) + 0xa) = s2;                              // 0x0034cd64: sh $s2, 0xa($v1)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0034cd68: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0034cd6c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034cd70: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034cd74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034cd78: lq $s0, 0($sp)
    return;                                                     // 0x0034cd7c: jr $ra
    sp = sp + 0x50;                                             // 0x0034cd80: addiu $sp, $sp, 0x50
}