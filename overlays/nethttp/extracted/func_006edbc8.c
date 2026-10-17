void func_006edbc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006edbc8: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006edbcc: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006edbd0: sd $s4, 0x40($sp)
    s6 = a0;                                                    // 0x006edbd4: move $s6, $a0
    s4 = a1;                                                    // 0x006edbd8: move $s4, $a1
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006edbdc: sd $s7, 0x70($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006edbe0: sd $s0, 0($sp)
    a0 = s4;                                                    // 0x006edbe4: move $a0, $s4
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006edbe8: sd $ra, 0x80($sp)
    s7 = 0;                                                     // 0x006edbec: move $s7, $zero
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006edbf0: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006edbf4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006edbf8: sd $s2, 0x20($sp)
    func_006cc010();  // 6cc010                                 // 0x006edbfc: jal 0x6cc010
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006edc00: sd $s1, 0x10($sp)
    s0 = v0;                                                    // 0x006edc04: move $s0, $v0
    if (s0 != 0) goto label_0x6edc20;                           // 0x006edc08: bnez $s0, 0x6edc20
    a0 = s4;                                                    // 0x006edc0c: move $a0, $s4
    a0 = 0x14;                                                  // 0x006edc10: addiu $a0, $zero, 0x14
    a1 = 0xbf;                                                  // 0x006edc14: addiu $a1, $zero, 0xbf
    goto label_0x6edc40;                                        // 0x006edc18: b 0x6edc40
    a2 = 0x10c;                                                 // 0x006edc1c: addiu $a2, $zero, 0x10c
label_0x6edc20:
    func_006e9438();  // 6e9438                                 // 0x006edc20: jal 0x6e9438
    a1 = s0;                                                    // 0x006edc24: move $a1, $s0
    s2 = v0;                                                    // 0x006edc28: move $s2, $v0
    if (s2 >= 0) goto label_0x6edc54;                           // 0x006edc2c: bgez $s2, 0x6edc54
    s3 = s2 << 3;                                               // 0x006edc30: sll $s3, $s2, 3
    a0 = 0x14;                                                  // 0x006edc34: addiu $a0, $zero, 0x14
    a1 = 0xbf;                                                  // 0x006edc38: addiu $a1, $zero, 0xbf
    a2 = 0xf7;                                                  // 0x006edc3c: addiu $a2, $zero, 0xf7
label_0x6edc40:
    a3 = 0;                                                     // 0x006edc40: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006edc44: jal 0x6d3230
    t0 = 0;                                                     // 0x006edc48: move $t0, $zero
    goto label_0x6edd44;                                        // 0x006edc4c: b 0x6edd44
    v0 = 0;                                                     // 0x006edc50: move $v0, $zero
label_0x6edc54:
    s5 = s6 + 0x44;                                             // 0x006edc54: addiu $s5, $s6, 0x44
    s1 = s5 + s3;                                               // 0x006edc58: addu $s1, $s5, $s3
    a1 = *(int32_t*)(s1);                                       // 0x006edc5c: lw $a1, 0($s1)
    if (a1 == 0) goto label_0x6edcf4;                           // 0x006edc60: beqz $a1, 0x6edcf4
    /* nop */                                                   // 0x006edc64: nop 
    func_006f7c60();  // 6f7c60                                 // 0x006edc68: jal 0x6f7c60
    a0 = s0;                                                    // 0x006edc6c: move $a0, $s0
    func_006d33e8();  // 6d33e8                                 // 0x006edc70: jal 0x6d33e8
    /* nop */                                                   // 0x006edc74: nop 
    a0 = *(int32_t*)(s1);                                       // 0x006edc78: lw $a0, 0($s1)
    v1 = 6;                                                     // 0x006edc7c: addiu $v1, $zero, 6
    v0 = *(int32_t*)(a0);                                       // 0x006edc80: lw $v0, 0($a0)
    if (v0 != v1) { a1 = *(int32_t*)(s1); goto label_0x6edca4; }  // 0x006edc84: bnel $v0, $v1, 0x6edca4
    /* (delay slot executed only when the branch above is taken) */  // 0x006edc88: lw $a1, 0($s1)
    func_006e5588();  // 6e5588                                 // 0x006edc8c: jal 0x6e5588
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006edc90: lw $a0, 0xc($a0)
    v0 = v0 & 1;                                                // 0x006edc94: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6edcf4;                           // 0x006edc98: bnez $v0, 0x6edcf4
    /* nop */                                                   // 0x006edc9c: nop 
    a1 = *(int32_t*)(s1);                                       // 0x006edca0: lw $a1, 0($s1)
label_0x6edca4:
    func_006ccbf8();  // 6ccbf8                                 // 0x006edca4: jal 0x6ccbf8
    a0 = s4;                                                    // 0x006edca8: move $a0, $s4
    if (v0 != 0) goto label_0x6edcf4;                           // 0x006edcac: bnez $v0, 0x6edcf4
    v0 = s2 + -3;                                               // 0x006edcb0: addiu $v0, $s2, -3
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006edcb4: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6edcf0;                           // 0x006edcb8: beqz $v0, 0x6edcf0
    v1 = 3;                                                     // 0x006edcbc: addiu $v1, $zero, 3
    a0 = s2 ^ 3;                                                // 0x006edcc0: xori $a0, $s2, 3
    v0 = 4;                                                     // 0x006edcc4: addiu $v0, $zero, 4
    if (a0 != 0) v0 = v1;                                       // 0x006edcc8: movn $v0, $v1, $a0
    s3 = v0 << 3;                                               // 0x006edccc: sll $s3, $v0, 3
    v1 = s5 + s3;                                               // 0x006edcd0: addu $v1, $s5, $s3
    a1 = *(int32_t*)(v1);                                       // 0x006edcd4: lw $a1, 0($v1)
    if (a1 == 0) goto label_0x6edcf4;                           // 0x006edcd8: beqz $a1, 0x6edcf4
    /* nop */                                                   // 0x006edcdc: nop 
    func_006ccbf8();  // 6ccbf8                                 // 0x006edce0: jal 0x6ccbf8
    a0 = s4;                                                    // 0x006edce4: move $a0, $s4
    goto label_0x6edcf4;                                        // 0x006edce8: b 0x6edcf4
    s7 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006edcec: sltiu $s7, $v0, 1
label_0x6edcf0:
    s7 = 1;                                                     // 0x006edcf0: addiu $s7, $zero, 1
label_0x6edcf4:
    if (s7 == 0) goto label_0x6edd08;                           // 0x006edcf4: beqz $s7, 0x6edd08
    s0 = s5 + s3;                                               // 0x006edcf8: addu $s0, $s5, $s3
    func_006ccd18();  // 6ccd18                                 // 0x006edcfc: jal 0x6ccd18
    a0 = *(int32_t*)(s0);                                       // 0x006edd00: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006edd04: sw $zero, 0($s0)
label_0x6edd08:
    v0 = s6 + 0x40;                                             // 0x006edd08: addiu $v0, $s6, 0x40
    s0 = v0 + s3;                                               // 0x006edd0c: addu $s0, $v0, $s3
    a0 = *(int32_t*)(s0);                                       // 0x006edd10: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6edd24;                           // 0x006edd14: beqz $a0, 0x6edd24
    /* nop */                                                   // 0x006edd18: nop 
    func_006cbd40();  // 6cbd40                                 // 0x006edd1c: jal 0x6cbd40
    /* nop */                                                   // 0x006edd20: nop 
label_0x6edd24:
    func_006cbea8();  // 6cbea8                                 // 0x006edd24: jal 0x6cbea8
    a0 = s4;                                                    // 0x006edd28: move $a0, $s4
    v0 = s3 + 0x40;                                             // 0x006edd2c: addiu $v0, $s3, 0x40
    *(uint32_t*)(s0) = s4;                                      // 0x006edd30: sw $s4, 0($s0)
    v0 = s6 + v0;                                               // 0x006edd34: addu $v0, $s6, $v0
    *(uint32_t*)((s6) + 8) = 0;                                 // 0x006edd38: sw $zero, 8($s6)
    *(uint32_t*)((s6) + 4) = v0;                                // 0x006edd3c: sw $v0, 4($s6)
    v0 = 1;                                                     // 0x006edd40: addiu $v0, $zero, 1
label_0x6edd44:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006edd44: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006edd48: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006edd4c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006edd50: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006edd54: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006edd58: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006edd5c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006edd60: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006edd64: ld $s0, 0($sp)
    return;                                                     // 0x006edd68: jr $ra
    sp = sp + 0x90;                                             // 0x006edd6c: addiu $sp, $sp, 0x90
}