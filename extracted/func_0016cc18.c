void func_0016cc18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0016cc18: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0016cc1c: sd $s5, 0x48($sp)
    s5 = a3;                                                    // 0x0016cc20: move $s5, $a3
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0016cc24: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x0016cc28: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0016cc2c: sd $s1, 0x28($sp)
    s1 = a2;                                                    // 0x0016cc30: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0016cc34: sd $s4, 0x40($sp)
    s4 = s0 + 0x94c;                                            // 0x0016cc38: addiu $s4, $s0, 0x94c
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x0016cc3c: sd $s6, 0x50($sp)
    s6 = a1;                                                    // 0x0016cc40: move $s6, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0016cc44: sd $s2, 0x30($sp)
    v0 = s0 + 0x1b28;                                           // 0x0016cc48: addiu $v0, $s0, 0x1b28
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0016cc4c: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0016cc50: sd $ra, 0x58($sp)
    *(uint32_t*)(s5) = 0;                                       // 0x0016cc54: sw $zero, 0($s5)
    s2 = *(int32_t*)((v0) + 0x10);                              // 0x0016cc58: lw $s2, 0x10($v0)
    s3 = *(int32_t*)((v0) + 8);                                 // 0x0016cc5c: lw $s3, 8($v0)
    func_00171cd8();  // 171cd8                                 // 0x0016cc60: jal 0x171cd8
    *(uint32_t*)((s4) + 0x20) = 0;                              // 0x0016cc64: sw $zero, 0x20($s4)
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 0x78); goto label_0x16cca8; }  // 0x0016cc68: bnezl $v0, 0x16cca8
    /* (delay slot executed only when the branch above is taken) */  // 0x0016cc6c: lw $v0, 0x78($s3)
    func_0016d2f0();  // 16d2f0                                 // 0x0016cc70: jal 0x16d2f0
    a0 = s0;                                                    // 0x0016cc74: move $a0, $s0
    v1 = 1;                                                     // 0x0016cc78: addiu $v1, $zero, 1
    if (v0 != v1) { *(uint32_t*)((s4) + 0x20) = v1; goto label_0x16cc98; }  // 0x0016cc7c: bnel $v0, $v1, 0x16cc98
    /* (delay slot executed only when the branch above is taken) */  // 0x0016cc80: sw $v1, 0x20($s4)
    func_00170220();  // 170220                                 // 0x0016cc84: jal 0x170220
    a0 = s0;                                                    // 0x0016cc88: move $a0, $s0
    goto label_0x16ce48;                                        // 0x0016cc8c: b 0x16ce48
    v0 = 0;                                                     // 0x0016cc90: move $v0, $zero
    /* nop */                                                   // 0x0016cc94: nop 
label_0x16cc98:
    func_0016c8d0();  // 16c8d0                                 // 0x0016cc98: jal 0x16c8d0
    a0 = s0;                                                    // 0x0016cc9c: move $a0, $s0
    goto label_0x16ce4c;                                        // 0x0016cca0: b 0x16ce4c
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0016cca4: ld $s0, 0x20($sp)
label_0x16cca8:
    a1 = s2;                                                    // 0x0016cca8: move $a1, $s2
    v1 = s1 & 0xcc;                                             // 0x0016ccac: andi $v1, $s1, 0xcc
    a0 = s0;                                                    // 0x0016ccb0: move $a0, $s0
    v0 = v0 ^ 0xcc;                                             // 0x0016ccb4: xori $v0, $v0, 0xcc
    a2 = sp + 0x10;                                             // 0x0016ccb8: addiu $a2, $sp, 0x10
    func_001672a8();  // 1672a8                                 // 0x0016ccbc: jal 0x1672a8
    if (v0 != 0) s1 = v1;                                       // 0x0016ccc0: movn $s1, $v1, $v0
    s2 = v0;                                                    // 0x0016ccc4: move $s2, $v0
    if (s2 != 0) goto label_0x16ce48;                           // 0x0016ccc8: bnez $s2, 0x16ce48
    v0 = 0;                                                     // 0x0016cccc: move $v0, $zero
    v0 = s1 & 0xc8;                                             // 0x0016ccd0: andi $v0, $s1, 0xc8
    if (v0 == 0) goto label_0x16cce4;                           // 0x0016ccd4: beqz $v0, 0x16cce4
    a0 = s0;                                                    // 0x0016ccd8: move $a0, $s0
    func_00170240();  // 170240                                 // 0x0016ccdc: jal 0x170240
    a1 = 1;                                                     // 0x0016cce0: addiu $a1, $zero, 1
