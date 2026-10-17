void func_006bd218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bd218: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bd21c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006bd220: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006bd224: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bd228: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bd22c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bd230: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006bd234: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bd238: sd $ra, 0x30($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006bd23c: lw $v1, 4($a0)
    a2 = *(int32_t*)((a1) + 4);                                 // 0x006bd240: lw $a2, 4($a1)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x006bd244: slt $v0, $v1, $a2
    if (v0 != 0) { s0 = *(int32_t*)((a1) + 8); goto label_0x6bd268; }  // 0x006bd248: bnezl $v0, 0x6bd268
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd24c: lw $s0, 8($a1)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x006bd250: lw $s0, 8($a0)
    s4 = v1;                                                    // 0x006bd254: move $s4, $v1
    s2 = *(int32_t*)((a1) + 8);                                 // 0x006bd258: lw $s2, 8($a1)
    goto label_0x6bd274;                                        // 0x006bd25c: b 0x6bd274
    s5 = a2;                                                    // 0x006bd260: move $s5, $a2
    /* nop */                                                   // 0x006bd264: nop 
label_0x6bd268:
    s4 = a2;                                                    // 0x006bd268: move $s4, $a2
    s2 = *(int32_t*)((a0) + 8);                                 // 0x006bd26c: lw $s2, 8($a0)
    s5 = v1;                                                    // 0x006bd270: move $s5, $v1
label_0x6bd274:
    v0 = *(int32_t*)(s3);                                       // 0x006bd274: lw $v0, 0($s3)
    v0 = (v0 < s4) ? 1 : 0;                                     // 0x006bd278: slt $v0, $v0, $s4
    if (v0 == 0) { a1 = *(int32_t*)((s3) + 8); goto label_0x6bd29c; }  // 0x006bd27c: beqzl $v0, 0x6bd29c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd280: lw $a1, 8($s3)
    a0 = s4 + 1;                                                // 0x006bd284: addiu $a0, $s4, 1
    func_006beec8();  // 6beec8                                 // 0x006bd288: jal 0x6beec8
    a1 = s3;                                                    // 0x006bd28c: move $a1, $s3
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bd38c; } // 0x006bd290: bnezl $v0, 0x6bd38c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd294: ld $s0, 0($sp)
    a1 = *(int32_t*)((s3) + 8);                                 // 0x006bd298: lw $a1, 8($s3)
label_0x6bd29c:
    a2 = 0;                                                     // 0x006bd29c: move $a2, $zero
    if (s5 <= 0) goto label_0x6bd2fc;                           // 0x006bd2a0: blez $s5, 0x6bd2fc
    s1 = 0;                                                     // 0x006bd2a4: move $s1, $zero
    s1 = s5;                                                    // 0x006bd2a8: move $s1, $s5
    v1 = *(int64_t*)(s0);                                       // 0x006bd2ac: ld $v1, 0($s0)
label_0x6bd2b0:
    s0 = s0 + 8;                                                // 0x006bd2b0: addiu $s0, $s0, 8
    v0 = *(int64_t*)(s2);                                       // 0x006bd2b4: ld $v0, 0($s2)
    v0 = v0 + v1;  // 64-bit                                    // 0x006bd2b8: daddu $v0, $v0, $v1
    a0 = v0 + a2;  // 64-bit                                    // 0x006bd2bc: daddu $a0, $v0, $a2
    a2 = 0;                                                     // 0x006bd2c0: move $a2, $zero
    *(uint64_t*)(a1) = a0;                                      // 0x006bd2c4: sd $a0, 0($a1)
    a1 = a1 + 8;                                                // 0x006bd2c8: addiu $a1, $a1, 8
    a0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x006bd2cc: sltu $a0, $a0, $v0
    v1 = *(int64_t*)(s2);                                       // 0x006bd2d0: ld $v1, 0($s2)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006bd2d4: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x6bd2e8;                           // 0x006bd2d8: bnez $v0, 0x6bd2e8
    s2 = s2 + 8;                                                // 0x006bd2dc: addiu $s2, $s2, 8
    if (a0 == 0) { s1 = s1 + -1; goto label_0x6bd2f0; }         // 0x006bd2e0: beqzl $a0, 0x6bd2f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd2e4: addiu $s1, $s1, -1
