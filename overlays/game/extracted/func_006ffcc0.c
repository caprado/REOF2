void func_006ffcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ffcc0: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x006ffcc4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006ffcc8: sd $ra, 0($sp)
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffccc: lw $a1, -0x5e2c($gp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x006ffcd0: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x6ffcec;                          // 0x006ffcd4: beq $v1, $v0, 0x6ffcec
    /* nop */                                                   // 0x006ffcd8: nop 
    if (v1 == 0) goto label_0x6ffcec;                           // 0x006ffcdc: beqz $v1, 0x6ffcec
    /* nop */                                                   // 0x006ffce0: nop 
    goto label_0x6ffd34;                                        // 0x006ffce4: b 0x6ffd34
    v0 = *(uint8_t*)((a0) + 0xc4a);                             // 0x006ffce8: lbu $v0, 0xc4a($a0)
label_0x6ffcec:
    a0 = a1;                                                    // 0x006ffcec: move $a0, $a1
    func_00639f10();  // 639f10                                 // 0x006ffcf0: jal 0x639f10
    a1 = 0;                                                     // 0x006ffcf4: move $a1, $zero
    if (v0 != 0) goto label_0x6ffd3c;                           // 0x006ffcf8: bnez $v0, 0x6ffd3c
    /* nop */                                                   // 0x006ffcfc: nop 
    v1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffd00: lw $v1, -0x5e2c($gp)
    a0 = *(int32_t*)((v1) + 0xbb8);                             // 0x006ffd04: lw $a0, 0xbb8($v1)
    v0 = a0 & 0x400;                                            // 0x006ffd08: andi $v0, $a0, 0x400
    if (v0 != 0) goto label_0x6ffd40;                           // 0x006ffd0c: bnez $v0, 0x6ffd40
    v0 = 0;                                                     // 0x006ffd10: move $v0, $zero
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x006ffd14: lbu $v1, 0x54b($v1)
    v0 = 0xa;                                                   // 0x006ffd18: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6ffd3c;                          // 0x006ffd1c: beq $v1, $v0, 0x6ffd3c
    v0 = a0 & 8;                                                // 0x006ffd20: andi $v0, $a0, 8
    if (v0 != 0) goto label_0x6ffd3c;                           // 0x006ffd24: bnez $v0, 0x6ffd3c
    /* nop */                                                   // 0x006ffd28: nop 
    goto label_0x6ffd40;                                        // 0x006ffd2c: b 0x6ffd40
    v0 = 1;                                                     // 0x006ffd30: addiu $v0, $zero, 1
label_0x6ffd34:
    goto label_0x6ffd44;                                        // 0x006ffd34: b 0x6ffd44
    ra = *(int64_t*)(sp);                                       // 0x006ffd38: ld $ra, 0($sp)
label_0x6ffd3c:
    v0 = 0;                                                     // 0x006ffd3c: move $v0, $zero
label_0x6ffd40:
    ra = *(int64_t*)(sp);                                       // 0x006ffd40: ld $ra, 0($sp)
label_0x6ffd44:
    return;                                                     // 0x006ffd44: jr $ra
    sp = sp + 0x10;                                             // 0x006ffd48: addiu $sp, $sp, 0x10
}