void func_006ffc20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ffc20: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x006ffc24: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006ffc28: sd $ra, 0($sp)
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffc2c: lw $a1, -0x5e2c($gp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x006ffc30: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x6ffc4c;                          // 0x006ffc34: beq $v1, $v0, 0x6ffc4c
    /* nop */                                                   // 0x006ffc38: nop 
    if (v1 == 0) goto label_0x6ffc4c;                           // 0x006ffc3c: beqz $v1, 0x6ffc4c
    /* nop */                                                   // 0x006ffc40: nop 
    goto label_0x6ffc98;                                        // 0x006ffc44: b 0x6ffc98
    v1 = *(uint8_t*)((a0) + 0xc4a);                             // 0x006ffc48: lbu $v1, 0xc4a($a0)
label_0x6ffc4c:
    a0 = a1;                                                    // 0x006ffc4c: move $a0, $a1
    func_00639f10();  // 639f10                                 // 0x006ffc50: jal 0x639f10
    a1 = 0;                                                     // 0x006ffc54: move $a1, $zero
    if (v0 != 0) goto label_0x6ffc8c;                           // 0x006ffc58: bnez $v0, 0x6ffc8c
    /* nop */                                                   // 0x006ffc5c: nop 
    v1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffc60: lw $v1, -0x5e2c($gp)
    a0 = *(int32_t*)((v1) + 0xbb8);                             // 0x006ffc64: lw $a0, 0xbb8($v1)
    v0 = a0 & 0x400;                                            // 0x006ffc68: andi $v0, $a0, 0x400
    if (v0 != 0) goto label_0x6ffc90;                           // 0x006ffc6c: bnez $v0, 0x6ffc90
    v0 = 1;                                                     // 0x006ffc70: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x006ffc74: lbu $v1, 0x54b($v1)
    v0 = 0xa;                                                   // 0x006ffc78: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6ffc8c;                          // 0x006ffc7c: beq $v1, $v0, 0x6ffc8c
    v0 = a0 & 8;                                                // 0x006ffc80: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x6ffca8;                           // 0x006ffc84: beqz $v0, 0x6ffca8
    /* nop */                                                   // 0x006ffc88: nop 
label_0x6ffc8c:
    v0 = 1;                                                     // 0x006ffc8c: addiu $v0, $zero, 1
label_0x6ffc90:
    goto label_0x6ffcb0;                                        // 0x006ffc90: b 0x6ffcb0
    ra = *(int64_t*)(sp);                                       // 0x006ffc94: ld $ra, 0($sp)
label_0x6ffc98:
    if (v1 != 0) goto label_0x6ffca8;                           // 0x006ffc98: bnez $v1, 0x6ffca8
    /* nop */                                                   // 0x006ffc9c: nop 
    goto label_0x6ffcac;                                        // 0x006ffca0: b 0x6ffcac
    /* nop */                                                   // 0x006ffca4: nop 
label_0x6ffca8:
    v0 = 0;                                                     // 0x006ffca8: move $v0, $zero
label_0x6ffcac:
    ra = *(int64_t*)(sp);                                       // 0x006ffcac: ld $ra, 0($sp)
label_0x6ffcb0:
    return;                                                     // 0x006ffcb0: jr $ra
    sp = sp + 0x10;                                             // 0x006ffcb4: addiu $sp, $sp, 0x10
}