label_0x16cce4:
    v0 = 0x80;                                                  // 0x0016cce4: addiu $v0, $zero, 0x80
    if (s1 != v0) { a0 = s0; goto label_0x16cd44; }             // 0x0016cce8: bnel $s1, $v0, 0x16cd44
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ccec: move $a0, $s0
    func_0016cec0();  // 16cec0                                 // 0x0016ccf0: jal 0x16cec0
    a0 = s0;                                                    // 0x0016ccf4: move $a0, $s0
    func_00167a90();  // 167a90                                 // 0x0016ccf8: jal 0x167a90
    a0 = s0;                                                    // 0x0016ccfc: move $a0, $s0
    if (v0 == 0) goto label_0x16cd20;                           // 0x0016cd00: beqz $v0, 0x16cd20
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x0016cd04: lw $a1, 0x10($sp)
    func_0016cf70();  // 16cf70                                 // 0x0016cd08: jal 0x16cf70
    a0 = s0;                                                    // 0x0016cd0c: move $a0, $s0
    if (v0 != 0) { v0 = s2; goto label_0x16ce48; }              // 0x0016cd10: bnezl $v0, 0x16ce48
    /* (delay slot executed only when the branch above is taken) */  // 0x0016cd14: move $v0, $s2
    goto label_0x16ce40;                                        // 0x0016cd18: b 0x16ce40
    v0 = 1;                                                     // 0x0016cd1c: addiu $v0, $zero, 1
label_0x16cd20:
    func_00167af8();  // 167af8                                 // 0x0016cd20: jal 0x167af8
    a0 = s0;                                                    // 0x0016cd24: move $a0, $s0
    if (v0 == 0) goto label_0x16cd40;                           // 0x0016cd28: beqz $v0, 0x16cd40
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x0016cd2c: lw $a1, 0x10($sp)
    func_0016d1c8();  // 16d1c8                                 // 0x0016cd30: jal 0x16d1c8
    a0 = s0;                                                    // 0x0016cd34: move $a0, $s0
    goto label_0x16ce40;                                        // 0x0016cd38: b 0x16ce40
    v0 = 1;                                                     // 0x0016cd3c: addiu $v0, $zero, 1
label_0x16cd40:
    a0 = s0;                                                    // 0x0016cd40: move $a0, $s0
label_0x16cd44:
    a1 = s6;                                                    // 0x0016cd44: move $a1, $s6
    func_0016d2a8();  // 16d2a8                                 // 0x0016cd48: jal 0x16d2a8
    a2 = s1;                                                    // 0x0016cd4c: move $a2, $s1
    if (v0 == 0) { v0 = (s6 < 5) ? 1 : 0; goto label_0x16cd68; }  // 0x0016cd50: beqzl $v0, 0x16cd68
    /* (delay slot executed only when the branch above is taken) */  // 0x0016cd54: slti $v0, $s6, 5
    func_00170220();  // 170220                                 // 0x0016cd58: jal 0x170220
    a0 = s0;                                                    // 0x0016cd5c: move $a0, $s0
    goto label_0x16ce48;                                        // 0x0016cd60: b 0x16ce48
    v0 = s2;                                                    // 0x0016cd64: move $v0, $s2
label_0x16cd68:
    if (v0 == 0) goto label_0x16cd80;                           // 0x0016cd68: beqz $v0, 0x16cd80
    v0 = s1 & 0x4c;                                             // 0x0016cd6c: andi $v0, $s1, 0x4c
    v0 = 1;                                                     // 0x0016cd70: addiu $v0, $zero, 1
    goto label_0x16ce44;                                        // 0x0016cd74: b 0x16ce44
    *(uint32_t*)((s4) + 0x20) = v0;                             // 0x0016cd78: sw $v0, 0x20($s4)
    /* nop */                                                   // 0x0016cd7c: nop 
