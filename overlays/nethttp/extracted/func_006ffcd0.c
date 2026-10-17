void func_006ffcd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ffcd0: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x006ffcd4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ffcd8: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ffcdc: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x006ffce0: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ffce4: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006ffce8: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ffcec: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006ffcf0: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ffcf4: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ffcf8: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006ffcfc: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6ffd14;                           // 0x006ffd00: beqz $s1, 0x6ffd14
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ffd04: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ffd08: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ffd34;                           // 0x006ffd0c: bnez $v0, 0x6ffd34
    s0 = v0;                                                    // 0x006ffd10: move $s0, $v0
label_0x6ffd14:
    func_00700008();  // 700008                                 // 0x006ffd14: jal 0x700008
    /* nop */                                                   // 0x006ffd18: nop 
    s0 = v0;                                                    // 0x006ffd1c: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6ffd34; } // 0x006ffd20: bnezl $s0, 0x6ffd34
    /* (delay slot executed only when the branch above is taken) */  // 0x006ffd24: lw $v1, 0($s2)
    v0 = 0xbc;                                                  // 0x006ffd28: addiu $v0, $zero, 0xbc
    goto label_0x6ffe5c;                                        // 0x006ffd2c: b 0x6ffe5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffd30: sw $v0, 0x2c($sp)
label_0x6ffd34:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ffd34: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ffd50;                           // 0x006ffd38: beqz $v0, 0x6ffd50
    *(uint32_t*)(sp) = v1;                                      // 0x006ffd3c: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ffd40: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ffd44: dsra32 $v0, $v0, 0
    goto label_0x6ffd54;                                        // 0x006ffd48: b 0x6ffd54
    v0 = v1 + v0;                                               // 0x006ffd4c: addu $v0, $v1, $v0
label_0x6ffd50:
    v0 = 0;                                                     // 0x006ffd50: move $v0, $zero
label_0x6ffd54:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ffd54: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ffd58: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x006ffd5c: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x006ffd60: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ffd78;                           // 0x006ffd64: bnez $v0, 0x6ffd78
    v0 = *(int32_t*)(sp);                                       // 0x006ffd68: lw $v0, 0($sp)
    v0 = 0xbf;                                                  // 0x006ffd6c: addiu $v0, $zero, 0xbf
    goto label_0x6ffe5c;                                        // 0x006ffd70: b 0x6ffe5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffd74: sw $v0, 0x2c($sp)
label_0x6ffd78:
    a0 = s0;                                                    // 0x006ffd78: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ffd7c: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ffd80: move $a1, $sp
    func_006ff730();  // 6ff730                                 // 0x006ffd84: jal 0x6ff730
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ffd88: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ffda0;                           // 0x006ffd8c: bnez $v0, 0x6ffda0
    a2 = *(int32_t*)(sp);                                       // 0x006ffd90: lw $a2, 0($sp)
    v0 = 0xc0;                                                  // 0x006ffd94: addiu $v0, $zero, 0xc0
    goto label_0x6ffe5c;                                        // 0x006ffd98: b 0x6ffe5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffd9c: sw $v0, 0x2c($sp)
label_0x6ffda0:
    a0 = s0 + 4;                                                // 0x006ffda0: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ffda4: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ffda8: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ffdac: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ffdb0: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ffdb4: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ffdb8: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ffdbc: move $a2, $v0
    func_006fe540();  // 6fe540                                 // 0x006ffdc0: jal 0x6fe540
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ffdc4: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ffddc;                           // 0x006ffdc8: bnez $v0, 0x6ffddc
    a2 = *(int32_t*)(sp);                                       // 0x006ffdcc: lw $a2, 0($sp)
    v0 = 0xc1;                                                  // 0x006ffdd0: addiu $v0, $zero, 0xc1
    goto label_0x6ffe5c;                                        // 0x006ffdd4: b 0x6ffe5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffdd8: sw $v0, 0x2c($sp)
label_0x6ffddc:
    a0 = s0 + 8;                                                // 0x006ffddc: addiu $a0, $s0, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ffde0: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ffde4: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ffde8: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ffdec: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ffdf0: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ffdf4: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ffdf8: move $a2, $v0
    func_006bcae8();  // 6bcae8                                 // 0x006ffdfc: jal 0x6bcae8
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ffe00: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ffe18;                           // 0x006ffe04: bnez $v0, 0x6ffe18
    v0 = *(int32_t*)(sp);                                       // 0x006ffe08: lw $v0, 0($sp)
    v0 = 0xc2;                                                  // 0x006ffe0c: addiu $v0, $zero, 0xc2
    goto label_0x6ffe5c;                                        // 0x006ffe10: b 0x6ffe5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffe14: sw $v0, 0x2c($sp)
label_0x6ffe18:
    a0 = sp;                                                    // 0x006ffe18: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006ffe1c: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ffe20: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x006ffe24: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x006ffe28: dsubu $v1, $v1, $v0
    func_006bf280();  // 6bf280                                 // 0x006ffe2c: jal 0x6bf280
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ffe30: sd $v1, 0x18($sp)
    if (v0 != 0) goto label_0x6ffe48;                           // 0x006ffe34: bnez $v0, 0x6ffe48
    v0 = *(int32_t*)(sp);                                       // 0x006ffe38: lw $v0, 0($sp)
    v0 = 0xc4;                                                  // 0x006ffe3c: addiu $v0, $zero, 0xc4
    goto label_0x6ffe5c;                                        // 0x006ffe40: b 0x6ffe5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffe44: sw $v0, 0x2c($sp)
label_0x6ffe48:
    if (s1 == 0) goto label_0x6ffe54;                           // 0x006ffe48: beqz $s1, 0x6ffe54
    *(uint32_t*)(s2) = v0;                                      // 0x006ffe4c: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006ffe50: sw $s0, 0($s1)
label_0x6ffe54:
    goto label_0x6ffeac;                                        // 0x006ffe54: b 0x6ffeac
    v0 = s0;                                                    // 0x006ffe58: move $v0, $s0
label_0x6ffe5c:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006ffe5c: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006ffe60: addiu $a0, $zero, 0xd
    a1 = 0xa3;                                                  // 0x006ffe64: addiu $a1, $zero, 0xa3
    a3 = 0;                                                     // 0x006ffe68: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ffe6c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ffe70: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006ffe74: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006ffe78: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x006ffe7c: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x006ffe80: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6ffeac;                           // 0x006ffe84: beqz $s0, 0x6ffeac
    v0 = 0;                                                     // 0x006ffe88: move $v0, $zero
    if (s1 == 0) goto label_0x6ffea0;                           // 0x006ffe8c: beqz $s1, 0x6ffea0
    /* nop */                                                   // 0x006ffe90: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006ffe94: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6ffeac;                          // 0x006ffe98: beq $v0, $s0, 0x6ffeac
    v0 = 0;                                                     // 0x006ffe9c: move $v0, $zero
label_0x6ffea0:
    func_00700180();  // 700180                                 // 0x006ffea0: jal 0x700180
    a0 = s0;                                                    // 0x006ffea4: move $a0, $s0
    v0 = 0;                                                     // 0x006ffea8: move $v0, $zero
label_0x6ffeac:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ffeac: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006ffeb0: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006ffeb4: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006ffeb8: ld $s0, 0x40($sp)
    return;                                                     // 0x006ffebc: jr $ra
    sp = sp + 0x80;                                             // 0x006ffec0: addiu $sp, $sp, 0x80
}