void func_00566c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00566c30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00566c34: sd $ra, 0($sp)
    func_00566750();  // 566750                                 // 0x00566c38: jal 0x566750
    a2 = a1;                                                    // 0x00566c3c: move $a2, $a1
    if (v0 == 0) goto label_0x566cc0;                           // 0x00566c40: beqz $v0, 0x566cc0
    /* nop */                                                   // 0x00566c44: nop 
    v1 = *(int8_t*)(v0);                                        // 0x00566c48: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x566c5c;                           // 0x00566c4c: bnez $v1, 0x566c5c
    /* nop */                                                   // 0x00566c50: nop 
    goto label_0x566cc4;                                        // 0x00566c54: b 0x566cc4
    ra = *(int64_t*)(sp);                                       // 0x00566c58: ld $ra, 0($sp)
label_0x566c5c:
    v1 = *(int8_t*)((v0) + 3);                                  // 0x00566c5c: lb $v1, 3($v0)
    if (v1 == 0) goto label_0x566cc0;                           // 0x00566c60: beqz $v1, 0x566cc0
    /* nop */                                                   // 0x00566c64: nop 
    if (a2 == 0) goto label_0x566c98;                           // 0x00566c68: beqz $a2, 0x566c98
    /* nop */                                                   // 0x00566c6c: nop 
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00566c70: lw $v1, 0x18($v0)
    v1 = v1 | 0x400;                                            // 0x00566c74: ori $v1, $v1, 0x400
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00566c78: sw $v1, 0x18($v0)
    a0 = *(int32_t*)((v0) + 0x1c);                              // 0x00566c7c: lw $a0, 0x1c($v0)
    if (a0 == 0) goto label_0x566cc0;                           // 0x00566c80: beqz $a0, 0x566cc0
    /* nop */                                                   // 0x00566c84: nop 
    v1 = *(int32_t*)((a0) + 0x23c);                             // 0x00566c88: lw $v1, 0x23c($a0)
    v1 = v1 | 0x400;                                            // 0x00566c8c: ori $v1, $v1, 0x400
    goto label_0x566cc0;                                        // 0x00566c90: b 0x566cc0
    *(uint32_t*)((a0) + 0x23c) = v1;                            // 0x00566c94: sw $v1, 0x23c($a0)
label_0x566c98:
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00566c98: lw $v1, 0x18($v0)
    a0 = -0x401;                                                // 0x00566c9c: addiu $a0, $zero, -0x401
    v1 = v1 & a0;                                               // 0x00566ca0: and $v1, $v1, $a0
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00566ca4: sw $v1, 0x18($v0)
    a1 = *(int32_t*)((v0) + 0x1c);                              // 0x00566ca8: lw $a1, 0x1c($v0)
    if (a1 == 0) goto label_0x566cc0;                           // 0x00566cac: beqz $a1, 0x566cc0
    /* nop */                                                   // 0x00566cb0: nop 
    v1 = *(int32_t*)((a1) + 0x23c);                             // 0x00566cb4: lw $v1, 0x23c($a1)
    v1 = v1 & a0;                                               // 0x00566cb8: and $v1, $v1, $a0
    *(uint32_t*)((a1) + 0x23c) = v1;                            // 0x00566cbc: sw $v1, 0x23c($a1)
label_0x566cc0:
    ra = *(int64_t*)(sp);                                       // 0x00566cc0: ld $ra, 0($sp)
label_0x566cc4:
    return;                                                     // 0x00566cc4: jr $ra
    sp = sp + 0x10;                                             // 0x00566cc8: addiu $sp, $sp, 0x10
}