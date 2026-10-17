void func_0017cc20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017cc20: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0017cc24: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x0017cc28: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017cc2c: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x0017cc30: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017cc34: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017cc38: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x0017cc3c: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0017cc40: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0017cc44: sd $ra, 0x28($sp)
    func_0017cd38();  // 17cd38                                 // 0x0017cc48: jal 0x17cd38
    s4 = a0;                                                    // 0x0017cc4c: move $s4, $a0
    s2 = v0;                                                    // 0x0017cc50: move $s2, $v0
    a0 = s3;                                                    // 0x0017cc54: move $a0, $s3
    a1 = s0;                                                    // 0x0017cc58: move $a1, $s0
    if (s2 == 0) goto label_0x17cd14;                           // 0x0017cc5c: beqz $s2, 0x17cd14
    a2 = s1;                                                    // 0x0017cc60: move $a2, $s1
    func_0017ce28();  // 17ce28                                 // 0x0017cc64: jal 0x17ce28
    /* nop */                                                   // 0x0017cc68: nop 
    v1 = 1;                                                     // 0x0017cc6c: addiu $v1, $zero, 1
    a0 = 0;                                                     // 0x0017cc70: move $a0, $zero
    a1 = s4;                                                    // 0x0017cc74: move $a1, $s4
    if (v0 == v1) goto label_0x17cc98;                          // 0x0017cc78: beq $v0, $v1, 0x17cc98
    a2 = s3;                                                    // 0x0017cc7c: move $a2, $s3
    a2 = 0x23 << 16;                                            // 0x0017cc80: lui $a2, 0x23
    a1 = 0;                                                     // 0x0017cc84: move $a1, $zero
    func_0017ce88();  // 17ce88                                 // 0x0017cc88: jal 0x17ce88
    a2 = 0x00229c48;  // a2 + -0x63b8                           // 0x0017cc8c: addiu $a2, $a2, -0x63b8
    goto label_0x17cd14;                                        // 0x0017cc90: b 0x17cd14
    v0 = 0;                                                     // 0x0017cc94: move $v0, $zero
label_0x17cc98:
    func_0017cd88();  // 17cd88                                 // 0x0017cc98: jal 0x17cd88
    a0 = s2;                                                    // 0x0017cc9c: move $a0, $s2
    func_0017d408();  // 17d408                                 // 0x0017cca0: jal 0x17d408
    /* nop */                                                   // 0x0017cca4: nop 
    a2 = 0x23 << 16;                                            // 0x0017cca8: lui $a2, 0x23
    a1 = 0;                                                     // 0x0017ccac: move $a1, $zero
    a2 = 0x00229c78;  // a2 + -0x6388                           // 0x0017ccb0: addiu $a2, $a2, -0x6388
    if (v0 == 0) goto label_0x17cce4;                           // 0x0017ccb4: beqz $v0, 0x17cce4
    a0 = 0;                                                     // 0x0017ccb8: move $a0, $zero
    func_0017a340();  // 17a340                                 // 0x0017ccbc: jal 0x17a340
    *(uint32_t*)((s2) + 0x24) = v0;                             // 0x0017ccc0: sw $v0, 0x24($s2)
    a2 = 0x23 << 16;                                            // 0x0017ccc4: lui $a2, 0x23
    a3 = v0;                                                    // 0x0017ccc8: move $a3, $v0
    v0 = 0x21 << 16;                                            // 0x0017cccc: lui $v0, 0x21
    t0 = 0x002158a0;  // v0 + 0x58a0                            // 0x0017ccd0: addiu $t0, $v0, 0x58a0
    a2 = 0x00229c98;  // a2 + -0x6368                           // 0x0017ccd4: addiu $a2, $a2, -0x6368
    a1 = 0;                                                     // 0x0017ccd8: move $a1, $zero
    if (a3 != 0) goto label_0x17cd00;                           // 0x0017ccdc: bnez $a3, 0x17cd00
    a0 = 0;                                                     // 0x0017cce0: move $a0, $zero
label_0x17cce4:
    func_0017ce88();  // 17ce88                                 // 0x0017cce4: jal 0x17ce88
    /* nop */                                                   // 0x0017cce8: nop 
    func_0017ce38();  // 17ce38                                 // 0x0017ccec: jal 0x17ce38
    a0 = s2;                                                    // 0x0017ccf0: move $a0, $s2
    goto label_0x17cd14;                                        // 0x0017ccf4: b 0x17cd14
    v0 = 0;                                                     // 0x0017ccf8: move $v0, $zero
    /* nop */                                                   // 0x0017ccfc: nop 
label_0x17cd00:
    v1 = *(int32_t*)(t0);                                       // 0x0017cd00: lw $v1, 0($t0)
    v0 = s2;                                                    // 0x0017cd04: move $v0, $s2
    *(uint32_t*)((s2) + 0x30) = a3;                             // 0x0017cd08: sw $a3, 0x30($s2)
    v1 = v1 + 1;                                                // 0x0017cd0c: addiu $v1, $v1, 1
    *(uint32_t*)(t0) = v1;                                      // 0x0017cd10: sw $v1, 0($t0)
label_0x17cd14:
    s0 = *(int64_t*)(sp);                                       // 0x0017cd14: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017cd18: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017cd1c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017cd20: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0017cd24: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0017cd28: ld $ra, 0x28($sp)
    return;                                                     // 0x0017cd2c: jr $ra
    sp = sp + 0x30;                                             // 0x0017cd30: addiu $sp, $sp, 0x30
}