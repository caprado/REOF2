void func_0070cb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0070cb60: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070cb64: sd $s0, 0x30($sp)
    s0 = a3;                                                    // 0x0070cb68: move $s0, $a3
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0070cb6c: sd $s2, 0x40($sp)
    s2 = a0;                                                    // 0x0070cb70: move $s2, $a0
    a0 = sp + 0x10;                                             // 0x0070cb74: addiu $a0, $sp, 0x10
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x0070cb78: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x0070cb7c: sd $s6, 0x60($sp)
    s6 = t1;                                                    // 0x0070cb80: move $s6, $t1
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x0070cb84: sd $s7, 0x68($sp)
    s7 = t2;                                                    // 0x0070cb88: move $s7, $t2
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x0070cb8c: sd $fp, 0x70($sp)
    fp = t0;                                                    // 0x0070cb90: move $fp, $t0
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0070cb94: sd $s1, 0x38($sp)
    s5 = 1;                                                     // 0x0070cb98: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0070cb9c: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0070cba0: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x0070cba4: sd $ra, 0x78($sp)
    *(uint32_t*)((sp) + 0x20) = a1;                             // 0x0070cba8: sw $a1, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x0070cbac: sw $a2, 0x24($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070cbb0: jal 0x70d8a0
    *(uint32_t*)((sp) + 0x28) = t3;                             // 0x0070cbb4: sw $t3, 0x28($sp)
    goto label_0x70ccc8;                                        // 0x0070cbb8: b 0x70ccc8
    a0 = s0 + -1;                                               // 0x0070cbbc: addiu $a0, $s0, -1
label_0x70cbc0:
    if (s3 <= 0) goto label_0x70cbf0;                           // 0x0070cbc0: blez $s3, 0x70cbf0
    a0 = s2;                                                    // 0x0070cbc4: move $a0, $s2
    s1 = s4;                                                    // 0x0070cbc8: move $s1, $s4
    s0 = s3;                                                    // 0x0070cbcc: move $s0, $s3
    a0 = s1;                                                    // 0x0070cbd0: move $a0, $s1
    /* nop */                                                   // 0x0070cbd4: nop 
label_0x70cbd8:
    s1 = s1 + 0xc;                                              // 0x0070cbd8: addiu $s1, $s1, 0xc
    func_0070d8a0();  // 70d8a0                                 // 0x0070cbdc: jal 0x70d8a0
    s0 = s0 + -1;                                               // 0x0070cbe0: addiu $s0, $s0, -1
    if (s0 != 0) goto label_0x70cbd8;                           // 0x0070cbe4: bnez $s0, 0x70cbd8
    a0 = s1;                                                    // 0x0070cbe8: move $a0, $s1
    a0 = s2;                                                    // 0x0070cbec: move $a0, $s2
label_0x70cbf0:
    a1 = s6;                                                    // 0x0070cbf0: move $a1, $s6
    func_0070df18();  // 70df18                                 // 0x0070cbf4: jal 0x70df18
    a2 = s4;                                                    // 0x0070cbf8: move $a2, $s4
    s2 = v0;                                                    // 0x0070cbfc: move $s2, $v0
    if (s2 != 0) goto label_0x70ccf0;                           // 0x0070cc00: bnez $s2, 0x70ccf0
    /* nop */                                                   // 0x0070cc04: nop 
    if (fp == s5) goto label_0x70cc94;                          // 0x0070cc08: beq $fp, $s5, 0x70cc94
    a0 = s4;                                                    // 0x0070cc0c: move $a0, $s4
    a1 = s6;                                                    // 0x0070cc10: move $a1, $s6
    a2 = s7;                                                    // 0x0070cc14: move $a2, $s7
    func_0070e1e0();  // 70e1e0                                 // 0x0070cc18: jal 0x70e1e0
    a3 = sp + 0x10;                                             // 0x0070cc1c: addiu $a3, $sp, 0x10
    s2 = v0;                                                    // 0x0070cc20: move $s2, $v0
    if (s2 != 0) goto label_0x70ccf0;                           // 0x0070cc24: bnez $s2, 0x70ccf0
    /* nop */                                                   // 0x0070cc28: nop 
    func_00714630();  // 714630                                 // 0x0070cc2c: jal 0x714630
    a0 = *(int32_t*)((sp) + 0x80);                              // 0x0070cc30: lw $a0, 0x80($sp)
    s2 = v0;                                                    // 0x0070cc34: move $s2, $v0
    if (s2 != 0) goto label_0x70ccf0;                           // 0x0070cc38: bnez $s2, 0x70ccf0
    s0 = 1;                                                     // 0x0070cc3c: addiu $s0, $zero, 1
    s1 = s4 + 0xc;                                              // 0x0070cc40: addiu $s1, $s4, 0xc
    s5 = 3;                                                     // 0x0070cc44: addiu $s5, $zero, 3
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x0070cc48: slt $v0, $s0, $s3
    /* nop */                                                   // 0x0070cc4c: nop 
