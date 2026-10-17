void func_00544a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00544a20: addiu $sp, $sp, -0x40
    at = 0x63 << 16;                                            // 0x00544a24: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00544a28: sd $ra, 0x20($sp)
    v1 = 6;                                                     // 0x00544a2c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00544a30: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00544a34: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x38) = a0;                             // 0x00544a38: sd $a0, 0x38($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x00544a3c: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x544b38;                          // 0x00544a40: beq $a0, $v1, 0x544b38
    at = 0x63 << 16;                                            // 0x00544a44: lui $at, 0x63
    v1 = 7;                                                     // 0x00544a48: addiu $v1, $zero, 7
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x00544a4c: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x544b38;                          // 0x00544a50: bne $a0, $v1, 0x544b38
    /* nop */                                                   // 0x00544a54: nop 
    a0 = *(int8_t*)((sp) + 0x38);                               // 0x00544a58: lb $a0, 0x38($sp)
    v1 = 2;                                                     // 0x00544a5c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x544b38;                          // 0x00544a60: beq $a0, $v1, 0x544b38
    /* nop */                                                   // 0x00544a64: nop 
    if (a0 != 0) goto label_0x544b08;                           // 0x00544a68: bnez $a0, 0x544b08
    /* nop */                                                   // 0x00544a6c: nop 
    a0 = 0x63 << 16;                                            // 0x00544a70: lui $a0, 0x63
    func_00559ac0();  // 559ac0                                 // 0x00544a74: jal 0x559ac0
    a0 = 0x0062d87e;  // a0 + -0x2782                           // 0x00544a78: addiu $a0, $a0, -0x2782
    goto label_0x544ad0;                                        // 0x00544a7c: b 0x544ad0
    s0 = 0;                                                     // 0x00544a80: move $s0, $zero
label_0x544a84:
    v0 = 0x15c;                                                 // 0x00544a84: addiu $v0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x00544a88: lui $v1, 0x63
    a1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x00544a8c: mult $a1, $s0, $v0
    v1 = 0x0062b670;  // v1 + -0x4990                           // 0x00544a90: addiu $v1, $v1, -0x4990
    v0 = s0 + 1;                                                // 0x00544a94: addiu $v0, $s0, 1
    s1 = v1 + a1;                                               // 0x00544a98: addu $s1, $v1, $a1
    a0 = v0 & 0xffff;                                           // 0x00544a9c: andi $a0, $v0, 0xffff
    *(uint16_t*)(s1) = v0;                                      // 0x00544aa0: sh $v0, 0($s1)
    func_00559e60();  // 559e60                                 // 0x00544aa4: jal 0x559e60
    a1 = s1 + 0xe;                                              // 0x00544aa8: addiu $a1, $s1, 0xe
    v0 = s0 + 1;                                                // 0x00544aac: addiu $v0, $s0, 1
    a1 = s1 + 2;                                                // 0x00544ab0: addiu $a1, $s1, 2
    func_00559d00();  // 559d00                                 // 0x00544ab4: jal 0x559d00
    a0 = v0 & 0xffff;                                           // 0x00544ab8: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x00544abc: addiu $v0, $s0, 1
    a1 = s1 + 0x59;                                             // 0x00544ac0: addiu $a1, $s1, 0x59
    func_00559fa0();  // 559fa0                                 // 0x00544ac4: jal 0x559fa0
    a0 = v0 & 0xffff;                                           // 0x00544ac8: andi $a0, $v0, 0xffff
    s0 = s0 + 1;                                                // 0x00544acc: addiu $s0, $s0, 1
label_0x544ad0:
    at = 0x63 << 16;                                            // 0x00544ad0: lui $at, 0x63
    v1 = g_0062d87e;  // Global at 0x0062d87e                   // 0x00544ad4: lhu $v1, -0x2782($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00544ad8: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x544a84;                           // 0x00544adc: bnez $v1, 0x544a84
    at = 0x63 << 16;                                            // 0x00544ae0: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x00544ae4: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x00544ae8: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x00544aec: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x00544af0: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x00544af4: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x00544af8: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x00544afc: lui $at, 0x63
    goto label_0x544b38;                                        // 0x00544b00: b 0x544b38
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x00544b04: sb $v1, -0x2201($at)
label_0x544b08:
    a0 = 0x63 << 16;                                            // 0x00544b08: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x00544b0c: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x00544b10: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x00544b14: jal 0x5581a0
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x00544b18: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x00544b1c: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x00544b20: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x00544b24: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x00544b28: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x00544b2c: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x00544b30: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x00544b34: sb $v1, -0x2201($at)
label_0x544b38:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00544b38: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00544b3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00544b40: lq $s0, 0($sp)
    return;                                                     // 0x00544b44: jr $ra
    sp = sp + 0x40;                                             // 0x00544b48: addiu $sp, $sp, 0x40
}