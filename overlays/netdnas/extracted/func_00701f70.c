void func_00701f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00701f70: addiu $sp, $sp, -0x60
    v0 = 2;                                                     // 0x00701f74: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00701f78: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00701f7c: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00701f80: sd $s6, 0x40($sp)
    s6 = t0;                                                    // 0x00701f84: move $s6, $t0
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00701f88: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x00701f8c: sd $fp, 0x50($sp)
    fp = t1;                                                    // 0x00701f90: move $fp, $t1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00701f94: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00701f98: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00701f9c: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00701fa0: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00701fa4: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00701fa8: sd $ra, 0x58($sp)
    *(uint32_t*)((sp) + 4) = a2;                                // 0x00701fac: sw $a2, 4($sp)
    *(uint32_t*)(a2) = 0;                                       // 0x00701fb0: sw $zero, 0($a2)
    s2 = *(int32_t*)((s0) + 0x6c);                              // 0x00701fb4: lw $s2, 0x6c($s0)
    v1 = *(int32_t*)((s0) + 0x64);                              // 0x00701fb8: lw $v1, 0x64($s0)
    *(uint32_t*)(sp) = 0;                                       // 0x00701fbc: sw $zero, 0($sp)
    s7 = s2 + fp;                                               // 0x00701fc0: addu $s7, $s2, $fp
    *(uint32_t*)((sp) + 8) = t3;                                // 0x00701fc4: sw $t3, 8($sp)
    if (v1 != v0) goto label_0x702008;                          // 0x00701fc8: bne $v1, $v0, 0x702008
    s1 = *(int32_t*)((s0) + 0x74);                              // 0x00701fcc: lw $s1, 0x74($s0)
    v1 = ((unsigned)a3 < (unsigned)fp) ? 1 : 0;                 // 0x00701fd0: sltu $v1, $a3, $fp
    if (v1 != 0) goto label_0x702158;                           // 0x00701fd4: bnez $v1, 0x702158
    v0 = 0x218;                                                 // 0x00701fd8: addiu $v0, $zero, 0x218
    a3 = a1;                                                    // 0x00701fdc: move $a3, $a1
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x00701fe0: lw $a1, 0x48($s0)
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x00701fe4: lw $a2, 0x58($s0)
    t1 = s6;                                                    // 0x00701fe8: move $t1, $s6
    t0 = *(int32_t*)((sp) + 4);                                 // 0x00701fec: lw $t0, 4($sp)
    t2 = fp;                                                    // 0x00701ff0: move $t2, $fp
    func_00702a80();  // 702a80                                 // 0x00701ff4: jal 0x702a80
    a0 = s0 + 0x10;                                             // 0x00701ff8: addiu $a0, $s0, 0x10
    goto label_0x70215c;                                        // 0x00701ffc: b 0x70215c
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00702000: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x00702004: nop 
label_0x702008:
    v0 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00702008: sltiu $v0, $v1, 1
    v0 = s1 - v0;                                               // 0x0070200c: subu $v0, $s1, $v0
    v0 = ((unsigned)v0 < (unsigned)s7) ? 1 : 0;                 // 0x00702010: sltu $v0, $v0, $s7
    if (v0 != 0) { v0 = ((unsigned)0 < (unsigned)v1) ? 1 : 0; goto label_0x702048; }  // 0x00702014: bnezl $v0, 0x702048
    /* (delay slot executed only when the branch above is taken) */  // 0x00702018: sltu $v0, $zero, $v1
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x0070201c: lw $a0, 0x70($s0)
    a1 = s6;                                                    // 0x00702020: move $a1, $s6
    a2 = fp;                                                    // 0x00702024: move $a2, $fp
    func_007142b0();  // 7142b0                                 // 0x00702028: jal 0x7142b0
    a0 = a0 + s2;                                               // 0x0070202c: addu $a0, $a0, $s2
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x00702030: lw $v1, 0x6c($s0)
    v0 = 0;                                                     // 0x00702034: move $v0, $zero
    v1 = v1 + fp;                                               // 0x00702038: addu $v1, $v1, $fp
    goto label_0x702158;                                        // 0x0070203c: b 0x702158
    *(uint32_t*)((s0) + 0x6c) = v1;                             // 0x00702040: sw $v1, 0x6c($s0)
    /* nop */                                                   // 0x00702044: nop 
label_0x702048:
    if (s1 == 0) { /* break (trap) */ goto label_0x702050; }    // 0x00702048: beqzl $s1, 0x702050
    /* (delay slot executed only when the branch above is taken) */  // 0x0070204c: break 0, 7
