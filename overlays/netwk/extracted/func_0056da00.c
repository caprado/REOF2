void func_0056da00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056da00: addiu $sp, $sp, -0x20
    v1 = 0xf;                                                   // 0x0056da04: addiu $v1, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056da08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056da0c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0056da10: move $s0, $a0
    a0 = (int64_t)a0 << 0x38;                                   // 0x0056da14: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0056da18: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x56da64;                          // 0x0056da1c: beq $a0, $v1, 0x56da64
    /* nop */                                                   // 0x0056da20: nop 
    v1 = 0xe;                                                   // 0x0056da24: addiu $v1, $zero, 0xe
    if (a0 == v1) goto label_0x56da64;                          // 0x0056da28: beq $a0, $v1, 0x56da64
    /* nop */                                                   // 0x0056da2c: nop 
    v1 = 0xd;                                                   // 0x0056da30: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x56da64;                          // 0x0056da34: beq $a0, $v1, 0x56da64
    /* nop */                                                   // 0x0056da38: nop 
    v1 = 0xc;                                                   // 0x0056da3c: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x56da64;                          // 0x0056da40: beq $a0, $v1, 0x56da64
    /* nop */                                                   // 0x0056da44: nop 
    v1 = 0xb;                                                   // 0x0056da48: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x56da64;                          // 0x0056da4c: beq $a0, $v1, 0x56da64
    /* nop */                                                   // 0x0056da50: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056da54: lw $v1, -0x5d94($gp)
    v1 = *(uint8_t*)((v1) + 0x38);                              // 0x0056da58: lbu $v1, 0x38($v1)
    if (v1 != 0) goto label_0x56da74;                           // 0x0056da5c: bnez $v1, 0x56da74
    /* nop */                                                   // 0x0056da60: nop 
label_0x56da64:
    func_005704b0();  // 5704b0                                 // 0x0056da64: jal 0x5704b0
    /* nop */                                                   // 0x0056da68: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056da6c: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = s0;                                 // 0x0056da70: sb $s0, 2($v1)
label_0x56da74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056da74: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056da78: lq $s0, 0($sp)
    return;                                                     // 0x0056da7c: jr $ra
    sp = sp + 0x20;                                             // 0x0056da80: addiu $sp, $sp, 0x20
}