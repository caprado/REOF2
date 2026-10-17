void func_006eabf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eabf0: addiu $sp, $sp, -0x40
    v1 = a1 + -1;                                               // 0x006eabf4: addiu $v1, $a1, -1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eabf8: sd $s2, 0x20($sp)
    v0 = ((unsigned)v1 < (unsigned)0x10) ? 1 : 0;               // 0x006eabfc: sltiu $v0, $v1, 0x10
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eac00: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006eac04: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eac08: sd $ra, 0x30($sp)
    s1 = a3;                                                    // 0x006eac0c: move $s1, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006eac10: sd $s0, 0($sp)
    if (v0 == 0) goto label_0x6eacf0;                           // 0x006eac14: beqz $v0, 0x6eacf0
    s0 = *(int32_t*)((s2) + 0xa0);                              // 0x006eac18: lw $s0, 0xa0($s2)
    v0 = 0x71 << 16;                                            // 0x006eac1c: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006eac20: sll $v1, $v1, 2
    v0 = 0x0070cea0;  // v0 + -0x3160                           // 0x006eac24: addiu $v0, $v0, -0x3160
    v1 = v1 + v0;                                               // 0x006eac28: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006eac2c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006eac30: jr $a0
    /* nop */                                                   // 0x006eac34: nop 
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006eac38: lw $v0, 0x24($s0)
    if (v0 != 0) goto label_0x6eadf8;                           // 0x006eac3c: bnez $v0, 0x6eadf8
    v0 = 0;                                                     // 0x006eac40: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006eac44: lw $a0, 0x44($s0)
    if (a0 == 0) goto label_0x6eadf8;                           // 0x006eac48: beqz $a0, 0x6eadf8
    v0 = 1;                                                     // 0x006eac4c: addiu $v0, $zero, 1
    func_006f7bb8();  // 6f7bb8                                 // 0x006eac50: jal 0x6f7bb8
    /* nop */                                                   // 0x006eac54: nop 
    v0 = (v0 < 0x41) ? 1 : 0;                                   // 0x006eac58: slti $v0, $v0, 0x41
    if (v0 == 0) goto label_0x6eadf4;                           // 0x006eac5c: beqz $v0, 0x6eadf4
    v0 = 0;                                                     // 0x006eac60: move $v0, $zero
    goto label_0x6eadfc;                                        // 0x006eac64: b 0x6eadfc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eac68: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x006eac6c: lw $v0, 0x28($s0)
    if (v0 != 0) goto label_0x6eadf8;                           // 0x006eac70: bnez $v0, 0x6eadf8
    v0 = 0;                                                     // 0x006eac74: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006eac78: lw $a0, 0x44($s0)
    if (a0 == 0) goto label_0x6eadf8;                           // 0x006eac7c: beqz $a0, 0x6eadf8
    v0 = 1;                                                     // 0x006eac80: addiu $v0, $zero, 1
    func_006f7bb8();  // 6f7bb8                                 // 0x006eac84: jal 0x6f7bb8
    /* nop */                                                   // 0x006eac88: nop 
    v0 = (v0 < 0x81) ? 1 : 0;                                   // 0x006eac8c: slti $v0, $v0, 0x81
    if (v0 == 0) goto label_0x6eadf4;                           // 0x006eac90: beqz $v0, 0x6eadf4
    v0 = 0;                                                     // 0x006eac94: move $v0, $zero
    goto label_0x6eadfc;                                        // 0x006eac98: b 0x6eadfc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eac9c: ld $ra, 0x30($sp)
    if (s1 == 0) goto label_0x6ead40;                           // 0x006eaca0: beqz $s1, 0x6ead40
    a0 = 0x14;                                                  // 0x006eaca4: addiu $a0, $zero, 0x14
    func_006e4df0();  // 6e4df0                                 // 0x006eaca8: jal 0x6e4df0
    a0 = s1;                                                    // 0x006eacac: move $a0, $s1
    v0 = v0 << 3;                                               // 0x006eacb0: sll $v0, $v0, 3
    v0 = (v0 < 0x201) ? 1 : 0;                                  // 0x006eacb4: slti $v0, $v0, 0x201
    if (v0 == 0) goto label_0x6eacf8;                           // 0x006eacb8: beqz $v0, 0x6eacf8
    a0 = s0 + 0x24;                                             // 0x006eacbc: addiu $a0, $s0, 0x24
    func_006eab78();  // 6eab78                                 // 0x006eacc0: jal 0x6eab78
    a1 = s1;                                                    // 0x006eacc4: move $a1, $s1
    if (v0 == 0) goto label_0x6eadf8;                           // 0x006eacc8: beqz $v0, 0x6eadf8
    v0 = 0;                                                     // 0x006eaccc: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006eacd0: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x6eadf8;                           // 0x006eacd4: bnez $v0, 0x6eadf8
    v0 = 1;                                                     // 0x006eacd8: addiu $v0, $zero, 1
    a0 = s0 + 0x20;                                             // 0x006eacdc: addiu $a0, $s0, 0x20
    func_006eab78();  // 6eab78                                 // 0x006eace0: jal 0x6eab78
    a1 = s1;                                                    // 0x006eace4: move $a1, $s1