label_0x702050:
    s4 = s7 - v0;                                               // 0x00702050: subu $s4, $s7, $v0
    lo = (unsigned)s4 / (unsigned)s1; hi = (unsigned)s4 % (unsigned)s1;  // 0x00702054: divu $zero, $s4, $s1
    v1 = lo;                                                    // 0x00702058: mflo $v1
    s4 = lo = (uint64_t)v1 * s1; hi = high32;                   // 0x0070205c: mult $s4, $v1, $s1
    a0 = ((unsigned)a3 < (unsigned)s4) ? 1 : 0;                 // 0x00702060: sltu $a0, $a3, $s4
    if (a0 != 0) goto label_0x702158;                           // 0x00702064: bnez $a0, 0x702158
    v0 = 0x218;                                                 // 0x00702068: addiu $v0, $zero, 0x218
    s5 = a1;                                                    // 0x0070206c: move $s5, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x00702070: sw $zero, 0($sp)
    if (s2 == 0) goto label_0x7020d8;                           // 0x00702074: beqz $s2, 0x7020d8
    s3 = s6;                                                    // 0x00702078: move $s3, $s6
    s3 = *(int32_t*)((s0) + 0x70);                              // 0x0070207c: lw $s3, 0x70($s0)
    a1 = s6;                                                    // 0x00702080: move $a1, $s6
    a2 = s1 - s2;                                               // 0x00702084: subu $a2, $s1, $s2
    func_007142b0();  // 7142b0                                 // 0x00702088: jal 0x7142b0
    a0 = s3 + s2;                                               // 0x0070208c: addu $a0, $s3, $s2
    a0 = s0 + 0x10;                                             // 0x00702090: addiu $a0, $s0, 0x10
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x00702094: lw $a1, 0x48($s0)
    t1 = s3;                                                    // 0x00702098: move $t1, $s3
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x0070209c: lw $a2, 0x58($s0)
    a3 = s5;                                                    // 0x007020a0: move $a3, $s5
    t3 = *(int32_t*)((sp) + 8);                                 // 0x007020a4: lw $t3, 8($sp)
    t0 = sp;                                                    // 0x007020a8: move $t0, $sp
    func_00702a80();  // 702a80                                 // 0x007020ac: jal 0x702a80
    t2 = s1;                                                    // 0x007020b0: move $t2, $s1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70215c; }  // 0x007020b4: bnezl $v0, 0x70215c
    /* (delay slot executed only when the branch above is taken) */  // 0x007020b8: ld $s0, 0x10($sp)
    v0 = s6 + s1;                                               // 0x007020bc: addu $v0, $s6, $s1
    v1 = *(int32_t*)(sp);                                       // 0x007020c0: lw $v1, 0($sp)
    s3 = v0 - s2;                                               // 0x007020c4: subu $s3, $v0, $s2
    v0 = *(int32_t*)((sp) + 4);                                 // 0x007020c8: lw $v0, 4($sp)
    s5 = s5 + v1;                                               // 0x007020cc: addu $s5, $s5, $v1
    goto label_0x7020dc;                                        // 0x007020d0: b 0x7020dc
    *(uint32_t*)(v0) = v1;                                      // 0x007020d4: sw $v1, 0($v0)
label_0x7020d8:
    v1 = 0;                                                     // 0x007020d8: move $v1, $zero
label_0x7020dc:
    v0 = ((unsigned)v1 < (unsigned)s4) ? 1 : 0;                 // 0x007020dc: sltu $v0, $v1, $s4
    if (v0 == 0) { v0 = ((unsigned)s4 < (unsigned)s7) ? 1 : 0; goto label_0x702130; }  // 0x007020e0: beqzl $v0, 0x702130
    /* (delay slot executed only when the branch above is taken) */  // 0x007020e4: sltu $v0, $s4, $s7
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x007020e8: lw $a1, 0x48($s0)
    a3 = s5;                                                    // 0x007020ec: move $a3, $s5
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x007020f0: lw $a2, 0x58($s0)
    t1 = s3;                                                    // 0x007020f4: move $t1, $s3
    t3 = *(int32_t*)((sp) + 8);                                 // 0x007020f8: lw $t3, 8($sp)
    t2 = s4 - v1;                                               // 0x007020fc: subu $t2, $s4, $v1
    a0 = s0 + 0x10;                                             // 0x00702100: addiu $a0, $s0, 0x10
    func_00702a80();  // 702a80                                 // 0x00702104: jal 0x702a80
    t0 = sp;                                                    // 0x00702108: move $t0, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70215c; }  // 0x0070210c: bnezl $v0, 0x70215c
    /* (delay slot executed only when the branch above is taken) */  // 0x00702110: ld $s0, 0x10($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00702114: lw $v1, 4($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x00702118: lw $a0, 4($sp)
    v0 = *(int32_t*)(v1);                                       // 0x0070211c: lw $v0, 0($v1)
    v1 = *(int32_t*)(sp);                                       // 0x00702120: lw $v1, 0($sp)
    v0 = v0 + v1;                                               // 0x00702124: addu $v0, $v0, $v1
    *(uint32_t*)(a0) = v0;                                      // 0x00702128: sw $v0, 0($a0)
    v0 = ((unsigned)s4 < (unsigned)s7) ? 1 : 0;                 // 0x0070212c: sltu $v0, $s4, $s7
label_0x702130:
    if (v0 == 0) { *(uint32_t*)((s0) + 0x6c) = 0; goto label_0x702154; }  // 0x00702130: beqzl $v0, 0x702154
    /* (delay slot executed only when the branch above is taken) */  // 0x00702134: sw $zero, 0x6c($s0)
    s2 = s7 - s4;                                               // 0x00702138: subu $s2, $s7, $s4
    a1 = s6 + fp;                                               // 0x0070213c: addu $a1, $s6, $fp
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x00702140: lw $a0, 0x70($s0)
    a1 = a1 - s2;                                               // 0x00702144: subu $a1, $a1, $s2
    func_007142b0();  // 7142b0                                 // 0x00702148: jal 0x7142b0
    a2 = s2;                                                    // 0x0070214c: move $a2, $s2
    *(uint32_t*)((s0) + 0x6c) = s2;                             // 0x00702150: sw $s2, 0x6c($s0)
label_0x702154:
    v0 = 0;                                                     // 0x00702154: move $v0, $zero
label_0x702158:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00702158: ld $s0, 0x10($sp)
label_0x70215c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070215c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00702160: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00702164: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00702168: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0070216c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00702170: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00702174: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x00702178: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0070217c: ld $ra, 0x58($sp)
    return;                                                     // 0x00702180: jr $ra
    sp = sp + 0x60;                                             // 0x00702184: addiu $sp, $sp, 0x60
}