void func_006afca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006afca0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006afca4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006afca8: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006afcac: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006afcb0: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006afcb4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006afcb8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006afcbc: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006afcc0: sd $s0, 0($sp)
    a0 = *(int32_t*)((s1) + 0xb4);                              // 0x006afcc4: lw $a0, 0xb4($s1)
    v0 = ((unsigned)a0 < (unsigned)0x10) ? 1 : 0;               // 0x006afcc8: sltiu $v0, $a0, 0x10
    if (v0 != 0) goto label_0x6afce0;                           // 0x006afccc: bnez $v0, 0x6afce0
    v1 = 0xc;                                                   // 0x006afcd0: addiu $v1, $zero, 0xc
    goto label_0x6afe70;                                        // 0x006afcd4: b 0x6afe70
    v0 = -0x3ec;                                                // 0x006afcd8: addiu $v0, $zero, -0x3ec
    /* nop */                                                   // 0x006afcdc: nop 
label_0x6afce0:
    v0 = 0x70 << 16;                                            // 0x006afce0: lui $v0, 0x70
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x006afce4: mult $v1, $a0, $v1
    v0 = 0x00703e40;  // v0 + 0x3e40                            // 0x006afce8: addiu $v0, $v0, 0x3e40
    v0 = v0 + v1;                                               // 0x006afcec: addu $v0, $v0, $v1
    func_006b3910();  // 6b3910                                 // 0x006afcf0: jal 0x6b3910
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006afcf4: lw $a0, 4($v0)
    s2 = v0;                                                    // 0x006afcf8: move $s2, $v0
    if (s2 == 0) goto label_0x6afe70;                           // 0x006afcfc: beqz $s2, 0x6afe70
    v0 = -0x3ea;                                                // 0x006afd00: addiu $v0, $zero, -0x3ea
    v0 = *(int32_t*)((s1) + 0xb8);                              // 0x006afd04: lw $v0, 0xb8($s1)
    a1 = 0x71 << 16;                                            // 0x006afd08: lui $a1, 0x71
    a1 = 0x00709190;  // a1 + -0x6e70                           // 0x006afd0c: addiu $a1, $a1, -0x6e70
    func_006b3b90();  // 6b3b90                                 // 0x006afd10: jal 0x6b3b90
    a0 = *(int32_t*)(v0);                                       // 0x006afd14: lw $a0, 0($v0)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xb8); goto label_0x6afd30; }  // 0x006afd18: beqzl $v0, 0x6afd30
    /* (delay slot executed only when the branch above is taken) */  // 0x006afd1c: lw $v0, 0xb8($s1)
    v0 = *(int32_t*)((s1) + 0x90);                              // 0x006afd20: lw $v0, 0x90($s1)
    if (v0 != 0) goto label_0x6afd78;                           // 0x006afd24: bnez $v0, 0x6afd78
    /* nop */                                                   // 0x006afd28: nop 
    v0 = *(int32_t*)((s1) + 0xb8);                              // 0x006afd2c: lw $v0, 0xb8($s1)
label_0x6afd30:
    func_006b3910();  // 6b3910                                 // 0x006afd30: jal 0x6b3910
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006afd34: lw $a0, 0x14($v0)
    a0 = v0;                                                    // 0x006afd38: move $a0, $v0
    if (a0 == 0) goto label_0x6afe70;                           // 0x006afd3c: beqz $a0, 0x6afe70
    v0 = -0x3ea;                                                // 0x006afd40: addiu $v0, $zero, -0x3ea
    v0 = *(int32_t*)((s1) + 0xb8);                              // 0x006afd44: lw $v0, 0xb8($s1)
    a2 = *(int32_t*)((v0) + 0x18);                              // 0x006afd48: lw $a2, 0x18($v0)
    if (a2 == 0) goto label_0x6afd84;                           // 0x006afd4c: beqz $a2, 0x6afd84
    s4 = a0;                                                    // 0x006afd50: move $s4, $a0
    a1 = 0x71 << 16;                                            // 0x006afd54: lui $a1, 0x71
    a1 = 0x00709198;  // a1 + -0x6e68                           // 0x006afd58: addiu $a1, $a1, -0x6e68
    func_006b3ac0();  // 6b3ac0                                 // 0x006afd5c: jal 0x6b3ac0
    a3 = 0;                                                     // 0x006afd60: move $a3, $zero
    a0 = v0;                                                    // 0x006afd64: move $a0, $v0
    if (a0 == 0) goto label_0x6afe70;                           // 0x006afd68: beqz $a0, 0x6afe70
    v0 = -0x3ea;                                                // 0x006afd6c: addiu $v0, $zero, -0x3ea
    goto label_0x6afd84;                                        // 0x006afd70: b 0x6afd84
    s4 = a0;                                                    // 0x006afd74: move $s4, $a0
label_0x6afd78:
    func_006b2660();  // 6b2660                                 // 0x006afd78: jal 0x6b2660
    a0 = *(int32_t*)((s1) + 0xb8);                              // 0x006afd7c: lw $a0, 0xb8($s1)
    s4 = v0;                                                    // 0x006afd80: move $s4, $v0
label_0x6afd84:
    v0 = 0x71 << 16;                                            // 0x006afd84: lui $v0, 0x71
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x006afd88: lw $a0, 0x18($s1)
    v1 = 1;                                                     // 0x006afd8c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6afda4;                          // 0x006afd90: bne $a0, $v1, 0x6afda4
    a1 = 0x007091a0;  // v0 + -0x6e60                           // 0x006afd94: addiu $a1, $v0, -0x6e60
    v0 = 0x71 << 16;                                            // 0x006afd98: lui $v0, 0x71
    goto label_0x6afdac;                                        // 0x006afd9c: b 0x6afdac
    t0 = 0x007091a8;  // v0 + -0x6e58                           // 0x006afda0: addiu $t0, $v0, -0x6e58
