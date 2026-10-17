void func_006be238() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006be238: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006be23c: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006be240: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006be244: sd $s2, 0x20($sp)
    s2 = t1;                                                    // 0x006be248: move $s2, $t1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006be24c: sd $s3, 0x28($sp)
    s3 = t3;                                                    // 0x006be250: move $s3, $t3
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006be254: sd $s4, 0x30($sp)
    s4 = t2;                                                    // 0x006be258: move $s4, $t2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006be25c: sd $s5, 0x38($sp)
    s5 = t0;                                                    // 0x006be260: move $s5, $t0
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006be264: sd $fp, 0x50($sp)
    fp = a0;                                                    // 0x006be268: move $fp, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006be26c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006be270: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006be274: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006be278: sd $ra, 0x58($sp)
    goto label_0x6be440;                                        // 0x006be27c: b 0x6be440
    *(uint32_t*)(sp) = a3;                                      // 0x006be280: sw $a3, 0($sp)
    /* nop */                                                   // 0x006be284: nop 
label_0x6be288:
    s0 = *(int32_t*)(s1);                                       // 0x006be288: lw $s0, 0($s1)
    s6 = s1 + 8;                                                // 0x006be28c: addiu $s6, $s1, 8
    s1 = *(int32_t*)((s1) + 4);                                 // 0x006be290: lw $s1, 4($s1)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006be294: sw $v0, 4($sp)
    s7 = 0;                                                     // 0x006be298: move $s7, $zero
    /* nop */                                                   // 0x006be29c: nop 
label_0x6be2a0:
    func_006c90c8();  // 6c90c8                                 // 0x006be2a0: jal 0x6c90c8
    a0 = *(int32_t*)((sp) + 0x60);                              // 0x006be2a4: lw $a0, 0x60($sp)
    v1 = v0;                                                    // 0x006be2a8: move $v1, $v0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6be470; }  // 0x006be2ac: bnezl $v1, 0x6be470
    /* (delay slot executed only when the branch above is taken) */  // 0x006be2b0: ld $s0, 0x10($sp)
    v0 = 1;                                                     // 0x006be2b4: addiu $v0, $zero, 1
    if (s7 != v0) goto label_0x6be2e4;                          // 0x006be2b8: bne $s7, $v0, 0x6be2e4
    a0 = s3;                                                    // 0x006be2bc: move $a0, $s3
    a1 = s4;                                                    // 0x006be2c0: move $a1, $s4
    a2 = s5;                                                    // 0x006be2c4: move $a2, $s5
    func_006bf6b0();  // 6bf6b0                                 // 0x006be2c8: jal 0x6bf6b0
    a3 = s2;                                                    // 0x006be2cc: move $a3, $s2
    v1 = v0;                                                    // 0x006be2d0: move $v1, $v0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6be470; }  // 0x006be2d4: bnezl $v1, 0x6be470
    /* (delay slot executed only when the branch above is taken) */  // 0x006be2d8: ld $s0, 0x10($sp)
    s0 = s0 + -1;                                               // 0x006be2dc: addiu $s0, $s0, -1
label_0x6be2e0:
    s7 = 0;                                                     // 0x006be2e0: move $s7, $zero
label_0x6be2e4:
    if (s0 <= 0) goto label_0x6be334;                           // 0x006be2e4: blez $s0, 0x6be334
    a0 = s2;                                                    // 0x006be2e8: move $a0, $s2
    a1 = s4;                                                    // 0x006be2ec: move $a1, $s4
    a2 = s5;                                                    // 0x006be2f0: move $a2, $s5
    func_006bf6b0();  // 6bf6b0                                 // 0x006be2f4: jal 0x6bf6b0
    a3 = s3;                                                    // 0x006be2f8: move $a3, $s3
    a0 = s3;                                                    // 0x006be2fc: move $a0, $s3
    v1 = v0;                                                    // 0x006be300: move $v1, $v0
    a1 = s4;                                                    // 0x006be304: move $a1, $s4
    a2 = s5;                                                    // 0x006be308: move $a2, $s5
    if (v1 != 0) goto label_0x6be46c;                           // 0x006be30c: bnez $v1, 0x6be46c
    a3 = s2;                                                    // 0x006be310: move $a3, $s2
    s0 = s0 + -1;                                               // 0x006be314: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6be334;                           // 0x006be318: blez $s0, 0x6be334
    s7 = 1;                                                     // 0x006be31c: addiu $s7, $zero, 1
    func_006bf6b0();  // 6bf6b0                                 // 0x006be320: jal 0x6bf6b0
    /* nop */                                                   // 0x006be324: nop 
    v1 = v0;                                                    // 0x006be328: move $v1, $v0
    if (v1 == 0) { s0 = s0 + -1; goto label_0x6be2e0; }         // 0x006be32c: beqzl $v1, 0x6be2e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006be330: addiu $s0, $s0, -1
