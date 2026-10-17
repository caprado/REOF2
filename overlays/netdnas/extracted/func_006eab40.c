void func_006eab40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006eab40: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006eab44: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006eab48: sd $s2, 0x70($sp)
    fp = a1;                                                    // 0x006eab4c: move $fp, $a1
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006eab50: sd $ra, 0xe0($sp)
    s2 = a0;                                                    // 0x006eab54: move $s2, $a0
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006eab58: sd $s7, 0xc0($sp)
    a0 = fp & 1;                                                // 0x006eab5c: andi $a0, $fp, 1
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006eab60: sd $s6, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006eab64: sd $s5, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006eab68: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006eab6c: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006eab70: sd $s1, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006eab74: sd $s0, 0x50($sp)
    a1 = *(int32_t*)((s2) + 0x54);                              // 0x006eab78: lw $a1, 0x54($s2)
    v0 = *(int32_t*)((a1) + 0x18c);                             // 0x006eab7c: lw $v0, 0x18c($a1)
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x006eab80: sw $v0, 0x48($sp)
    v1 = *(int32_t*)((a1) + 0x15c);                             // 0x006eab84: lw $v1, 0x15c($a1)
    s1 = *(int32_t*)((a1) + 0x190);                             // 0x006eab88: lw $s1, 0x190($a1)
    v0 = *(int64_t*)((v1) + 0x10);                              // 0x006eab8c: ld $v0, 0x10($v1)
    v0 = v0 << 0xc;  // 64-bit                                  // 0x006eab90: dsll $v0, $v0, 0xc
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006eab94: dsra32 $v0, $v0, 0
    v0 = v0 & 1;                                                // 0x006eab98: andi $v0, $v0, 1
    if (a0 == 0) goto label_0x6eabc4;                           // 0x006eab9c: beqz $a0, 0x6eabc4
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x006eaba0: sw $v0, 0x4c($sp)
    a0 = a1 + 0xc;                                              // 0x006eaba4: addiu $a0, $a1, 0xc
    a2 = 8;                                                     // 0x006eaba8: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x006eabac: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006eabb0: jal 0x107c70
    s0 = s2 + 0x68;                                             // 0x006eabb4: addiu $s0, $s2, 0x68
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006eabb8: lw $v1, 0x54($s2)
    goto label_0x6eabe0;                                        // 0x006eabbc: b 0x6eabe0
    v1 = v1 + 0x14;                                             // 0x006eabc0: addiu $v1, $v1, 0x14
label_0x6eabc4:
    a0 = a1 + 0x28;                                             // 0x006eabc4: addiu $a0, $a1, 0x28
    a2 = 8;                                                     // 0x006eabc8: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x006eabcc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006eabd0: jal 0x107c70
    s0 = s2 + 0x74;                                             // 0x006eabd4: addiu $s0, $s2, 0x74
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006eabd8: lw $v1, 0x54($s2)
    v1 = v1 + 0x30;                                             // 0x006eabdc: addiu $v1, $v1, 0x30
