void func_0016ab60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0016ab60: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0016ab64: sd $s2, 0x40($sp)
    s2 = a2;                                                    // 0x0016ab68: move $s2, $a2
    a2 = sp;                                                    // 0x0016ab6c: move $a2, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0016ab70: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x0016ab74: sd $s6, 0x60($sp)
    s6 = a0;                                                    // 0x0016ab78: move $s6, $a0
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x0016ab7c: sd $s7, 0x68($sp)
    s7 = a1;                                                    // 0x0016ab80: move $s7, $a1
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x0016ab84: sd $fp, 0x70($sp)
    fp = t0;                                                    // 0x0016ab88: move $fp, $t0
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0016ab8c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0016ab90: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0016ab94: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x0016ab98: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x0016ab9c: sd $ra, 0x78($sp)
    func_00166c90();  // 166c90                                 // 0x0016aba0: jal 0x166c90
    s1 = a3;                                                    // 0x0016aba4: move $s1, $a3
    if (v0 != 0) goto label_0x16ac58;                           // 0x0016aba8: bnez $v0, 0x16ac58
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0016abac: ld $s0, 0x30($sp)
    s0 = *(int32_t*)((sp) + 4);                                 // 0x0016abb0: lw $s0, 4($sp)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x0016abb4: lw $v1, 0xc($sp)
    s3 = *(int32_t*)(sp);                                       // 0x0016abb8: lw $s3, 0($sp)
    a0 = (s0 < s1) ? 1 : 0;                                     // 0x0016abbc: slt $a0, $s0, $s1
    v1 = s0 + v1;                                               // 0x0016abc0: addu $v1, $s0, $v1
    s4 = *(int32_t*)((sp) + 8);                                 // 0x0016abc4: lw $s4, 8($sp)
    v1 = (v1 < s1) ? 1 : 0;                                     // 0x0016abc8: slt $v1, $v1, $s1
    if (v1 != 0) goto label_0x16ac54;                           // 0x0016abcc: bnez $v1, 0x16ac54
    s5 = *(int32_t*)((sp) + 0x14);                              // 0x0016abd0: lw $s5, 0x14($sp)
    if (a0 != 0) goto label_0x16abf0;                           // 0x0016abd4: bnez $a0, 0x16abf0
    a1 = s2;                                                    // 0x0016abd8: move $a1, $s2
    a0 = s3;                                                    // 0x0016abdc: move $a0, $s3
    func_00155b20();  // 155b20                                 // 0x0016abe0: jal 0x155b20
    a2 = s1;                                                    // 0x0016abe4: move $a2, $s1
    goto label_0x16ac10;                                        // 0x0016abe8: b 0x16ac10
    a3 = s5;                                                    // 0x0016abec: move $a3, $s5
label_0x16abf0:
    a2 = s0;                                                    // 0x0016abf0: move $a2, $s0
    func_00155b20();  // 155b20                                 // 0x0016abf4: jal 0x155b20
    a0 = s3;                                                    // 0x0016abf8: move $a0, $s3
    a0 = s4;                                                    // 0x0016abfc: move $a0, $s4
    a1 = s2 + s0;                                               // 0x0016ac00: addu $a1, $s2, $s0
    func_00155b20();  // 155b20                                 // 0x0016ac04: jal 0x155b20
    a2 = s1 - s0;                                               // 0x0016ac08: subu $a2, $s1, $s0
    a3 = s5;                                                    // 0x0016ac0c: move $a3, $s5
label_0x16ac10:
    a0 = s6;                                                    // 0x0016ac10: move $a0, $s6
    a1 = s7;                                                    // 0x0016ac14: move $a1, $s7
    func_00166d88();  // 166d88                                 // 0x0016ac18: jal 0x166d88
    a2 = s1;                                                    // 0x0016ac1c: move $a2, $s1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x30); goto label_0x16ac58; }  // 0x0016ac20: bnezl $v0, 0x16ac58
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ac24: ld $s0, 0x30($sp)
    if (fp < 0) goto label_0x16ac50;                            // 0x0016ac28: bltz $fp, 0x16ac50
    a0 = s6;                                                    // 0x0016ac2c: move $a0, $s6
    a1 = s7;                                                    // 0x0016ac30: move $a1, $s7
    a2 = sp + 0x20;                                             // 0x0016ac34: addiu $a2, $sp, 0x20
    *(uint32_t*)((sp) + 0x20) = fp;                             // 0x0016ac38: sw $fp, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = s3;                             // 0x0016ac3c: sw $s3, 0x24($sp)
    func_00173ed8();  // 173ed8                                 // 0x0016ac40: jal 0x173ed8
    *(uint32_t*)((sp) + 0x28) = s1;                             // 0x0016ac44: sw $s1, 0x28($sp)
    if (v0 != 0) goto label_0x16ac58;                           // 0x0016ac48: bnez $v0, 0x16ac58
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0016ac4c: ld $s0, 0x30($sp)
label_0x16ac50:
    v0 = 1;                                                     // 0x0016ac50: addiu $v0, $zero, 1
label_0x16ac54:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0016ac54: ld $s0, 0x30($sp)
label_0x16ac58:
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0016ac58: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0016ac5c: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0016ac60: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0016ac64: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x0016ac68: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x0016ac6c: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x0016ac70: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x0016ac74: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x0016ac78: ld $ra, 0x78($sp)
    return;                                                     // 0x0016ac7c: jr $ra
    sp = sp + 0x80;                                             // 0x0016ac80: addiu $sp, $sp, 0x80
}