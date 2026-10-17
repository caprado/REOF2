void func_005a3a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a3a60: addiu $sp, $sp, -0x20
    a1 = 0x1a4;                                                 // 0x005a3a64: addiu $a1, $zero, 0x1a4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a3a68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a3a6c: sq $s0, 0($sp)
    func_005c5e00();  // 5c5e00                                 // 0x005a3a70: jal 0x5c5e00
    s0 = a0;                                                    // 0x005a3a74: move $s0, $a0
    if (v0 != 0) goto label_0x5a3aa0;                           // 0x005a3a78: bnez $v0, 0x5a3aa0
    at = 0x49 << 16;                                            // 0x005a3a7c: lui $at, 0x49
    v1 = g_00491366;  // Global at 0x00491366                   // 0x005a3a80: lbu $v1, 0x1366($at)
    v1 = v1 & 8;                                                // 0x005a3a84: andi $v1, $v1, 8
    if (v1 != 0) goto label_0x5a3b00;                           // 0x005a3a88: bnez $v1, 0x5a3b00
    /* nop */                                                   // 0x005a3a8c: nop 
    at = 0x49 << 16;                                            // 0x005a3a90: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x005a3a94: lbu $v1, 0x135a($at)
    if (v1 != 0) goto label_0x5a3b00;                           // 0x005a3a98: bnez $v1, 0x5a3b00
    /* nop */                                                   // 0x005a3a9c: nop 
label_0x5a3aa0:
    a0 = *(uint8_t*)((s0) + 0x13d);                             // 0x005a3aa0: lbu $a0, 0x13d($s0)
    v1 = 0x54;                                                  // 0x005a3aa4: addiu $v1, $zero, 0x54
    if (a0 == v1) goto label_0x5a3ae8;                          // 0x005a3aa8: beq $a0, $v1, 0x5a3ae8
    v1 = 0x51;                                                  // 0x005a3aac: addiu $v1, $zero, 0x51
    if (a0 == v1) goto label_0x5a3ae8;                          // 0x005a3ab0: beq $a0, $v1, 0x5a3ae8
    /* nop */                                                   // 0x005a3ab4: nop 
    v1 = 0x4c;                                                  // 0x005a3ab8: addiu $v1, $zero, 0x4c
    if (a0 == v1) goto label_0x5a3ae8;                          // 0x005a3abc: beq $a0, $v1, 0x5a3ae8
    v1 = 0x4b;                                                  // 0x005a3ac0: addiu $v1, $zero, 0x4b
    if (a0 == v1) goto label_0x5a3ae8;                          // 0x005a3ac4: beq $a0, $v1, 0x5a3ae8
    /* nop */                                                   // 0x005a3ac8: nop 
    v1 = 0x48;                                                  // 0x005a3acc: addiu $v1, $zero, 0x48
    if (a0 == v1) goto label_0x5a3ae8;                          // 0x005a3ad0: beq $a0, $v1, 0x5a3ae8
    v1 = 0x45;                                                  // 0x005a3ad4: addiu $v1, $zero, 0x45
    if (a0 == v1) goto label_0x5a3ae8;                          // 0x005a3ad8: beq $a0, $v1, 0x5a3ae8
    /* nop */                                                   // 0x005a3adc: nop 
    goto label_0x5a3b04;                                        // 0x005a3ae0: b 0x5a3b04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3ae4: ld $ra, 0x10($sp)
label_0x5a3ae8:
    *(uint8_t*)((s0) + 0x13d) = 0;                              // 0x005a3ae8: sb $zero, 0x13d($s0)
    v1 = 2;                                                     // 0x005a3aec: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0x140) = v1;                             // 0x005a3af0: sb $v1, 0x140($s0)
    v1 = *(uint8_t*)((s0) + 0x143);                             // 0x005a3af4: lbu $v1, 0x143($s0)
    v1 = v1 & 0xf7;                                             // 0x005a3af8: andi $v1, $v1, 0xf7
    *(uint8_t*)((s0) + 0x143) = v1;                             // 0x005a3afc: sb $v1, 0x143($s0)
label_0x5a3b00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3b00: ld $ra, 0x10($sp)
label_0x5a3b04:
    s0 = *(vec128_t*)(sp);                                      // 0x005a3b04: lq $s0, 0($sp)
    return;                                                     // 0x005a3b08: jr $ra
    sp = sp + 0x20;                                             // 0x005a3b0c: addiu $sp, $sp, 0x20
}