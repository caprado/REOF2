void func_006cb058() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006cb058: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006cb05c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006cb060: sd $s5, 0x50($sp)
    s6 = 0;                                                     // 0x006cb064: move $s6, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006cb068: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006cb06c: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006cb070: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006cb074: move $s4, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cb078: sd $s1, 0x10($sp)
    s3 = a1;                                                    // 0x006cb07c: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006cb080: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006cb084: move $s1, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006cb088: sd $ra, 0x70($sp)
    s0 = 0;                                                     // 0x006cb08c: move $s0, $zero
    if (s3 != 0) goto label_0x6cb0a0;                           // 0x006cb090: bnez $s3, 0x6cb0a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cb094: sd $s2, 0x20($sp)
    goto label_0x6cb204;                                        // 0x006cb098: b 0x6cb204
    v0 = 1;                                                     // 0x006cb09c: addiu $v0, $zero, 1
label_0x6cb0a0:
    func_006c9190();  // 6c9190                                 // 0x006cb0a0: jal 0x6c9190
    /* nop */                                                   // 0x006cb0a4: nop 
    func_006c2888();  // 6c2888                                 // 0x006cb0a8: jal 0x6c2888
    a0 = v0;                                                    // 0x006cb0ac: move $a0, $v0
    s2 = v0;                                                    // 0x006cb0b0: move $s2, $v0
    if (s2 == 0) goto label_0x6cb0d4;                           // 0x006cb0b4: beqz $s2, 0x6cb0d4
    a3 = s3;                                                    // 0x006cb0b8: move $a3, $s3
    a0 = s2;                                                    // 0x006cb0bc: move $a0, $s2
    a1 = 0x6c;                                                  // 0x006cb0c0: addiu $a1, $zero, 0x6c
    func_006c2e70();  // 6c2e70                                 // 0x006cb0c4: jal 0x6c2e70
    a2 = 3;                                                     // 0x006cb0c8: addiu $a2, $zero, 3
    if (v0 > 0) goto label_0x6cb0e4;                            // 0x006cb0cc: bgtz $v0, 0x6cb0e4
    v0 = 1;                                                     // 0x006cb0d0: addiu $v0, $zero, 1
label_0x6cb0d4:
    a0 = 0xb;                                                   // 0x006cb0d4: addiu $a0, $zero, 0xb
    a1 = 0xe1;                                                  // 0x006cb0d8: addiu $a1, $zero, 0xe1
    goto label_0x6cb1a8;                                        // 0x006cb0dc: b 0x6cb1a8
    a2 = 0x802;                                                 // 0x006cb0e0: addiu $a2, $zero, 0x802
label_0x6cb0e4:
    if (s5 != v0) goto label_0x6cb17c;                          // 0x006cb0e4: bne $s5, $v0, 0x6cb17c
    v0 = 2;                                                     // 0x006cb0e8: addiu $v0, $zero, 2
    goto label_0x6cb12c;                                        // 0x006cb0ec: b 0x6cb12c
    s3 = 0x6c;                                                  // 0x006cb0f0: addiu $s3, $zero, 0x6c
    /* nop */                                                   // 0x006cb0f4: nop 
label_0x6cb0f8:
    a1 = 0xe1;                                                  // 0x006cb0f8: addiu $a1, $zero, 0xe1
label_0x6cb0fc:
    a2 = 0x809;                                                 // 0x006cb0fc: addiu $a2, $zero, 0x809
    a3 = 0;                                                     // 0x006cb100: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cb104: jal 0x6d3230
    t0 = 0;                                                     // 0x006cb108: move $t0, $zero
    goto label_0x6cb1e0;                                        // 0x006cb10c: b 0x6cb1e0
    /* nop */                                                   // 0x006cb110: nop 
label_0x6cb114:
    func_006fbdc8();  // 6fbdc8                                 // 0x006cb114: jal 0x6fbdc8
    a1 = s1;                                                    // 0x006cb118: move $a1, $s1
    if (v0 == 0) goto label_0x6cb1e0;                           // 0x006cb11c: beqz $v0, 0x6cb1e0
    a0 = s1;                                                    // 0x006cb120: move $a0, $s1
    func_00700180();  // 700180                                 // 0x006cb124: jal 0x700180
    s0 = s0 + 1;                                                // 0x006cb128: addiu $s0, $s0, 1