label_0x6eace8:
    if (v0 != 0) goto label_0x6eadf8;                           // 0x006eace8: bnez $v0, 0x6eadf8
    v0 = 1;                                                     // 0x006eacec: addiu $v0, $zero, 1
label_0x6eacf0:
    goto label_0x6eadf8;                                        // 0x006eacf0: b 0x6eadf8
    v0 = 0;                                                     // 0x006eacf4: move $v0, $zero
label_0x6eacf8:
    a0 = s0 + 0x20;                                             // 0x006eacf8: addiu $a0, $s0, 0x20
    func_006eab78();  // 6eab78                                 // 0x006eacfc: jal 0x6eab78
    a1 = s1;                                                    // 0x006ead00: move $a1, $s1
    goto label_0x6eadb4;                                        // 0x006ead04: b 0x6eadb4
    v1 = v0;                                                    // 0x006ead08: move $v1, $v0
    if (s1 == 0) goto label_0x6ead3c;                           // 0x006ead0c: beqz $s1, 0x6ead3c
    a0 = s0 + 0x28;                                             // 0x006ead10: addiu $a0, $s0, 0x28
    func_006eab78();  // 6eab78                                 // 0x006ead14: jal 0x6eab78
    a1 = s1;                                                    // 0x006ead18: move $a1, $s1
    v1 = 1;                                                     // 0x006ead1c: addiu $v1, $zero, 1
    if (v0 == 0) v1 = 0;                                        // 0x006ead20: movz $v1, $zero, $v0
    goto label_0x6eadf8;                                        // 0x006ead24: b 0x6eadf8
    v0 = v1;                                                    // 0x006ead28: move $v0, $v1
    goto label_0x6eadf4;                                        // 0x006ead2c: b 0x6eadf4
    *(uint32_t*)((s0) + 0x38) = s1;                             // 0x006ead30: sw $s1, 0x38($s0)
    if (s1 != 0) goto label_0x6ead5c;                           // 0x006ead34: bnez $s1, 0x6ead5c
    /* nop */                                                   // 0x006ead38: nop 
label_0x6ead3c:
    a0 = 0x14;                                                  // 0x006ead3c: addiu $a0, $zero, 0x14
label_0x6ead40:
    a1 = 0xd9;                                                  // 0x006ead40: addiu $a1, $zero, 0xd9
    a2 = 0x23;                                                  // 0x006ead44: addiu $a2, $zero, 0x23
    a3 = 0;                                                     // 0x006ead48: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ead4c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ead50: move $t0, $zero
    goto label_0x6eadf8;                                        // 0x006ead54: b 0x6eadf8
    v0 = 0;                                                     // 0x006ead58: move $v0, $zero
