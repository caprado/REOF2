/** @category graphics/render @status complete @author caprado */
void func_001a3b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001a3b20: addiu $sp, $sp, -0x10
    t9 = a0;                                                    // 0x001a3b24: move $t9, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x001a3b28: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x001a3b2c: move $a1, $zero
    func_001a34c0();  // 1a34c0                                 // 0x001a3b30: jal 0x1a34c0
    a2 = 0;                                                     // 0x001a3b34: move $a2, $zero
    t4 = v0;                                                    // 0x001a3b38: move $t4, $v0
    func_001a32e0();  // 1a32e0                                 // 0x001a3b3c: jal 0x1a32e0
    a0 = t9;                                                    // 0x001a3b40: move $a0, $t9
    t6 = v0;                                                    // 0x001a3b44: move $t6, $v0
    goto label_0x1a3b94;                                        // 0x001a3b48: b 0x1a3b94
    t8 = 0;                                                     // 0x001a3b4c: move $t8, $zero
label_0x1a3b50:
    func_001a33a0();  // 1a33a0                                 // 0x001a3b50: jal 0x1a33a0
    a1 = t8;                                                    // 0x001a3b54: move $a1, $t8
    t5 = v0;                                                    // 0x001a3b58: move $t5, $v0
    goto label_0x1a3b84;                                        // 0x001a3b5c: b 0x1a3b84
    t7 = 0;                                                     // 0x001a3b60: move $t7, $zero
label_0x1a3b64:
    a1 = t8;                                                    // 0x001a3b64: move $a1, $t8
    func_001a34c0();  // 1a34c0                                 // 0x001a3b68: jal 0x1a34c0
    a2 = t7;                                                    // 0x001a3b6c: move $a2, $t7
    if (t4 == v0) goto label_0x1a3b80;                          // 0x001a3b70: beq $t4, $v0, 0x1a3b80
    /* nop */                                                   // 0x001a3b74: nop 
    goto label_0x1a3ba4;                                        // 0x001a3b78: b 0x1a3ba4
    v0 = 1;                                                     // 0x001a3b7c: addiu $v0, $zero, 1
label_0x1a3b80:
    t7 = t7 + 1;                                                // 0x001a3b80: addiu $t7, $t7, 1
label_0x1a3b84:
    v0 = (t7 < t5) ? 1 : 0;                                     // 0x001a3b84: slt $v0, $t7, $t5
    if (v0 != 0) goto label_0x1a3b64;                           // 0x001a3b88: bnez $v0, 0x1a3b64
    a0 = t9;                                                    // 0x001a3b8c: move $a0, $t9
    t8 = t8 + 1;                                                // 0x001a3b90: addiu $t8, $t8, 1
label_0x1a3b94:
    v0 = (t8 < t6) ? 1 : 0;                                     // 0x001a3b94: slt $v0, $t8, $t6
    if (v0 != 0) goto label_0x1a3b50;                           // 0x001a3b98: bnez $v0, 0x1a3b50
    a0 = t9;                                                    // 0x001a3b9c: move $a0, $t9
    v0 = 0;                                                     // 0x001a3ba0: move $v0, $zero
label_0x1a3ba4:
    ra = *(int64_t*)(sp);                                       // 0x001a3ba4: ld $ra, 0($sp)
    return;                                                     // 0x001a3ba8: jr $ra
    sp = sp + 0x10;                                             // 0x001a3bac: addiu $sp, $sp, 0x10
}