label_0x6cb12c:
    a0 = s2;                                                    // 0x006cb12c: move $a0, $s2
    a1 = 0;                                                     // 0x006cb130: move $a1, $zero
    func_006daa78();  // 6daa78                                 // 0x006cb134: jal 0x6daa78
    a2 = 0;                                                     // 0x006cb138: move $a2, $zero
    s1 = v0;                                                    // 0x006cb13c: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s4) + 0x10); goto label_0x6cb114; }  // 0x006cb140: bnezl $s1, 0x6cb114
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb144: lw $a0, 0x10($s4)
    func_006d3440();  // 6d3440                                 // 0x006cb148: jal 0x6d3440
    /* nop */                                                   // 0x006cb14c: nop 
    v0 = v0 & 0xfff;                                            // 0x006cb150: andi $v0, $v0, 0xfff
    v0 = (int64_t)v0 << 0x20;                                   // 0x006cb154: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006cb158: dsra32 $v0, $v0, 0
    if (v0 != s3) goto label_0x6cb0f8;                          // 0x006cb15c: bne $v0, $s3, 0x6cb0f8
    a0 = 0xb;                                                   // 0x006cb160: addiu $a0, $zero, 0xb
    if (s0 <= 0) goto label_0x6cb0fc;                           // 0x006cb164: blez $s0, 0x6cb0fc
    a1 = 0xe1;                                                  // 0x006cb168: addiu $a1, $zero, 0xe1
    func_006d33e8();  // 6d33e8                                 // 0x006cb16c: jal 0x6d33e8
    s6 = s0;                                                    // 0x006cb170: move $s6, $s0
    goto label_0x6cb1e0;                                        // 0x006cb174: b 0x6cb1e0
    /* nop */                                                   // 0x006cb178: nop 
label_0x6cb17c:
    if (s5 != v0) goto label_0x6cb1cc;                          // 0x006cb17c: bne $s5, $v0, 0x6cb1cc
    a0 = 0xb;                                                   // 0x006cb180: addiu $a0, $zero, 0xb
    a0 = s2;                                                    // 0x006cb184: move $a0, $s2
    func_006fc378();  // 6fc378                                 // 0x006cb188: jal 0x6fc378
    a1 = 0;                                                     // 0x006cb18c: move $a1, $zero
    s1 = v0;                                                    // 0x006cb190: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s4) + 0x10); goto label_0x6cb1bc; }  // 0x006cb194: bnezl $s1, 0x6cb1bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb198: lw $a0, 0x10($s4)
    a0 = 0xb;                                                   // 0x006cb19c: addiu $a0, $zero, 0xb
    a1 = 0xe1;                                                  // 0x006cb1a0: addiu $a1, $zero, 0xe1
    a2 = 0x80d;                                                 // 0x006cb1a4: addiu $a2, $zero, 0x80d
label_0x6cb1a8:
    a3 = 0;                                                     // 0x006cb1a8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cb1ac: jal 0x6d3230
    t0 = 0;                                                     // 0x006cb1b0: move $t0, $zero
    goto label_0x6cb1e0;                                        // 0x006cb1b4: b 0x6cb1e0
    /* nop */                                                   // 0x006cb1b8: nop 
label_0x6cb1bc:
    func_006fbdc8();  // 6fbdc8                                 // 0x006cb1bc: jal 0x6fbdc8
    a1 = s1;                                                    // 0x006cb1c0: move $a1, $s1
    goto label_0x6cb1e0;                                        // 0x006cb1c4: b 0x6cb1e0
    s6 = v0;                                                    // 0x006cb1c8: move $s6, $v0
label_0x6cb1cc:
    a1 = 0xe1;                                                  // 0x006cb1cc: addiu $a1, $zero, 0xe1
    a2 = 0x9a;                                                  // 0x006cb1d0: addiu $a2, $zero, 0x9a
    a3 = 0;                                                     // 0x006cb1d4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cb1d8: jal 0x6d3230
    t0 = 0;                                                     // 0x006cb1dc: move $t0, $zero
label_0x6cb1e0:
    if (s1 == 0) goto label_0x6cb1f0;                           // 0x006cb1e0: beqz $s1, 0x6cb1f0
    /* nop */                                                   // 0x006cb1e4: nop 
    func_00700180();  // 700180                                 // 0x006cb1e8: jal 0x700180
    a0 = s1;                                                    // 0x006cb1ec: move $a0, $s1
label_0x6cb1f0:
    if (s2 == 0) goto label_0x6cb204;                           // 0x006cb1f0: beqz $s2, 0x6cb204
    v0 = s6;                                                    // 0x006cb1f4: move $v0, $s6
    func_006c29d0();  // 6c29d0                                 // 0x006cb1f8: jal 0x6c29d0
    a0 = s2;                                                    // 0x006cb1fc: move $a0, $s2
    v0 = s6;                                                    // 0x006cb200: move $v0, $s6
label_0x6cb204:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006cb204: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006cb208: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006cb20c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006cb210: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006cb214: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cb218: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cb21c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cb220: ld $s0, 0($sp)
    return;                                                     // 0x006cb224: jr $ra
    sp = sp + 0x80;                                             // 0x006cb228: addiu $sp, $sp, 0x80
}