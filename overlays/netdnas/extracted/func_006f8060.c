void func_006f8060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f8060: addiu $sp, $sp, -0x60
    a2 = 0xe;                                                   // 0x006f8064: addiu $a2, $zero, 0xe
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f8068: sd $s4, 0x40($sp)
    t0 = 0x119;                                                 // 0x006f806c: addiu $t0, $zero, 0x119
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f8070: sd $s2, 0x20($sp)
    s4 = 0x75 << 16;                                            // 0x006f8074: lui $s4, 0x75
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8078: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f807c: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006f8080: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006f8084: move $s1, $a0
    s0 = 0x0074f6c8;  // s4 + -0x938                            // 0x006f8088: addiu $s0, $s4, -0x938
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f808c: sd $s3, 0x30($sp)
    a0 = s2 + 0x98;                                             // 0x006f8090: addiu $a0, $s2, 0x98
    a1 = 1;                                                     // 0x006f8094: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006f8098: sd $ra, 0x50($sp)
    func_006dfe68();  // 6dfe68                                 // 0x006f809c: jal 0x6dfe68
    a3 = s0;                                                    // 0x006f80a0: move $a3, $s0
    s3 = 0;                                                     // 0x006f80a4: move $s3, $zero
    a2 = s0;                                                    // 0x006f80a8: move $a2, $s0
    a0 = 9;                                                     // 0x006f80ac: addiu $a0, $zero, 9
    a1 = 0xc;                                                   // 0x006f80b0: addiu $a1, $zero, 0xc
    func_006dfe38();  // 6dfe38                                 // 0x006f80b4: jal 0x6dfe38
    a3 = 0x11b;                                                 // 0x006f80b8: addiu $a3, $zero, 0x11b
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f80bc: lw $a0, 0x1c($s1)
    func_006d58f8();  // 6d58f8                                 // 0x006f80c0: jal 0x6d58f8
    a1 = s2;                                                    // 0x006f80c4: move $a1, $s2
    if (v0 == 0) goto label_0x6f80e0;                           // 0x006f80c8: beqz $v0, 0x6f80e0
    a1 = s2;                                                    // 0x006f80cc: move $a1, $s2
    func_006f82c8();  // 6f82c8                                 // 0x006f80d0: jal 0x6f82c8
    a0 = v0;                                                    // 0x006f80d4: move $a0, $v0
    goto label_0x6f8170;                                        // 0x006f80d8: b 0x6f8170
    a2 = 0x0074f6c8;  // s4 + -0x938                            // 0x006f80dc: addiu $a2, $s4, -0x938
label_0x6f80e0:
    func_006f88e0();  // 6f88e0                                 // 0x006f80e0: jal 0x6f88e0
    a0 = s1;                                                    // 0x006f80e4: move $a0, $s1
    s3 = 1;                                                     // 0x006f80e8: addiu $s3, $zero, 1
    a0 = s1;                                                    // 0x006f80ec: move $a0, $s1
    a1 = 0x2b;                                                  // 0x006f80f0: addiu $a1, $zero, 0x2b
    a2 = 0;                                                     // 0x006f80f4: move $a2, $zero
    func_006ed638();  // 6ed638                                 // 0x006f80f8: jal 0x6ed638
    a3 = 0;                                                     // 0x006f80fc: move $a3, $zero
    if (v0 <= 0) goto label_0x6f816c;                           // 0x006f8100: blez $v0, 0x6f816c
    a0 = s1;                                                    // 0x006f8104: move $a0, $s1
    goto label_0x6f8120;                                        // 0x006f8108: b 0x6f8120
    a1 = 0x14;                                                  // 0x006f810c: addiu $a1, $zero, 0x14
label_0x6f8110:
    v0 = v0 + 1;                                                // 0x006f8110: addiu $v0, $v0, 1
    *(uint32_t*)((s1) + 0x6c) = v0;                             // 0x006f8114: sw $v0, 0x6c($s1)
    a0 = s1;                                                    // 0x006f8118: move $a0, $s1
label_0x6f811c:
    a1 = 0x14;                                                  // 0x006f811c: addiu $a1, $zero, 0x14
label_0x6f8120:
    a2 = 0;                                                     // 0x006f8120: move $a2, $zero
    func_006ed638();  // 6ed638                                 // 0x006f8124: jal 0x6ed638
    a3 = 0;                                                     // 0x006f8128: move $a3, $zero
    s0 = v0;                                                    // 0x006f812c: move $s0, $v0
    a0 = s1;                                                    // 0x006f8130: move $a0, $s1
    a1 = 0x2b;                                                  // 0x006f8134: addiu $a1, $zero, 0x2b
    a2 = 0;                                                     // 0x006f8138: move $a2, $zero
    func_006ed638();  // 6ed638                                 // 0x006f813c: jal 0x6ed638
    a3 = 0;                                                     // 0x006f8140: move $a3, $zero
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006f8144: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6f8170;                           // 0x006f8148: beqz $v0, 0x6f8170
    a2 = s4 + -0x938;                                           // 0x006f814c: addiu $a2, $s4, -0x938
    a1 = *(int32_t*)((s1) + 0x2c);                              // 0x006f8150: lw $a1, 0x2c($s1)
    if (a1 == 0) goto label_0x6f811c;                           // 0x006f8154: beqz $a1, 0x6f811c
    a0 = s1;                                                    // 0x006f8158: move $a0, $s1
    func_006f8238();  // 6f8238                                 // 0x006f815c: jal 0x6f8238
    a0 = s1;                                                    // 0x006f8160: move $a0, $s1
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x6c); goto label_0x6f8110; }  // 0x006f8164: bnezl $v0, 0x6f8110
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8168: lw $v0, 0x6c($s1)
label_0x6f816c:
    a2 = s4 + -0x938;                                           // 0x006f816c: addiu $a2, $s4, -0x938
label_0x6f8170:
    a0 = 0xa;                                                   // 0x006f8170: addiu $a0, $zero, 0xa
    a1 = 0xc;                                                   // 0x006f8174: addiu $a1, $zero, 0xc
    func_006dfe38();  // 6dfe38                                 // 0x006f8178: jal 0x6dfe38
    a3 = 0x13f;                                                 // 0x006f817c: addiu $a3, $zero, 0x13f
    v0 = s3;                                                    // 0x006f8180: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006f8184: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f8188: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f818c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f8190: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8194: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8198: ld $s0, 0($sp)
    return;                                                     // 0x006f819c: jr $ra
    sp = sp + 0x60;                                             // 0x006f81a0: addiu $sp, $sp, 0x60
}