label_0x16cd80:
    if (v0 == 0) goto label_0x16cdd0;                           // 0x0016cd80: beqz $v0, 0x16cdd0
    a1 = sp;                                                    // 0x0016cd84: move $a1, $sp
    func_0016ce70();  // 16ce70                                 // 0x0016cd88: jal 0x16ce70
    a0 = s0;                                                    // 0x0016cd8c: move $a0, $s0
    a3 = *(int32_t*)((s3) + 0x78);                              // 0x0016cd90: lw $a3, 0x78($s3)
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x0016cd94: lw $a2, 0x10($sp)
    a0 = s0;                                                    // 0x0016cd98: move $a0, $s0
    a3 = s1 & a3;                                               // 0x0016cd9c: and $a3, $s1, $a3
    a1 = sp;                                                    // 0x0016cda0: move $a1, $sp
    func_0016d3a8();  // 16d3a8                                 // 0x0016cda4: jal 0x16d3a8
    a3 = ((unsigned)0 < (unsigned)a3) ? 1 : 0;                  // 0x0016cda8: sltu $a3, $zero, $a3
    s2 = v0;                                                    // 0x0016cdac: move $s2, $v0
    if (s2 != 0) goto label_0x16ce4c;                           // 0x0016cdb0: bnez $s2, 0x16ce4c
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0016cdb4: ld $s0, 0x20($sp)
    v0 = *(int32_t*)((s3) + 0x78);                              // 0x0016cdb8: lw $v0, 0x78($s3)
    v0 = s1 & v0;                                               // 0x0016cdbc: and $v0, $s1, $v0
    if (v0 == 0) goto label_0x16ce3c;                           // 0x0016cdc0: beqz $v0, 0x16ce3c
    v0 = 0xcc;                                                  // 0x0016cdc4: addiu $v0, $zero, 0xcc
    goto label_0x16ce3c;                                        // 0x0016cdc8: b 0x16ce3c
    *(uint32_t*)((s3) + 0x78) = v0;                             // 0x0016cdcc: sw $v0, 0x78($s3)
label_0x16cdd0:
    v0 = s1 & 2;                                                // 0x0016cdd0: andi $v0, $s1, 2
    if (v0 == 0) { v0 = 0x80; goto label_0x16ce28; }            // 0x0016cdd4: beqzl $v0, 0x16ce28
    /* (delay slot executed only when the branch above is taken) */  // 0x0016cdd8: addiu $v0, $zero, 0x80
    func_0016e328();  // 16e328                                 // 0x0016cddc: jal 0x16e328
    a0 = s0;                                                    // 0x0016cde0: move $a0, $s0
    if (v0 == 0) goto label_0x16ce48;                           // 0x0016cde4: beqz $v0, 0x16ce48
    a0 = s0;                                                    // 0x0016cde8: move $a0, $s0
    func_0016e338();  // 16e338                                 // 0x0016cdec: jal 0x16e338
    a1 = sp;                                                    // 0x0016cdf0: move $a1, $sp
    if (v0 == 0) goto label_0x16ce18;                           // 0x0016cdf4: beqz $v0, 0x16ce18
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x0016cdf8: lw $a1, 0x10($sp)
    func_0016e808();  // 16e808                                 // 0x0016cdfc: jal 0x16e808
    a0 = s0;                                                    // 0x0016ce00: move $a0, $s0
    s2 = v0;                                                    // 0x0016ce04: move $s2, $v0
    if (s2 != 0) { v0 = s2; goto label_0x16ce48; }              // 0x0016ce08: bnezl $s2, 0x16ce48
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ce0c: move $v0, $s2
    goto label_0x16ce40;                                        // 0x0016ce10: b 0x16ce40
    v0 = 1;                                                     // 0x0016ce14: addiu $v0, $zero, 1
label_0x16ce18:
    func_0016e950();  // 16e950                                 // 0x0016ce18: jal 0x16e950
    a0 = s0;                                                    // 0x0016ce1c: move $a0, $s0
    goto label_0x16ce44;                                        // 0x0016ce20: b 0x16ce44
    s2 = v0;                                                    // 0x0016ce24: move $s2, $v0
label_0x16ce28:
    if (s1 == v0) goto label_0x16ce44;                          // 0x0016ce28: beq $s1, $v0, 0x16ce44
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x0016ce2c: lw $a1, 0x10($sp)
    a0 = s0;                                                    // 0x0016ce30: move $a0, $s0
    func_0016f360();  // 16f360                                 // 0x0016ce34: jal 0x16f360
    a2 = 0xcc;                                                  // 0x0016ce38: addiu $a2, $zero, 0xcc
label_0x16ce3c:
    v0 = 1;                                                     // 0x0016ce3c: addiu $v0, $zero, 1
label_0x16ce40:
    *(uint32_t*)(s5) = v0;                                      // 0x0016ce40: sw $v0, 0($s5)
label_0x16ce44:
    v0 = s2;                                                    // 0x0016ce44: move $v0, $s2
label_0x16ce48:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0016ce48: ld $s0, 0x20($sp)
label_0x16ce4c:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0016ce4c: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0016ce50: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0016ce54: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0016ce58: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x0016ce5c: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x0016ce60: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0016ce64: ld $ra, 0x58($sp)
    return;                                                     // 0x0016ce68: jr $ra
    sp = sp + 0x60;                                             // 0x0016ce6c: addiu $sp, $sp, 0x60
}