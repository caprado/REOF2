void func_005bbde0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005bbde0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005bbde4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005bbde8: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005bbdec: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x005bbdf0: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005bbdf4: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x005bbdf8: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005bbdfc: sq $s2, 0x30($sp)
    s3 = a2;                                                    // 0x005bbe00: move $s3, $a2
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005bbe04: sq $s1, 0x20($sp)
    s2 = t0;                                                    // 0x005bbe08: move $s2, $t0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005bbe0c: sq $s0, 0x10($sp)
    s1 = a3;                                                    // 0x005bbe10: move $s1, $a3
    *(uint32_t*)((sp) + 0x8c) = 0;                              // 0x005bbe14: sw $zero, 0x8c($sp)
    a1 = 0x13;                                                  // 0x005bbe18: addiu $a1, $zero, 0x13
    a0 = *(int32_t*)((t0) + 0x30);                              // 0x005bbe1c: lw $a0, 0x30($t0)
    v0 = *(int32_t*)((t0) + 0x28);                              // 0x005bbe20: lw $v0, 0x28($t0)
    /* call function at address in v0 */                        // 0x005bbe24: jalr $v0
    a2 = 4;                                                     // 0x005bbe28: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5bbe3c;                           // 0x005bbe2c: bnez $v0, 0x5bbe3c
    s0 = v0;                                                    // 0x005bbe30: move $s0, $v0
    goto label_0x5bbec8;                                        // 0x005bbe34: b 0x5bbec8
    v0 = -4;                                                    // 0x005bbe38: addiu $v0, $zero, -4
label_0x5bbe3c:
    v0 = sp + 0x8c;                                             // 0x005bbe3c: addiu $v0, $sp, 0x8c
    a1 = 0x13;                                                  // 0x005bbe40: addiu $a1, $zero, 0x13
    *(uint64_t*)(sp) = v0;                                      // 0x005bbe44: sd $v0, 0($sp)
    a0 = s5;                                                    // 0x005bbe48: move $a0, $s5
    t1 = s3;                                                    // 0x005bbe4c: move $t1, $s3
    t3 = s1;                                                    // 0x005bbe50: move $t3, $s1
    a2 = a1;                                                    // 0x005bbe54: move $a2, $a1
    a3 = 0;                                                     // 0x005bbe58: move $a3, $zero
    t0 = 0;                                                     // 0x005bbe5c: move $t0, $zero
    t2 = s4;                                                    // 0x005bbe60: move $t2, $s4
    func_005bb8b0();  // 5bb8b0                                 // 0x005bbe64: jal 0x5bb8b0
    *(uint64_t*)((sp) + 8) = s0;                                // 0x005bbe68: sd $s0, 8($sp)
    s1 = v0;                                                    // 0x005bbe6c: move $s1, $v0
    v0 = -3;                                                    // 0x005bbe70: addiu $v0, $zero, -3
    if (s1 != v0) goto label_0x5bbe8c;                          // 0x005bbe74: bne $s1, $v0, 0x5bbe8c
    /* nop */                                                   // 0x005bbe78: nop 
    v0 = 0x60 << 16;                                            // 0x005bbe7c: lui $v0, 0x60
    v0 = 0x005f9970;  // v0 + -0x6690                           // 0x005bbe80: addiu $v0, $v0, -0x6690
    goto label_0x5bbeb4;                                        // 0x005bbe84: b 0x5bbeb4
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bbe88: sw $v0, 0x20($s2)
label_0x5bbe8c:
    v0 = -5;                                                    // 0x005bbe8c: addiu $v0, $zero, -5
    if (s1 == v0) goto label_0x5bbea4;                          // 0x005bbe90: beq $s1, $v0, 0x5bbea4
    /* nop */                                                   // 0x005bbe94: nop 
    v0 = *(int32_t*)(s4);                                       // 0x005bbe98: lw $v0, 0($s4)
    if (v0 != 0) goto label_0x5bbeb4;                           // 0x005bbe9c: bnez $v0, 0x5bbeb4
    /* nop */                                                   // 0x005bbea0: nop 
label_0x5bbea4:
    v0 = 0x60 << 16;                                            // 0x005bbea4: lui $v0, 0x60
    s1 = -3;                                                    // 0x005bbea8: addiu $s1, $zero, -3
    v0 = 0x005f99a0;  // v0 + -0x6660                           // 0x005bbeac: addiu $v0, $v0, -0x6660
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bbeb0: sw $v0, 0x20($s2)
label_0x5bbeb4:
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x005bbeb4: lw $a0, 0x30($s2)
    v0 = *(int32_t*)((s2) + 0x2c);                              // 0x005bbeb8: lw $v0, 0x2c($s2)
    /* call function at address in v0 */                        // 0x005bbebc: jalr $v0
    a1 = s0;                                                    // 0x005bbec0: move $a1, $s0
    v0 = s1;                                                    // 0x005bbec4: move $v0, $s1
label_0x5bbec8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005bbec8: ld $ra, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005bbecc: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005bbed0: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005bbed4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005bbed8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005bbedc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005bbee0: lq $s0, 0x10($sp)
    return;                                                     // 0x005bbee4: jr $ra
    sp = sp + 0x90;                                             // 0x005bbee8: addiu $sp, $sp, 0x90
}