label_0x6eabe0:
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006eabe0: sw $v1, 0x40($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006eabe4: lw $v0, 8($s0)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x6eac04; }  // 0x006eabe8: bnezl $v0, 0x6eac04
    /* (delay slot executed only when the branch above is taken) */  // 0x006eabec: lw $v0, 4($s0)
    func_006d3940();  // 6d3940                                 // 0x006eabf0: jal 0x6d3940
    /* nop */                                                   // 0x006eabf4: nop 
    if (v0 == 0) goto label_0x6eae58;                           // 0x006eabf8: beqz $v0, 0x6eae58
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006eabfc: sw $v0, 8($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006eac00: lw $v0, 4($s0)
label_0x6eac04:
    if (v0 != 0) goto label_0x6eac20;                           // 0x006eac04: bnez $v0, 0x6eac20
    v0 = 0x6d << 16;                                            // 0x006eac08: lui $v0, 0x6d
    func_006d4458();  // 6d4458                                 // 0x006eac0c: jal 0x6d4458
    /* nop */                                                   // 0x006eac10: nop 
    if (v0 == 0) goto label_0x6eae58;                           // 0x006eac14: beqz $v0, 0x6eae58
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006eac18: sw $v0, 4($s0)
    v0 = 0x6d << 16;                                            // 0x006eac1c: lui $v0, 0x6d
label_0x6eac20:
    a1 = s1;                                                    // 0x006eac20: move $a1, $s1
    v0 = 0x006d44d0;  // v0 + 0x44d0                            // 0x006eac24: addiu $v0, $v0, 0x44d0
    *(uint32_t*)((s2) + 0x80) = v0;                             // 0x006eac28: sw $v0, 0x80($s2)
    func_006d1a68();  // 6d1a68                                 // 0x006eac2c: jal 0x6d1a68
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006eac30: lw $a0, 4($s0)
    if (v0 == 0) goto label_0x6eae5c;                           // 0x006eac34: beqz $v0, 0x6eae5c
    a0 = 0x14;                                                  // 0x006eac38: addiu $a0, $zero, 0x14
    func_006d4238();  // 6d4238                                 // 0x006eac3c: jal 0x6d4238
    a0 = s1;                                                    // 0x006eac40: move $a0, $s1
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006eac44: lw $v1, 8($s0)
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x006eac48: sw $v1, 0x44($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006eac4c: sw $v0, 0($s0)
    func_006d3848();  // 6d3848                                 // 0x006eac50: jal 0x6d3848
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006eac54: lw $a0, 0x44($sp)
    if (v0 == 0) goto label_0x6eae58;                           // 0x006eac58: beqz $v0, 0x6eae58
    a0 = s1;                                                    // 0x006eac5c: move $a0, $s1
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006eac60: lw $v0, 0x54($s2)
    func_006d4238();  // 6d4238                                 // 0x006eac64: jal 0x6d4238
    s0 = *(int32_t*)((v0) + 0x188);                             // 0x006eac68: lw $s0, 0x188($v0)
    s1 = v0;                                                    // 0x006eac6c: move $s1, $v0
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006eac70: lw $v0, 0x4c($sp)
    if (v0 == 0) goto label_0x6eac94;                           // 0x006eac74: beqz $v0, 0x6eac94
    /* nop */                                                   // 0x006eac78: nop 
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006eac7c: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006eac80: lw $v1, 0x15c($v0)
    a0 = *(uint8_t*)((v1) + 0x18);                              // 0x006eac84: lbu $a0, 0x18($v1)
    s3 = (int64_t)a0 << 0x20;                                   // 0x006eac88: dsll32 $s3, $a0, 0
    goto label_0x6eaca0;                                        // 0x006eac8c: b 0x6eaca0
    s3 = (int64_t)s3 >> 0x20;                                   // 0x006eac90: dsra32 $s3, $s3, 0
label_0x6eac94:
    func_006d4268();  // 6d4268                                 // 0x006eac94: jal 0x6d4268
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006eac98: lw $a0, 0x48($sp)
    s3 = v0;                                                    // 0x006eac9c: move $s3, $v0
label_0x6eaca0:
    func_006d4270();  // 6d4270                                 // 0x006eaca0: jal 0x6d4270
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006eaca4: lw $a0, 0x48($sp)
    s6 = v0;                                                    // 0x006eaca8: move $s6, $v0
    v0 = 0x12;                                                  // 0x006eacac: addiu $v0, $zero, 0x12
    if (fp == v0) goto label_0x6eacc0;                          // 0x006eacb0: beq $fp, $v0, 0x6eacc0
    v0 = 0x21;                                                  // 0x006eacb4: addiu $v0, $zero, 0x21
    if (fp != v0) goto label_0x6eacf0;                          // 0x006eacb8: bne $fp, $v0, 0x6eacf0
    v0 = s1 + s3;                                               // 0x006eacbc: addu $v0, $s1, $s3
label_0x6eacc0:
    a1 = s0;                                                    // 0x006eacc0: move $a1, $s0
    a0 = s1 << 1;                                               // 0x006eacc4: sll $a0, $s1, 1
    v0 = s3 << 1;                                               // 0x006eacc8: sll $v0, $s3, 1
    s5 = a1 + a0;                                               // 0x006eaccc: addu $s5, $a1, $a0
    a0 = a0 + v0;                                               // 0x006eacd0: addu $a0, $a0, $v0
    a2 = *(int32_t*)((s2) + 0x54);                              // 0x006eacd4: lw $a2, 0x54($s2)
    s7 = a1 + a0;                                               // 0x006eacd8: addu $s7, $a1, $a0
    v0 = s6 << 1;                                               // 0x006eacdc: sll $v0, $s6, 1
    a0 = a0 + v0;                                               // 0x006eace0: addu $a0, $a0, $v0
    s4 = a2 + 0x64;                                             // 0x006eace4: addiu $s4, $a2, 0x64
    goto label_0x6ead18;                                        // 0x006eace8: b 0x6ead18
    s0 = a2 + 0x44;                                             // 0x006eacec: addiu $s0, $a2, 0x44
label_0x6eacf0:
    v1 = s3 + s6;                                               // 0x006eacf0: addu $v1, $s3, $s6
    a0 = s1 + v0;                                               // 0x006eacf4: addu $a0, $s1, $v0
    a2 = *(int32_t*)((s2) + 0x54);                              // 0x006eacf8: lw $a2, 0x54($s2)
    s5 = s0 + a0;                                               // 0x006eacfc: addu $s5, $s0, $a0
    a1 = s0 + s1;                                               // 0x006ead00: addu $a1, $s0, $s1
    a0 = a0 + v1;                                               // 0x006ead04: addu $a0, $a0, $v1
    s4 = a2 + 0x44;                                             // 0x006ead08: addiu $s4, $a2, 0x44
    s7 = s0 + a0;                                               // 0x006ead0c: addu $s7, $s0, $a0
    s0 = a2 + 0x64;                                             // 0x006ead10: addiu $s0, $a2, 0x64
    a0 = a0 + s6;                                               // 0x006ead14: addu $a0, $a0, $s6
label_0x6ead18:
    v0 = *(int32_t*)((a2) + 0x184);                             // 0x006ead18: lw $v0, 0x184($a2)
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006ead1c: slt $v0, $v0, $a0
    if (v0 == 0) goto label_0x6ead44;                           // 0x006ead20: beqz $v0, 0x6ead44
    a0 = 0x14;                                                  // 0x006ead24: addiu $a0, $zero, 0x14
    a1 = 0x81;                                                  // 0x006ead28: addiu $a1, $zero, 0x81
    a2 = 0x9d;                                                  // 0x006ead2c: addiu $a2, $zero, 0x9d
    a3 = 0;                                                     // 0x006ead30: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ead34: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ead38: move $t0, $zero
    goto label_0x6eae74;                                        // 0x006ead3c: b 0x6eae74
    v0 = 0;                                                     // 0x006ead40: move $v0, $zero
label_0x6ead44:
    a0 = *(int32_t*)((sp) + 0x40);                              // 0x006ead44: lw $a0, 0x40($sp)
    func_00107ab8();  // 107ab8                                 // 0x006ead48: jal 0x107ab8
    a2 = s1;                                                    // 0x006ead4c: move $a2, $s1
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x006ead50: lw $v1, 0x4c($sp)
    if (v1 == 0) { v0 = *(int32_t*)((s2) + 0xb0); goto label_0x6eae10; }  // 0x006ead54: beqzl $v1, 0x6eae10
    /* (delay slot executed only when the branch above is taken) */  // 0x006ead58: lw $v0, 0xb0($s2)
    func_006d4458();  // 6d4458                                 // 0x006ead5c: jal 0x6d4458
    /* nop */                                                   // 0x006ead60: nop 
    func_006d6040();  // 6d6040                                 // 0x006ead64: jal 0x6d6040
    s1 = v0;                                                    // 0x006ead68: move $s1, $v0
    a1 = v0;                                                    // 0x006ead6c: move $a1, $v0
    func_006d1a68();  // 6d1a68                                 // 0x006ead70: jal 0x6d1a68
    a0 = s1;                                                    // 0x006ead74: move $a0, $s1
    a1 = s5;                                                    // 0x006ead78: move $a1, $s5
    a2 = s3;                                                    // 0x006ead7c: move $a2, $s3
    func_006d1b50();  // 6d1b50                                 // 0x006ead80: jal 0x6d1b50
    a0 = s1;                                                    // 0x006ead84: move $a0, $s1
    a0 = s1;                                                    // 0x006ead88: move $a0, $s1
    a1 = s4;                                                    // 0x006ead8c: move $a1, $s4
    func_006d1b50();  // 6d1b50                                 // 0x006ead90: jal 0x6d1b50
    a2 = 0x20;                                                  // 0x006ead94: addiu $a2, $zero, 0x20
    a0 = s1;                                                    // 0x006ead98: move $a0, $s1
    a1 = s0;                                                    // 0x006ead9c: move $a1, $s0
    func_006d1b50();  // 6d1b50                                 // 0x006eada0: jal 0x6d1b50
    a2 = 0x20;                                                  // 0x006eada4: addiu $a2, $zero, 0x20
    a0 = s1;                                                    // 0x006eada8: move $a0, $s1
    a1 = sp;                                                    // 0x006eadac: move $a1, $sp
    func_006d1b80();  // 6d1b80                                 // 0x006eadb0: jal 0x6d1b80
    a2 = 0;                                                     // 0x006eadb4: move $a2, $zero
    if (s6 <= 0) goto label_0x6eae04;                           // 0x006eadb8: blez $s6, 0x6eae04
    s5 = sp;                                                    // 0x006eadbc: move $s5, $sp
    a0 = s1;                                                    // 0x006eadc0: move $a0, $s1
    func_006d1a68();  // 6d1a68                                 // 0x006eadc4: jal 0x6d1a68
    a1 = 0;                                                     // 0x006eadc8: move $a1, $zero
    a1 = s4;                                                    // 0x006eadcc: move $a1, $s4
    a0 = s1;                                                    // 0x006eadd0: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006eadd4: jal 0x6d1b50
    a2 = 0x20;                                                  // 0x006eadd8: addiu $a2, $zero, 0x20
    a1 = s0;                                                    // 0x006eaddc: move $a1, $s0
    a0 = s1;                                                    // 0x006eade0: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006eade4: jal 0x6d1b50
    a2 = 0x20;                                                  // 0x006eade8: addiu $a2, $zero, 0x20
    s0 = sp + 0x20;                                             // 0x006eadec: addiu $s0, $sp, 0x20
    a0 = s1;                                                    // 0x006eadf0: move $a0, $s1
    a1 = s0;                                                    // 0x006eadf4: move $a1, $s0
    func_006d1b80();  // 6d1b80                                 // 0x006eadf8: jal 0x6d1b80
    a2 = 0;                                                     // 0x006eadfc: move $a2, $zero
    s7 = s0;                                                    // 0x006eae00: move $s7, $s0
label_0x6eae04:
    func_006d44d0();  // 6d44d0                                 // 0x006eae04: jal 0x6d44d0
    a0 = s1;                                                    // 0x006eae08: move $a0, $s1
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006eae0c: lw $v0, 0xb0($s2)
label_0x6eae10:
    a2 = s5;                                                    // 0x006eae10: move $a2, $s5
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006eae14: lw $a0, 0x44($sp)
    a3 = s7;                                                    // 0x006eae18: move $a3, $s7
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006eae1c: lw $a1, 0x48($sp)
    t0 = fp & 2;                                                // 0x006eae20: andi $t0, $fp, 2
    func_006d39c0();  // 6d39c0                                 // 0x006eae24: jal 0x6d39c0
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x006eae28: sw $zero, 4($v0)
    if (v0 == 0) goto label_0x6eae70;                           // 0x006eae2c: beqz $v0, 0x6eae70
    a0 = sp;                                                    // 0x006eae30: move $a0, $sp
    a1 = 0;                                                     // 0x006eae34: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006eae38: jal 0x107c70
    a2 = 0x20;                                                  // 0x006eae3c: addiu $a2, $zero, 0x20
    a0 = sp + 0x20;                                             // 0x006eae40: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x006eae44: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006eae48: jal 0x107c70
    a2 = 0x20;                                                  // 0x006eae4c: addiu $a2, $zero, 0x20
    goto label_0x6eae74;                                        // 0x006eae50: b 0x6eae74
    v0 = 1;                                                     // 0x006eae54: addiu $v0, $zero, 1
label_0x6eae58:
    a0 = 0x14;                                                  // 0x006eae58: addiu $a0, $zero, 0x14
label_0x6eae5c:
    a1 = 0x81;                                                  // 0x006eae5c: addiu $a1, $zero, 0x81
    a2 = 0x21;                                                  // 0x006eae60: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006eae64: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eae68: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eae6c: move $t0, $zero
label_0x6eae70:
    v0 = 0;                                                     // 0x006eae70: move $v0, $zero
label_0x6eae74:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006eae74: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006eae78: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006eae7c: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006eae80: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006eae84: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006eae88: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006eae8c: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006eae90: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006eae94: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006eae98: ld $s0, 0x50($sp)
    return;                                                     // 0x006eae9c: jr $ra
    sp = sp + 0xf0;                                             // 0x006eaea0: addiu $sp, $sp, 0xf0
}