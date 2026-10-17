void func_0016ad88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016ad88: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x0016ad8c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0016ad90: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016ad94: sd $s1, 8($sp)
    s1 = s0 + 0x1ae4;                                           // 0x0016ad98: addiu $s1, $s0, 0x1ae4
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0016ad9c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x0016ada0: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0016ada4: sd $s6, 0x30($sp)
    s6 = a3;                                                    // 0x0016ada8: move $s6, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016adac: sd $s2, 0x10($sp)
    v0 = (s5 < 4) ? 1 : 0;                                      // 0x0016adb0: slti $v0, $s5, 4
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016adb4: sd $s3, 0x18($sp)
    a0 = a1;                                                    // 0x0016adb8: move $a0, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0016adbc: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0016adc0: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0016adc4: sd $ra, 0x40($sp)
    s3 = *(int32_t*)((s1) + 8);                                 // 0x0016adc8: lw $s3, 8($s1)
    s4 = *(int32_t*)((s1) + 0x10);                              // 0x0016adcc: lw $s4, 0x10($s1)
    if (v0 != 0) goto label_0x16ae30;                           // 0x0016add0: bnez $v0, 0x16ae30
    s7 = *(int32_t*)((s0) + 0x28);                              // 0x0016add4: lw $s7, 0x28($s0)
    func_001579e8();  // 1579e8                                 // 0x0016add8: jal 0x1579e8
    /* nop */                                                   // 0x0016addc: nop 
    s2 = v0;                                                    // 0x0016ade0: move $s2, $v0
    v0 = 8 << 16;                                               // 0x0016ade4: lui $v0, 8
    if (s2 != v0) goto label_0x16ae20;                          // 0x0016ade8: bne $s2, $v0, 0x16ae20
    /* nop */                                                   // 0x0016adec: nop 
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x0016adf0: lw $v0, 0x20($s1)
    if (v0 >= 0) { v0 = 1; goto label_0x16ae14; }               // 0x0016adf4: bgezl $v0, 0x16ae14
    /* (delay slot executed only when the branch above is taken) */  // 0x0016adf8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0016adfc: move $a0, $s0
    func_001671e8();  // 1671e8                                 // 0x0016ae00: jal 0x1671e8
    a1 = s4;                                                    // 0x0016ae04: move $a1, $s4
    v0 = v0 + 4;                                                // 0x0016ae08: addiu $v0, $v0, 4
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x0016ae0c: sw $v0, 0x20($s1)
    v0 = 1;                                                     // 0x0016ae10: addiu $v0, $zero, 1
label_0x16ae14:
    goto label_0x16ae34;                                        // 0x0016ae14: b 0x16ae34
    *(uint32_t*)((s3) + 0x30) = v0;                             // 0x0016ae18: sw $v0, 0x30($s3)
    /* nop */                                                   // 0x0016ae1c: nop 
label_0x16ae20:
    if (s2 != 0) { *(uint32_t*)((s3) + 0x30) = 0; goto label_0x16ae34; }  // 0x0016ae20: bnezl $s2, 0x16ae34
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ae24: sw $zero, 0x30($s3)
    goto label_0x16ae38;                                        // 0x0016ae28: b 0x16ae38
    a0 = s0;                                                    // 0x0016ae2c: move $a0, $s0
label_0x16ae30:
    s2 = 0;                                                     // 0x0016ae30: move $s2, $zero
label_0x16ae34:
    a0 = s0;                                                    // 0x0016ae34: move $a0, $s0
label_0x16ae38:
    func_0016aed8();  // 16aed8                                 // 0x0016ae38: jal 0x16aed8
    a1 = s2;                                                    // 0x0016ae3c: move $a1, $s2
    if (v0 == 0) goto label_0x16ae58;                           // 0x0016ae40: beqz $v0, 0x16ae58
    a0 = s0;                                                    // 0x0016ae44: move $a0, $s0
    a1 = 1;                                                     // 0x0016ae48: addiu $a1, $zero, 1
    goto label_0x16ae88;                                        // 0x0016ae4c: b 0x16ae88
    a2 = 1;                                                     // 0x0016ae50: addiu $a2, $zero, 1
    /* nop */                                                   // 0x0016ae54: nop 
label_0x16ae58:
    v0 = (s6 < 4) ? 1 : 0;                                      // 0x0016ae58: slti $v0, $s6, 4
    if (v0 == 0) { v0 = (s5 < s7) ? 1 : 0; goto label_0x16ae98; }  // 0x0016ae5c: beqzl $v0, 0x16ae98
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ae60: slt $v0, $s5, $s7
    a1 = s4;                                                    // 0x0016ae64: move $a1, $s4
    func_001679c0();  // 1679c0                                 // 0x0016ae68: jal 0x1679c0
    a0 = s0;                                                    // 0x0016ae6c: move $a0, $s0
    v1 = 1;                                                     // 0x0016ae70: addiu $v1, $zero, 1
    if (v0 != v1) { v0 = (s5 < s7) ? 1 : 0; goto label_0x16ae98; }  // 0x0016ae74: bnel $v0, $v1, 0x16ae98
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ae78: slt $v0, $s5, $s7
    a2 = *(int32_t*)((s3) + 0x30);                              // 0x0016ae7c: lw $a2, 0x30($s3)
    a0 = s0;                                                    // 0x0016ae80: move $a0, $s0
    a1 = 1;                                                     // 0x0016ae84: addiu $a1, $zero, 1
label_0x16ae88:
    func_0016ac88();  // 16ac88                                 // 0x0016ae88: jal 0x16ac88
    /* nop */                                                   // 0x0016ae8c: nop 
    goto label_0x16aeac;                                        // 0x0016ae90: b 0x16aeac
    v0 = 0;                                                     // 0x0016ae94: move $v0, $zero
label_0x16ae98:
    if (v0 == 0) { v0 = 1; goto label_0x16aeac; }               // 0x0016ae98: beqzl $v0, 0x16aeac
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ae9c: addiu $v0, $zero, 1
    v0 = 1 << 16;                                               // 0x0016aea0: lui $v0, 1
    v0 = s2 ^ v0;                                               // 0x0016aea4: xor $v0, $s2, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0016aea8: sltu $v0, $zero, $v0
label_0x16aeac:
    s0 = *(int64_t*)(sp);                                       // 0x0016aeac: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016aeb0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016aeb4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016aeb8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016aebc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0016aec0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0016aec4: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0016aec8: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0016aecc: ld $ra, 0x40($sp)
    return;                                                     // 0x0016aed0: jr $ra
    sp = sp + 0x50;                                             // 0x0016aed4: addiu $sp, $sp, 0x50
}