label_0x6ead5c:
    func_006d1960();  // 6d1960                                 // 0x006ead5c: jal 0x6d1960
    a0 = s1;                                                    // 0x006ead60: move $a0, $s1
    v0 = v0 << 3;                                               // 0x006ead64: sll $v0, $v0, 3
    v0 = (v0 < 0x201) ? 1 : 0;                                  // 0x006ead68: slti $v0, $v0, 0x201
    if (v0 == 0) goto label_0x6eada4;                           // 0x006ead6c: beqz $v0, 0x6eada4
    a0 = s0 + 0x30;                                             // 0x006ead70: addiu $a0, $s0, 0x30
    func_006eaaf0();  // 6eaaf0                                 // 0x006ead74: jal 0x6eaaf0
    a1 = s1;                                                    // 0x006ead78: move $a1, $s1
    if (v0 == 0) goto label_0x6eadf8;                           // 0x006ead7c: beqz $v0, 0x6eadf8
    v0 = 0;                                                     // 0x006ead80: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x006ead84: lw $v0, 0x2c($s0)
    if (v0 != 0) goto label_0x6eadf8;                           // 0x006ead88: bnez $v0, 0x6eadf8
    v0 = 1;                                                     // 0x006ead8c: addiu $v0, $zero, 1
    a0 = s0 + 0x2c;                                             // 0x006ead90: addiu $a0, $s0, 0x2c
    func_006eaaf0();  // 6eaaf0                                 // 0x006ead94: jal 0x6eaaf0
    a1 = s1;                                                    // 0x006ead98: move $a1, $s1
    goto label_0x6eace8;                                        // 0x006ead9c: b 0x6eace8
    /* nop */                                                   // 0x006eada0: nop 
label_0x6eada4:
    a0 = s0 + 0x2c;                                             // 0x006eada4: addiu $a0, $s0, 0x2c
    func_006eaaf0();  // 6eaaf0                                 // 0x006eada8: jal 0x6eaaf0
    a1 = s1;                                                    // 0x006eadac: move $a1, $s1
    v1 = v0;                                                    // 0x006eadb0: move $v1, $v0
label_0x6eadb4:
    if (v1 == 0) goto label_0x6eadf8;                           // 0x006eadb4: beqz $v1, 0x6eadf8
    v0 = 0;                                                     // 0x006eadb8: move $v0, $zero
    goto label_0x6eadf8;                                        // 0x006eadbc: b 0x6eadf8
    v0 = 1;                                                     // 0x006eadc0: addiu $v0, $zero, 1
    goto label_0x6eadf4;                                        // 0x006eadc4: b 0x6eadf4
    *(uint32_t*)((s0) + 0x3c) = s1;                             // 0x006eadc8: sw $s1, 0x3c($s0)
    v0 = *(int32_t*)((s2) + 0x110);                             // 0x006eadcc: lw $v0, 0x110($s2)
    if (v0 != 0) { a0 = *(int32_t*)((s2) + 0x110); goto label_0x6eadec; }  // 0x006eadd0: bnezl $v0, 0x6eadec
    /* (delay slot executed only when the branch above is taken) */  // 0x006eadd4: lw $a0, 0x110($s2)
    func_006f7f90();  // 6f7f90                                 // 0x006eadd8: jal 0x6f7f90
    a0 = 0;                                                     // 0x006eaddc: move $a0, $zero
    if (v0 == 0) goto label_0x6eacf0;                           // 0x006eade0: beqz $v0, 0x6eacf0
    *(uint32_t*)((s2) + 0x110) = v0;                            // 0x006eade4: sw $v0, 0x110($s2)
    a0 = *(int32_t*)((s2) + 0x110);                             // 0x006eade8: lw $a0, 0x110($s2)
label_0x6eadec:
    func_006f83b8();  // 6f83b8                                 // 0x006eadec: jal 0x6f83b8
    a1 = s1;                                                    // 0x006eadf0: move $a1, $s1
label_0x6eadf4:
    v0 = 1;                                                     // 0x006eadf4: addiu $v0, $zero, 1
label_0x6eadf8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eadf8: ld $ra, 0x30($sp)
label_0x6eadfc:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eadfc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eae00: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eae04: ld $s0, 0($sp)
    return;                                                     // 0x006eae08: jr $ra
    sp = sp + 0x40;                                             // 0x006eae0c: addiu $sp, $sp, 0x40
}