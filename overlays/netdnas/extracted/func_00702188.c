void func_00702188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00702188: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x0070218c: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00702190: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00702194: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00702198: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0070219c: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007021a0: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x007021a4: move $s3, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007021a8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007021ac: sd $ra, 0x20($sp)
    v1 = *(int32_t*)((s0) + 0x64);                              // 0x007021b0: lw $v1, 0x64($s0)
    if (v1 == v0) goto label_0x7021e8;                          // 0x007021b4: beq $v1, $v0, 0x7021e8
    t3 = t1;                                                    // 0x007021b8: move $t3, $t1
    if (v1 == 0) { v1 = *(int32_t*)((s0) + 0x6c); goto label_0x7021d8; }  // 0x007021bc: beqzl $v1, 0x7021d8
    /* (delay slot executed only when the branch above is taken) */  // 0x007021c0: lw $v1, 0x6c($s0)
    v0 = 2;                                                     // 0x007021c4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x702290;                          // 0x007021c8: beq $v1, $v0, 0x702290
    v0 = 0x217;                                                 // 0x007021cc: addiu $v0, $zero, 0x217
    goto label_0x7022ac;                                        // 0x007021d0: b 0x7022ac
    s0 = *(int64_t*)(sp);                                       // 0x007021d4: ld $s0, 0($sp)
label_0x7021d8:
    if (v1 != 0) goto label_0x7022a8;                           // 0x007021d8: bnez $v1, 0x7022a8
    v0 = 0x20d;                                                 // 0x007021dc: addiu $v0, $zero, 0x20d
    goto label_0x702294;                                        // 0x007021e0: b 0x702294
    *(uint32_t*)(s3) = 0;                                       // 0x007021e4: sw $zero, 0($s3)
label_0x7021e8:
    t2 = *(int32_t*)((s0) + 0x6c);                              // 0x007021e8: lw $t2, 0x6c($s0)
    v1 = *(int32_t*)((s0) + 0x74);                              // 0x007021ec: lw $v1, 0x74($s0)
    if (t2 != v1) goto label_0x7022a8;                          // 0x007021f0: bne $t2, $v1, 0x7022a8
    v0 = 0x20d;                                                 // 0x007021f4: addiu $v0, $zero, 0x20d
    v1 = ((unsigned)a3 < (unsigned)t2) ? 1 : 0;                 // 0x007021f8: sltu $v1, $a3, $t2
    if (v1 != 0) goto label_0x7022a8;                           // 0x007021fc: bnez $v1, 0x7022a8
    v0 = 0x218;                                                 // 0x00702200: addiu $v0, $zero, 0x218
    s1 = s0 + 0x10;                                             // 0x00702204: addiu $s1, $s0, 0x10
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x00702208: lw $a1, 0x48($s0)
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x0070220c: lw $a2, 0x58($s0)
    a0 = s1;                                                    // 0x00702210: move $a0, $s1
    t1 = *(int32_t*)((s0) + 0x70);                              // 0x00702214: lw $t1, 0x70($s0)
    a3 = s2;                                                    // 0x00702218: move $a3, $s2
    func_00702a80();  // 702a80                                 // 0x0070221c: jal 0x702a80
    t0 = s3;                                                    // 0x00702220: move $t0, $s3
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x7022ac; } // 0x00702224: bnezl $v0, 0x7022ac
    /* (delay slot executed only when the branch above is taken) */  // 0x00702228: ld $s0, 0($sp)
    a3 = *(int32_t*)(s3);                                       // 0x0070222c: lw $a3, 0($s3)
    v0 = s2 + a3;                                               // 0x00702230: addu $v0, $s2, $a3
    a1 = *(uint8_t*)((v0) + -1);                                // 0x00702234: lbu $a1, -1($v0)
    if (a1 == 0) goto label_0x7022a8;                           // 0x00702238: beqz $a1, 0x7022a8
    v0 = 0x20c;                                                 // 0x0070223c: addiu $v0, $zero, 0x20c
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x00702240: lw $a2, 0x74($s0)
    v0 = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x00702244: sltu $v0, $a2, $a1
    if (v0 == 0) goto label_0x702268;                           // 0x00702248: beqz $v0, 0x702268
    a0 = a2 - a1;                                               // 0x0070224c: subu $a0, $a2, $a1
    goto label_0x7022a8;                                        // 0x00702250: b 0x7022a8
    v0 = 0x20c;                                                 // 0x00702254: addiu $v0, $zero, 0x20c
label_0x702258:
    a0 = a0 + 1;                                                // 0x00702258: addiu $a0, $a0, 1
    v1 = *(uint8_t*)(v0);                                       // 0x0070225c: lbu $v1, 0($v0)
    if (v1 != a1) goto label_0x7022a8;                          // 0x00702260: bne $v1, $a1, 0x7022a8
    v0 = 0x20c;                                                 // 0x00702264: addiu $v0, $zero, 0x20c
label_0x702268:
    v0 = ((unsigned)a0 < (unsigned)a2) ? 1 : 0;                 // 0x00702268: sltu $v0, $a0, $a2
    /* nop */                                                   // 0x0070226c: nop 
    /* nop */                                                   // 0x00702270: nop 
    if (v0 != 0) goto label_0x702258;                           // 0x00702274: bnez $v0, 0x702258
    v0 = s2 + a0;                                               // 0x00702278: addu $v0, $s2, $a0
    v0 = a3 - a1;                                               // 0x0070227c: subu $v0, $a3, $a1
    *(uint32_t*)(s3) = v0;                                      // 0x00702280: sw $v0, 0($s3)
    goto label_0x702298;                                        // 0x00702284: b 0x702298
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x00702288: sw $zero, 0x6c($s0)
    /* nop */                                                   // 0x0070228c: nop 
label_0x702290:
    *(uint32_t*)(s3) = 0;                                       // 0x00702290: sw $zero, 0($s3)
label_0x702294:
    s1 = s0 + 0x10;                                             // 0x00702294: addiu $s1, $s0, 0x10
label_0x702298:
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x00702298: lw $a2, 0x58($s0)
    a0 = s1;                                                    // 0x0070229c: move $a0, $s1
    func_00702ad0();  // 702ad0                                 // 0x007022a0: jal 0x702ad0
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x007022a4: lw $a1, 0x48($s0)
label_0x7022a8:
    s0 = *(int64_t*)(sp);                                       // 0x007022a8: ld $s0, 0($sp)
label_0x7022ac:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007022ac: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007022b0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007022b4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007022b8: ld $ra, 0x20($sp)
    return;                                                     // 0x007022bc: jr $ra
    sp = sp + 0x30;                                             // 0x007022c0: addiu $sp, $sp, 0x30
}