label_0x6afda4:
    v0 = 0x71 << 16;                                            // 0x006afda4: lui $v0, 0x71
    t0 = 0x007091b0;  // v0 + -0x6e50                           // 0x006afda8: addiu $t0, $v0, -0x6e50
label_0x6afdac:
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006afdac: lw $v1, 8($s1)
    v0 = 1;                                                     // 0x006afdb0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6afdc8;                          // 0x006afdb4: bne $v1, $v0, 0x6afdc8
    v0 = 0x71 << 16;                                            // 0x006afdb8: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006afdbc: lui $v0, 0x71
    goto label_0x6afdcc;                                        // 0x006afdc0: b 0x6afdcc
    t1 = 0x007091b8;  // v0 + -0x6e48                           // 0x006afdc4: addiu $t1, $v0, -0x6e48
label_0x6afdc8:
    t1 = 0x007091c0;  // v0 + -0x6e40                           // 0x006afdc8: addiu $t1, $v0, -0x6e40
label_0x6afdcc:
    s5 = 0x71 << 16;                                            // 0x006afdcc: lui $s5, 0x71
    a0 = s2;                                                    // 0x006afdd0: move $a0, $s2
    a2 = s4;                                                    // 0x006afdd4: move $a2, $s4
    a3 = a1;                                                    // 0x006afdd8: move $a3, $a1
    t2 = 0x00709058;  // s5 + -0x6fa8                           // 0x006afddc: addiu $t2, $s5, -0x6fa8
    func_006b3ac0();  // 6b3ac0                                 // 0x006afde0: jal 0x6b3ac0
    t3 = 0;                                                     // 0x006afde4: move $t3, $zero
    if (v0 == 0) goto label_0x6afe58;                           // 0x006afde8: beqz $v0, 0x6afe58
    /* nop */                                                   // 0x006afdec: nop 
    s0 = *(int32_t*)((s1) + 0xbc);                              // 0x006afdf0: lw $s0, 0xbc($s1)
    if (s0 == 0) goto label_0x6afe30;                           // 0x006afdf4: beqz $s0, 0x6afe30
    s2 = v0;                                                    // 0x006afdf8: move $s2, $v0
    s3 = 0x71 << 16;                                            // 0x006afdfc: lui $s3, 0x71
label_0x6afe00:
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006afe00: lw $a1, 8($s0)
    a0 = v0;                                                    // 0x006afe04: move $a0, $v0
    a3 = *(int32_t*)((s0) + 0xc);                               // 0x006afe08: lw $a3, 0xc($s0)
    a2 = s3 + -0x6e38;                                          // 0x006afe0c: addiu $a2, $s3, -0x6e38
    t0 = s5 + -0x6fa8;                                          // 0x006afe10: addiu $t0, $s5, -0x6fa8
    func_006b3ac0();  // 6b3ac0                                 // 0x006afe14: jal 0x6b3ac0
    t1 = 0;                                                     // 0x006afe18: move $t1, $zero
    if (v0 == 0) goto label_0x6afe58;                           // 0x006afe1c: beqz $v0, 0x6afe58
    /* nop */                                                   // 0x006afe20: nop 
    s0 = *(int32_t*)(s0);                                       // 0x006afe24: lw $s0, 0($s0)
    if (s0 != 0) goto label_0x6afe00;                           // 0x006afe28: bnez $s0, 0x6afe00
    s2 = v0;                                                    // 0x006afe2c: move $s2, $v0
label_0x6afe30:
    a0 = v0;                                                    // 0x006afe30: move $a0, $v0
    func_006b39f8();  // 6b39f8                                 // 0x006afe34: jal 0x6b39f8
    a1 = s5 + -0x6fa8;                                          // 0x006afe38: addiu $a1, $s5, -0x6fa8
    if (v0 == 0) goto label_0x6afe58;                           // 0x006afe3c: beqz $v0, 0x6afe58
    /* nop */                                                   // 0x006afe40: nop 
    s2 = v0;                                                    // 0x006afe44: move $s2, $v0
    func_006b97f8();  // 6b97f8                                 // 0x006afe48: jal 0x6b97f8
    a0 = s4;                                                    // 0x006afe4c: move $a0, $s4
    goto label_0x6afe78;                                        // 0x006afe50: b 0x6afe78
    v0 = s2;                                                    // 0x006afe54: move $v0, $s2
label_0x6afe58:
    func_006b97f8();  // 6b97f8                                 // 0x006afe58: jal 0x6b97f8
    a0 = s2;                                                    // 0x006afe5c: move $a0, $s2
    func_006b97f8();  // 6b97f8                                 // 0x006afe60: jal 0x6b97f8
    a0 = s4;                                                    // 0x006afe64: move $a0, $s4
    v0 = -0x3ea;                                                // 0x006afe68: addiu $v0, $zero, -0x3ea
    /* nop */                                                   // 0x006afe6c: nop 
label_0x6afe70:
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006afe70: sw $v0, 0x20($s1)
    v0 = 0;                                                     // 0x006afe74: move $v0, $zero
label_0x6afe78:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006afe78: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006afe7c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006afe80: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006afe84: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006afe88: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006afe8c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006afe90: ld $s0, 0($sp)
    return;                                                     // 0x006afe94: jr $ra
    sp = sp + 0x70;                                             // 0x006afe98: addiu $sp, $sp, 0x70
}