label_0x6bd2e8:
    a2 = 1;                                                     // 0x006bd2e8: addiu $a2, $zero, 1
    s1 = s1 + -1;                                               // 0x006bd2ec: addiu $s1, $s1, -1
label_0x6bd2f0:
    if (s1 != 0) { v1 = *(int64_t*)(s0); goto label_0x6bd2b0; } // 0x006bd2f0: bnezl $s1, 0x6bd2b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd2f4: ld $v1, 0($s0)
    s1 = s5;                                                    // 0x006bd2f8: move $s1, $s5
label_0x6bd2fc:
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006bd2fc: slt $v0, $s1, $s4
    if (v0 == 0) { *(uint32_t*)((s3) + 4) = s1; goto label_0x6bd33c; }  // 0x006bd300: beqzl $v0, 0x6bd33c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd304: sw $s1, 4($s3)
    s1 = s4 - s1;                                               // 0x006bd308: subu $s1, $s4, $s1
    /* nop */                                                   // 0x006bd30c: nop 
label_0x6bd310:
    v0 = *(int64_t*)(s0);                                       // 0x006bd310: ld $v0, 0($s0)
    s1 = s1 + -1;                                               // 0x006bd314: addiu $s1, $s1, -1
    v0 = v0 + a2;  // 64-bit                                    // 0x006bd318: daddu $v0, $v0, $a2
    *(uint64_t*)(a1) = v0;                                      // 0x006bd31c: sd $v0, 0($a1)
    a1 = a1 + 8;                                                // 0x006bd320: addiu $a1, $a1, 8
    v1 = *(int64_t*)(s0);                                       // 0x006bd324: ld $v1, 0($s0)
    s0 = s0 + 8;                                                // 0x006bd328: addiu $s0, $s0, 8
    if (s1 != 0) goto label_0x6bd310;                           // 0x006bd32c: bnez $s1, 0x6bd310
    a2 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006bd330: sltu $a2, $v0, $v1
    s1 = s4;                                                    // 0x006bd334: move $s1, $s4
    *(uint32_t*)((s3) + 4) = s1;                                // 0x006bd338: sw $s1, 4($s3)
label_0x6bd33c:
    if (a2 == 0) goto label_0x6bd388;                           // 0x006bd33c: beqz $a2, 0x6bd388
    v0 = 0;                                                     // 0x006bd340: move $v0, $zero
    v0 = *(int32_t*)(s3);                                       // 0x006bd344: lw $v0, 0($s3)
    s1 = s1 + 1;                                                // 0x006bd348: addiu $s1, $s1, 1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006bd34c: slt $v0, $v0, $s1
    if (v0 == 0) { v0 = *(int32_t*)((s3) + 8); goto label_0x6bd370; }  // 0x006bd350: beqzl $v0, 0x6bd370
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd354: lw $v0, 8($s3)
    a0 = s1;                                                    // 0x006bd358: move $a0, $s1
    func_006bedd0();  // 6bedd0                                 // 0x006bd35c: jal 0x6bedd0
    a1 = s3;                                                    // 0x006bd360: move $a1, $s3
    if (v0 != 0) goto label_0x6bd38c;                           // 0x006bd364: bnez $v0, 0x6bd38c
    s0 = *(int64_t*)(sp);                                       // 0x006bd368: ld $s0, 0($sp)
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006bd36c: lw $v0, 8($s3)
label_0x6bd370:
    v1 = s4 << 3;                                               // 0x006bd370: sll $v1, $s4, 3
    a0 = 1;                                                     // 0x006bd374: addiu $a0, $zero, 1
    *(uint32_t*)((s3) + 4) = s1;                                // 0x006bd378: sw $s1, 4($s3)
    v1 = v1 + v0;                                               // 0x006bd37c: addu $v1, $v1, $v0
    v0 = 0;                                                     // 0x006bd380: move $v0, $zero
    *(uint64_t*)(v1) = a0;                                      // 0x006bd384: sd $a0, 0($v1)
label_0x6bd388:
    s0 = *(int64_t*)(sp);                                       // 0x006bd388: ld $s0, 0($sp)
label_0x6bd38c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bd38c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bd390: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bd394: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bd398: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006bd39c: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bd3a0: ld $ra, 0x30($sp)
    return;                                                     // 0x006bd3a4: jr $ra
    sp = sp + 0x40;                                             // 0x006bd3a8: addiu $sp, $sp, 0x40
}