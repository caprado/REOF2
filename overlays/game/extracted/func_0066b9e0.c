void func_0066b9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066b9e0: addiu $sp, $sp, -0x20
    a2 = a1;                                                    // 0x0066b9e4: move $a2, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066b9e8: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x0066b9ec: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0066b9f0: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x0066b9f4: lui $at, 0x31
    g_003137c9 = v0;  // Global at 0x003137c9                   // 0x0066b9f8: sb $v0, 0x37c9($at)
    a1 = a0;                                                    // 0x0066b9fc: move $a1, $a0
    at = 0x31 << 16;                                            // 0x0066ba00: lui $at, 0x31
    v0 = g_00313814;  // Global at 0x00313814                   // 0x0066ba04: lw $v0, 0x3814($at)
    at = 0 | 0x8000;                                            // 0x0066ba08: ori $at, $zero, 0x8000
    func_00107ab8();  // 107ab8                                 // 0x0066ba0c: jal 0x107ab8
    a0 = v0 + at;                                               // 0x0066ba10: addu $a0, $v0, $at
    at = 0x31 << 16;                                            // 0x0066ba14: lui $at, 0x31
    a0 = 0;                                                     // 0x0066ba18: move $a0, $zero
    v0 = g_00313814;  // Global at 0x00313814                   // 0x0066ba1c: lw $v0, 0x3814($at)
    at = 0 | 0x8000;                                            // 0x0066ba20: ori $at, $zero, 0x8000
    s0 = v0 + at;                                               // 0x0066ba24: addu $s0, $v0, $at
    v0 = a0 << 2;                                               // 0x0066ba28: sll $v0, $a0, 2
label_0x66ba2c:
    v1 = s0 + v0;                                               // 0x0066ba2c: addu $v1, $s0, $v0
    v0 = *(int32_t*)(v1);                                       // 0x0066ba30: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x66ba44;                           // 0x0066ba34: beqz $v0, 0x66ba44
    /* nop */                                                   // 0x0066ba38: nop 
    v0 = v0 + s0;                                               // 0x0066ba3c: addu $v0, $v0, $s0
    *(uint32_t*)(v1) = v0;                                      // 0x0066ba40: sw $v0, 0($v1)
label_0x66ba44:
    a0 = a0 + 1;                                                // 0x0066ba44: addiu $a0, $a0, 1
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x0066ba48: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x66ba2c;                           // 0x0066ba4c: bnez $v0, 0x66ba2c
    v0 = a0 << 2;                                               // 0x0066ba50: sll $v0, $a0, 2
    func_001afb10();  // 1afb10                                 // 0x0066ba54: jal 0x1afb10
    /* nop */                                                   // 0x0066ba58: nop 
    v1 = 1;                                                     // 0x0066ba5c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x66bab4;                          // 0x0066ba60: beq $v0, $v1, 0x66bab4
    at = 0x49 << 16;                                            // 0x0066ba64: lui $at, 0x49
    v1 = 8;                                                     // 0x0066ba68: addiu $v1, $zero, 8
    g_004911bc = 0;  // Global at 0x004911bc                    // 0x0066ba6c: sw $zero, 0x11bc($at)
    at = 0x49 << 16;                                            // 0x0066ba70: lui $at, 0x49
    g_004911d4 = v1;  // Global at 0x004911d4                   // 0x0066ba74: sw $v1, 0x11d4($at)
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x0066ba78: lw $a0, 0x20($s0)
    at = 0x49 << 16;                                            // 0x0066ba7c: lui $at, 0x49
    v1 = 0xc;                                                   // 0x0066ba80: addiu $v1, $zero, 0xc
    g_004911a4 = a0;  // Global at 0x004911a4                   // 0x0066ba84: sw $a0, 0x11a4($at)
    at = 0x49 << 16;                                            // 0x0066ba88: lui $at, 0x49
    g_004911e4 = v1;  // Global at 0x004911e4                   // 0x0066ba8c: sw $v1, 0x11e4($at)
    at = 0x49 << 16;                                            // 0x0066ba90: lui $at, 0x49
    g_00491204 = s0;  // Global at 0x00491204                   // 0x0066ba94: sw $s0, 0x1204($at)
    at = 0x49 << 16;                                            // 0x0066ba98: lui $at, 0x49
    g_004911cc = 0;  // Global at 0x004911cc                    // 0x0066ba9c: sw $zero, 0x11cc($at)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x0066baa0: lw $v1, 0x30($s0)
    at = 0x49 << 16;                                            // 0x0066baa4: lui $at, 0x49
    g_004911b4 = v1;  // Global at 0x004911b4                   // 0x0066baa8: sw $v1, 0x11b4($at)
    at = 0x49 << 16;                                            // 0x0066baac: lui $at, 0x49
    g_00491214 = s0;  // Global at 0x00491214                   // 0x0066bab0: sw $s0, 0x1214($at)
label_0x66bab4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066bab4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066bab8: lq $s0, 0($sp)
    return;                                                     // 0x0066babc: jr $ra
    sp = sp + 0x20;                                             // 0x0066bac0: addiu $sp, $sp, 0x20
}