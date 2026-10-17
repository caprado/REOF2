void func_0069af10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0069af10: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x0069af14: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x0069af18: sd $ra, 0($sp)
    a1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069af1c: lw $a1, -0x5efc($gp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x0069af20: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x69af3c;                          // 0x0069af24: beq $v1, $v0, 0x69af3c
    /* nop */                                                   // 0x0069af28: nop 
    if (v1 == 0) goto label_0x69af3c;                           // 0x0069af2c: beqz $v1, 0x69af3c
    /* nop */                                                   // 0x0069af30: nop 
    goto label_0x69af84;                                        // 0x0069af34: b 0x69af84
    v0 = *(uint8_t*)((a0) + 0xc4a);                             // 0x0069af38: lbu $v0, 0xc4a($a0)
label_0x69af3c:
    a0 = a1;                                                    // 0x0069af3c: move $a0, $a1
    func_00639f10();  // 639f10                                 // 0x0069af40: jal 0x639f10
    a1 = 0;                                                     // 0x0069af44: move $a1, $zero
    if (v0 != 0) goto label_0x69af8c;                           // 0x0069af48: bnez $v0, 0x69af8c
    /* nop */                                                   // 0x0069af4c: nop 
    v1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069af50: lw $v1, -0x5efc($gp)
    a0 = *(int32_t*)((v1) + 0xbb8);                             // 0x0069af54: lw $a0, 0xbb8($v1)
    v0 = a0 & 0x400;                                            // 0x0069af58: andi $v0, $a0, 0x400
    if (v0 != 0) goto label_0x69af90;                           // 0x0069af5c: bnez $v0, 0x69af90
    v0 = 0;                                                     // 0x0069af60: move $v0, $zero
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x0069af64: lbu $v1, 0x54b($v1)
    v0 = 0xa;                                                   // 0x0069af68: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x69af8c;                          // 0x0069af6c: beq $v1, $v0, 0x69af8c
    v0 = a0 & 8;                                                // 0x0069af70: andi $v0, $a0, 8
    if (v0 != 0) goto label_0x69af8c;                           // 0x0069af74: bnez $v0, 0x69af8c
    /* nop */                                                   // 0x0069af78: nop 
    goto label_0x69af90;                                        // 0x0069af7c: b 0x69af90
    v0 = 1;                                                     // 0x0069af80: addiu $v0, $zero, 1
label_0x69af84:
    goto label_0x69af94;                                        // 0x0069af84: b 0x69af94
    ra = *(int64_t*)(sp);                                       // 0x0069af88: ld $ra, 0($sp)
label_0x69af8c:
    v0 = 0;                                                     // 0x0069af8c: move $v0, $zero
label_0x69af90:
    ra = *(int64_t*)(sp);                                       // 0x0069af90: ld $ra, 0($sp)
label_0x69af94:
    return;                                                     // 0x0069af94: jr $ra
    sp = sp + 0x10;                                             // 0x0069af98: addiu $sp, $sp, 0x10
}