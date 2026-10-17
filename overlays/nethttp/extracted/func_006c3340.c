void func_006c3340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c3340: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c3344: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c3348: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c334c: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c3350: move $s3, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c3354: sd $ra, 0x50($sp)
    s2 = a1;                                                    // 0x006c3358: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c335c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c3360: sd $s0, 0($sp)
    s0 = *(int32_t*)((s2) + 4);                                 // 0x006c3364: lw $s0, 4($s2)
    s1 = *(int32_t*)((s3) + 4);                                 // 0x006c3368: lw $s1, 4($s3)
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006c336c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6c33a8;                           // 0x006c3370: bnez $v0, 0x6c33a8
    s4 = a0;                                                    // 0x006c3374: move $s4, $a0
    v0 = *(int32_t*)((s4) + 8);                                 // 0x006c3378: lw $v0, 8($s4)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c337c: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6c33a0;                           // 0x006c3380: beqz $v0, 0x6c33a0
    a0 = s4;                                                    // 0x006c3384: move $a0, $s4
    func_006c4478();  // 6c4478                                 // 0x006c3388: jal 0x6c4478
    a1 = s0;                                                    // 0x006c338c: move $a1, $s0
    if (v0 != 0) { a1 = *(int32_t*)(s2); goto label_0x6c33b0; } // 0x006c3390: bnezl $v0, 0x6c33b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3394: lw $a1, 0($s2)
    goto label_0x6c34d8;                                        // 0x006c3398: b 0x6c34d8
    v0 = 0;                                                     // 0x006c339c: move $v0, $zero
label_0x6c33a0:
    if (s4 != 0) { a1 = *(int32_t*)(s2); goto label_0x6c33b0; } // 0x006c33a0: bnezl $s4, 0x6c33b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c33a4: lw $a1, 0($s2)
label_0x6c33a8:
    goto label_0x6c34d8;                                        // 0x006c33a8: b 0x6c34d8
    v0 = 0;                                                     // 0x006c33ac: move $v0, $zero
label_0x6c33b0:
    v0 = 0;                                                     // 0x006c33b0: move $v0, $zero
    a2 = *(int32_t*)(s3);                                       // 0x006c33b4: lw $a2, 0($s3)
    t0 = 0;                                                     // 0x006c33b8: move $t0, $zero
    if (s1 <= 0) goto label_0x6c3414;                           // 0x006c33bc: blez $s1, 0x6c3414
    t1 = *(int32_t*)(s4);                                       // 0x006c33c0: lw $t1, 0($s4)
    t0 = s1;                                                    // 0x006c33c4: move $t0, $s1
label_0x6c33c8:
    a3 = *(int64_t*)(a1);                                       // 0x006c33c8: ld $a3, 0($a1)
    a0 = *(int64_t*)(a2);                                       // 0x006c33cc: ld $a0, 0($a2)
    a1 = a1 + 8;                                                // 0x006c33d0: addiu $a1, $a1, 8
    if (v0 == 0) goto label_0x6c33f0;                           // 0x006c33d4: beqz $v0, 0x6c33f0
    a2 = a2 + 8;                                                // 0x006c33d8: addiu $a2, $a2, 8
    v0 = ((unsigned)a0 < (unsigned)a3) ? 1 : 0;                 // 0x006c33dc: sltu $v0, $a0, $a3
    v1 = a3 - a0;  // 64-bit                                    // 0x006c33e0: dsubu $v1, $a3, $a0
    v0 = v0 ^ 1;                                                // 0x006c33e4: xori $v0, $v0, 1
    goto label_0x6c3400;                                        // 0x006c33e8: b 0x6c3400
    a3 = v1 + -1;                                               // 0x006c33ec: daddiu $a3, $v1, -1
label_0x6c33f0:
    v0 = ((unsigned)a3 < (unsigned)a0) ? 1 : 0;                 // 0x006c33f0: sltu $v0, $a3, $a0
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c33f4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c33f8: dsra32 $v0, $v0, 0
    a3 = a3 - a0;  // 64-bit                                    // 0x006c33fc: dsubu $a3, $a3, $a0
label_0x6c3400:
    *(uint64_t*)(t1) = a3;                                      // 0x006c3400: sd $a3, 0($t1)
    t0 = t0 + -1;                                               // 0x006c3404: addiu $t0, $t0, -1
    if (t0 != 0) goto label_0x6c33c8;                           // 0x006c3408: bnez $t0, 0x6c33c8
    t1 = t1 + 8;                                                // 0x006c340c: addiu $t1, $t1, 8
    t0 = s1;                                                    // 0x006c3410: move $t0, $s1
label_0x6c3414:
    if (v0 == 0) goto label_0x6c344c;                           // 0x006c3414: beqz $v0, 0x6c344c
    /* nop */                                                   // 0x006c3418: nop 
    /* nop */                                                   // 0x006c341c: nop 