label_0x6be334:
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6be470; }  // 0x006be334: bnezl $v1, 0x6be470
    /* (delay slot executed only when the branch above is taken) */  // 0x006be338: ld $s0, 0x10($sp)
    if (s1 == 0) goto label_0x6be3bc;                           // 0x006be33c: beqz $s1, 0x6be3bc
    v0 = s1 + -1;                                               // 0x006be340: addiu $v0, $s1, -1
    if (s7 != 0) goto label_0x6be388;                           // 0x006be344: bnez $s7, 0x6be388
    s1 = v0 >> 1;                                               // 0x006be348: sra $s1, $v0, 1
    a0 = s1 << 1;                                               // 0x006be34c: sll $a0, $s1, 1
    a1 = s2;                                                    // 0x006be350: move $a1, $s2
    a0 = a0 + s1;                                               // 0x006be354: addu $a0, $a0, $s1
    a2 = s4;                                                    // 0x006be358: move $a2, $s4
    a0 = a0 << 2;                                               // 0x006be35c: sll $a0, $a0, 2
    a3 = s5;                                                    // 0x006be360: move $a3, $s5
    a0 = fp + a0;                                               // 0x006be364: addu $a0, $fp, $a0
    func_006bf8b0();  // 6bf8b0                                 // 0x006be368: jal 0x6bf8b0
    t0 = s3;                                                    // 0x006be36c: move $t0, $s3
    v1 = v0;                                                    // 0x006be370: move $v1, $v0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6be470; }  // 0x006be374: bnezl $v1, 0x6be470
    /* (delay slot executed only when the branch above is taken) */  // 0x006be378: ld $s0, 0x10($sp)
    goto label_0x6be3bc;                                        // 0x006be37c: b 0x6be3bc
    s7 = 1;                                                     // 0x006be380: addiu $s7, $zero, 1
    /* nop */                                                   // 0x006be384: nop 
label_0x6be388:
    a0 = s1 << 1;                                               // 0x006be388: sll $a0, $s1, 1
    a1 = s3;                                                    // 0x006be38c: move $a1, $s3
    a0 = a0 + s1;                                               // 0x006be390: addu $a0, $a0, $s1
    a2 = s4;                                                    // 0x006be394: move $a2, $s4
    a0 = a0 << 2;                                               // 0x006be398: sll $a0, $a0, 2
    a3 = s5;                                                    // 0x006be39c: move $a3, $s5
    a0 = fp + a0;                                               // 0x006be3a0: addu $a0, $fp, $a0
    func_006bf8b0();  // 6bf8b0                                 // 0x006be3a4: jal 0x6bf8b0
    t0 = s2;                                                    // 0x006be3a8: move $t0, $s2
    v1 = v0;                                                    // 0x006be3ac: move $v1, $v0
    if (v1 != 0) goto label_0x6be470;                           // 0x006be3b0: bnez $v1, 0x6be470
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006be3b4: ld $s0, 0x10($sp)
    s7 = 0;                                                     // 0x006be3b8: move $s7, $zero
