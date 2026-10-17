void func_005e3a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005e3a80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005e3a84: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005e3a88: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x5e3acc;                            // 0x005e3a8c: bgtz $v1, 0x5e3acc
    /* nop */                                                   // 0x005e3a90: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e3a94: lbu $v1, 9($a0)
    if (v1 != 0) goto label_0x5e3ab4;                           // 0x005e3a98: bnez $v1, 0x5e3ab4
    a1 = 4;                                                     // 0x005e3a9c: addiu $a1, $zero, 4
    a1 = 4;                                                     // 0x005e3aa0: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e3aa4: jal 0x5e3b10
    a2 = 2;                                                     // 0x005e3aa8: addiu $a2, $zero, 2
    goto label_0x5e3b00;                                        // 0x005e3aac: b 0x5e3b00
    ra = *(int64_t*)(sp);                                       // 0x005e3ab0: ld $ra, 0($sp)
label_0x5e3ab4:
    if (v1 != a1) goto label_0x5e3afc;                          // 0x005e3ab4: bne $v1, $a1, 0x5e3afc
    a2 = 6;                                                     // 0x005e3ab8: addiu $a2, $zero, 6
    func_005e3b10();  // 5e3b10                                 // 0x005e3abc: jal 0x5e3b10
    /* nop */                                                   // 0x005e3ac0: nop 
    goto label_0x5e3afc;                                        // 0x005e3ac4: b 0x5e3afc
    /* nop */                                                   // 0x005e3ac8: nop 
label_0x5e3acc:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e3acc: lbu $v1, 9($a0)
    if (v1 != 0) goto label_0x5e3aec;                           // 0x005e3ad0: bnez $v1, 0x5e3aec
    a1 = 4;                                                     // 0x005e3ad4: addiu $a1, $zero, 4
    a1 = 4;                                                     // 0x005e3ad8: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e3adc: jal 0x5e3b10
    a2 = 1;                                                     // 0x005e3ae0: addiu $a2, $zero, 1
    goto label_0x5e3afc;                                        // 0x005e3ae4: b 0x5e3afc
    /* nop */                                                   // 0x005e3ae8: nop 
label_0x5e3aec:
    if (v1 != a1) goto label_0x5e3afc;                          // 0x005e3aec: bne $v1, $a1, 0x5e3afc
    a2 = 5;                                                     // 0x005e3af0: addiu $a2, $zero, 5
    func_005e3b10();  // 5e3b10                                 // 0x005e3af4: jal 0x5e3b10
    /* nop */                                                   // 0x005e3af8: nop 
label_0x5e3afc:
    ra = *(int64_t*)(sp);                                       // 0x005e3afc: ld $ra, 0($sp)
label_0x5e3b00:
    return;                                                     // 0x005e3b00: jr $ra
    sp = sp + 0x10;                                             // 0x005e3b04: addiu $sp, $sp, 0x10
}