label_0x6c3420:
    v0 = (t0 < s0) ? 1 : 0;                                     // 0x006c3420: slt $v0, $t0, $s0
    if (v0 == 0) goto label_0x6c344c;                           // 0x006c3424: beqz $v0, 0x6c344c
    /* nop */                                                   // 0x006c3428: nop 
    a3 = *(int64_t*)(a1);                                       // 0x006c342c: ld $a3, 0($a1)
    t0 = t0 + 1;                                                // 0x006c3430: addiu $t0, $t0, 1
    a1 = a1 + 8;                                                // 0x006c3434: addiu $a1, $a1, 8
    a0 = a3 + -1;                                               // 0x006c3438: daddiu $a0, $a3, -1
    *(uint64_t*)(t1) = a0;                                      // 0x006c343c: sd $a0, 0($t1)
    v0 = ((unsigned)a0 < (unsigned)a3) ? 1 : 0;                 // 0x006c3440: sltu $v0, $a0, $a3
    if (v0 == 0) goto label_0x6c3420;                           // 0x006c3444: beqz $v0, 0x6c3420
    t1 = t1 + 8;                                                // 0x006c3448: addiu $t1, $t1, 8
label_0x6c344c:
    if (t1 == a1) goto label_0x6c34c8;                          // 0x006c344c: beq $t1, $a1, 0x6c34c8
    v0 = t0;                                                    // 0x006c3450: move $v0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c3454: slt $v0, $v0, $s0
    goto label_0x6c347c;                                        // 0x006c3458: b 0x6c347c
    t0 = t0 + 1;                                                // 0x006c345c: addiu $t0, $t0, 1
label_0x6c3460:
    v1 = *(int64_t*)((a1) + 0x18);                              // 0x006c3460: ld $v1, 0x18($a1)
    v0 = t0;                                                    // 0x006c3464: move $v0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c3468: slt $v0, $v0, $s0
    a1 = a1 + 0x20;                                             // 0x006c346c: addiu $a1, $a1, 0x20
    *(uint64_t*)((t1) + 0x18) = v1;                             // 0x006c3470: sd $v1, 0x18($t1)
    t0 = t0 + 1;                                                // 0x006c3474: addiu $t0, $t0, 1
    t1 = t1 + 0x20;                                             // 0x006c3478: addiu $t1, $t1, 0x20
label_0x6c347c:
    if (v0 == 0) goto label_0x6c34c8;                           // 0x006c347c: beqz $v0, 0x6c34c8
    v0 = t0;                                                    // 0x006c3480: move $v0, $t0
    v1 = *(int64_t*)(a1);                                       // 0x006c3484: ld $v1, 0($a1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c3488: slt $v0, $v0, $s0
    t0 = t0 + 1;                                                // 0x006c348c: addiu $t0, $t0, 1
    if (v0 == 0) goto label_0x6c34c8;                           // 0x006c3490: beqz $v0, 0x6c34c8
    *(uint64_t*)(t1) = v1;                                      // 0x006c3494: sd $v1, 0($t1)
    v1 = *(int64_t*)((a1) + 8);                                 // 0x006c3498: ld $v1, 8($a1)
    v0 = t0;                                                    // 0x006c349c: move $v0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c34a0: slt $v0, $v0, $s0
    t0 = t0 + 1;                                                // 0x006c34a4: addiu $t0, $t0, 1
    if (v0 == 0) goto label_0x6c34c8;                           // 0x006c34a8: beqz $v0, 0x6c34c8
    *(uint64_t*)((t1) + 8) = v1;                                // 0x006c34ac: sd $v1, 8($t1)
    v1 = *(int64_t*)((a1) + 0x10);                              // 0x006c34b0: ld $v1, 0x10($a1)
    v0 = t0;                                                    // 0x006c34b4: move $v0, $t0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c34b8: slt $v0, $v0, $s0
    t0 = t0 + 1;                                                // 0x006c34bc: addiu $t0, $t0, 1
    if (v0 != 0) goto label_0x6c3460;                           // 0x006c34c0: bnez $v0, 0x6c3460
    *(uint64_t*)((t1) + 0x10) = v1;                             // 0x006c34c4: sd $v1, 0x10($t1)
label_0x6c34c8:
    *(uint32_t*)((s4) + 4) = s0;                                // 0x006c34c8: sw $s0, 4($s4)
    func_006c42d8();  // 6c42d8                                 // 0x006c34cc: jal 0x6c42d8
    a0 = s4;                                                    // 0x006c34d0: move $a0, $s4
    v0 = 1;                                                     // 0x006c34d4: addiu $v0, $zero, 1
label_0x6c34d8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c34d8: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c34dc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c34e0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c34e4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c34e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c34ec: ld $s0, 0($sp)
    return;                                                     // 0x006c34f0: jr $ra
    sp = sp + 0x60;                                             // 0x006c34f4: addiu $sp, $sp, 0x60
}