label_0x6be3bc:
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006be3bc: lw $a0, 4($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006be3c0: lw $a1, 0($sp)
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006be3c4: slt $v0, $a0, $a1
    if (v0 == 0) goto label_0x6be3e4;                           // 0x006be3c8: beqz $v0, 0x6be3e4
    a0 = a0 + 2;                                                // 0x006be3cc: addiu $a0, $a0, 2
    s0 = *(int32_t*)(s6);                                       // 0x006be3d0: lw $s0, 0($s6)
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006be3d4: sw $a0, 4($sp)
    s1 = *(int32_t*)((s6) + 4);                                 // 0x006be3d8: lw $s1, 4($s6)
    if (s0 != 0) goto label_0x6be2a0;                           // 0x006be3dc: bnez $s0, 0x6be2a0
    s6 = s6 + 8;                                                // 0x006be3e0: addiu $s6, $s6, 8
label_0x6be3e4:
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6be470; }  // 0x006be3e4: bnezl $v1, 0x6be470
    /* (delay slot executed only when the branch above is taken) */  // 0x006be3e8: ld $s0, 0x10($sp)
    if (s7 != 0) goto label_0x6be410;                           // 0x006be3ec: bnez $s7, 0x6be410
    a1 = s4;                                                    // 0x006be3f0: move $a1, $s4
    a0 = s2;                                                    // 0x006be3f4: move $a0, $s2
    a2 = s5;                                                    // 0x006be3f8: move $a2, $s5
    func_006bf550();  // 6bf550                                 // 0x006be3fc: jal 0x6bf550
    a3 = s3;                                                    // 0x006be400: move $a3, $s3
    goto label_0x6be46c;                                        // 0x006be404: b 0x6be46c
    v1 = v0;                                                    // 0x006be408: move $v1, $v0
    /* nop */                                                   // 0x006be40c: nop 
label_0x6be410:
    a2 = s5;                                                    // 0x006be410: move $a2, $s5
    a0 = s3;                                                    // 0x006be414: move $a0, $s3
    func_006bf550();  // 6bf550                                 // 0x006be418: jal 0x6bf550
    a3 = s2;                                                    // 0x006be41c: move $a3, $s2
    v1 = v0;                                                    // 0x006be420: move $v1, $v0
    if (v1 != 0) goto label_0x6be470;                           // 0x006be424: bnez $v1, 0x6be470
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006be428: ld $s0, 0x10($sp)
    a0 = s2;                                                    // 0x006be42c: move $a0, $s2
    func_006bd118();  // 6bd118                                 // 0x006be430: jal 0x6bd118
    a1 = s3;                                                    // 0x006be434: move $a1, $s3
    goto label_0x6be46c;                                        // 0x006be438: b 0x6be46c
    v1 = v0;                                                    // 0x006be43c: move $v1, $v0
label_0x6be440:
    func_006c90c8();  // 6c90c8                                 // 0x006be440: jal 0x6c90c8
    a0 = *(int32_t*)((sp) + 0x60);                              // 0x006be444: lw $a0, 0x60($sp)
    v1 = v0;                                                    // 0x006be448: move $v1, $v0
    if (v1 != 0) goto label_0x6be470;                           // 0x006be44c: bnez $v1, 0x6be470
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006be450: ld $s0, 0x10($sp)
    a0 = fp;                                                    // 0x006be454: move $a0, $fp
    func_006bd118();  // 6bd118                                 // 0x006be458: jal 0x6bd118
    a1 = s2;                                                    // 0x006be45c: move $a1, $s2
    v1 = v0;                                                    // 0x006be460: move $v1, $v0
    if (v1 == 0) goto label_0x6be288;                           // 0x006be464: beqz $v1, 0x6be288
    v0 = 2;                                                     // 0x006be468: addiu $v0, $zero, 2
label_0x6be46c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006be46c: ld $s0, 0x10($sp)
label_0x6be470:
    v0 = v1;                                                    // 0x006be470: move $v0, $v1
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006be474: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006be478: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006be47c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006be480: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006be484: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006be488: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006be48c: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006be490: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006be494: ld $ra, 0x58($sp)
    return;                                                     // 0x006be498: jr $ra
    sp = sp + 0x60;                                             // 0x006be49c: addiu $sp, $sp, 0x60
}