label_0x70cc50:
    if (v0 == 0) goto label_0x70cc8c;                           // 0x0070cc50: beqz $v0, 0x70cc8c
    s0 = s0 + 1;                                                // 0x0070cc54: addiu $s0, $s0, 1
    v0 = (fp < s5) ? 1 : 0;                                     // 0x0070cc58: slt $v0, $fp, $s5
    if (v0 != 0) goto label_0x70cc8c;                           // 0x0070cc5c: bnez $v0, 0x70cc8c
    s5 = s5 + 2;                                                // 0x0070cc60: addiu $s5, $s5, 2
    a0 = s1 + -0xc;                                             // 0x0070cc64: addiu $a0, $s1, -0xc
    t0 = s1;                                                    // 0x0070cc68: move $t0, $s1
    a1 = sp + 0x10;                                             // 0x0070cc6c: addiu $a1, $sp, 0x10
    a2 = s6;                                                    // 0x0070cc70: move $a2, $s6
    a3 = s7;                                                    // 0x0070cc74: move $a3, $s7
    func_0070e3e0();  // 70e3e0                                 // 0x0070cc78: jal 0x70e3e0
    s1 = s1 + 0xc;                                              // 0x0070cc7c: addiu $s1, $s1, 0xc
    s2 = v0;                                                    // 0x0070cc80: move $s2, $v0
    if (s2 == 0) goto label_0x70cc50;                           // 0x0070cc84: beqz $s2, 0x70cc50
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x0070cc88: slt $v0, $s0, $s3
label_0x70cc8c:
    if (s2 != 0) goto label_0x70ccf0;                           // 0x0070cc8c: bnez $s2, 0x70ccf0
    /* nop */                                                   // 0x0070cc90: nop 
label_0x70cc94:
    v0 = *(int32_t*)((sp) + 0x80);                              // 0x0070cc94: lw $v0, 0x80($sp)
    t0 = s7;                                                    // 0x0070cc98: move $t0, $s7
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x0070cc9c: lw $a2, 0x20($sp)
    t2 = s6;                                                    // 0x0070cca0: move $t2, $s6
    a3 = *(int32_t*)((sp) + 0x24);                              // 0x0070cca4: lw $a3, 0x24($sp)
    a0 = s4;                                                    // 0x0070cca8: move $a0, $s4
    t3 = *(int32_t*)((sp) + 0x28);                              // 0x0070ccac: lw $t3, 0x28($sp)
    a1 = s3;                                                    // 0x0070ccb0: move $a1, $s3
    t1 = sp + 0x10;                                             // 0x0070ccb4: addiu $t1, $sp, 0x10
    func_0070cd68();  // 70cd68                                 // 0x0070ccb8: jal 0x70cd68
    *(uint32_t*)(sp) = v0;                                      // 0x0070ccbc: sw $v0, 0($sp)
    goto label_0x70ccf0;                                        // 0x0070ccc0: b 0x70ccf0
    s2 = v0;                                                    // 0x0070ccc4: move $s2, $v0
label_0x70ccc8:
    s3 = s5 << a0;                                              // 0x0070ccc8: sllv $s3, $s5, $a0
    a0 = s3 << 1;                                               // 0x0070cccc: sll $a0, $s3, 1
    a0 = a0 + s3;                                               // 0x0070ccd0: addu $a0, $a0, $s3
    func_00714330();  // 714330                                 // 0x0070ccd4: jal 0x714330
    a0 = a0 << 2;                                               // 0x0070ccd8: sll $a0, $a0, 2
    s4 = v0;                                                    // 0x0070ccdc: move $s4, $v0
    if (s4 != 0) goto label_0x70cbc0;                           // 0x0070cce0: bnez $s4, 0x70cbc0
    /* nop */                                                   // 0x0070cce4: nop 
    s3 = 0;                                                     // 0x0070cce8: move $s3, $zero
    s2 = 0x100;                                                 // 0x0070ccec: addiu $s2, $zero, 0x100
label_0x70ccf0:
    if (s4 == 0) goto label_0x70cd2c;                           // 0x0070ccf0: beqz $s4, 0x70cd2c
    /* nop */                                                   // 0x0070ccf4: nop 
    if (s3 <= 0) goto label_0x70cd24;                           // 0x0070ccf8: blez $s3, 0x70cd24
    /* nop */                                                   // 0x0070ccfc: nop 
    s0 = s3;                                                    // 0x0070cd00: move $s0, $s3
    s1 = s4;                                                    // 0x0070cd04: move $s1, $s4
    a0 = s4;                                                    // 0x0070cd08: move $a0, $s4
    /* nop */                                                   // 0x0070cd0c: nop 
label_0x70cd10:
    s1 = s1 + 0xc;                                              // 0x0070cd10: addiu $s1, $s1, 0xc
    func_0070d8b0();  // 70d8b0                                 // 0x0070cd14: jal 0x70d8b0
    s0 = s0 + -1;                                               // 0x0070cd18: addiu $s0, $s0, -1
    if (s0 != 0) { a0 = s1; goto label_0x70cd10; }              // 0x0070cd1c: bnezl $s0, 0x70cd10
    /* (delay slot executed only when the branch above is taken) */  // 0x0070cd20: move $a0, $s1
label_0x70cd24:
    func_007143c0();  // 7143c0                                 // 0x0070cd24: jal 0x7143c0
    a0 = s4;                                                    // 0x0070cd28: move $a0, $s4
label_0x70cd2c:
    func_0070d8b0();  // 70d8b0                                 // 0x0070cd2c: jal 0x70d8b0
    a0 = sp + 0x10;                                             // 0x0070cd30: addiu $a0, $sp, 0x10
    v0 = s2;                                                    // 0x0070cd34: move $v0, $s2
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070cd38: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070cd3c: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0070cd40: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0070cd44: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0070cd48: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x0070cd4c: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x0070cd50: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x0070cd54: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x0070cd58: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x0070cd5c: ld $ra, 0x78($sp)
    return;                                                     // 0x0070cd60: jr $ra
    sp = sp + 0x80;                                             // 0x0070cd64: addiu $sp, $sp, 0x80
}