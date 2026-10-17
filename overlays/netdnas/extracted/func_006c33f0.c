void func_006c33f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c33f0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c33f4: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c33f8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c33fc: sd $s1, 0x10($sp)
    s3 = a2;                                                    // 0x006c3400: move $s3, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c3404: sd $ra, 0x60($sp)
    s1 = a1;                                                    // 0x006c3408: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c340c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c3410: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c3414: sd $s0, 0($sp)
    s2 = *(int32_t*)((s1) + 4);                                 // 0x006c3418: lw $s2, 4($s1)
    s4 = *(int32_t*)((s3) + 4);                                 // 0x006c341c: lw $s4, 4($s3)
    v0 = (s2 < s4) ? 1 : 0;                                     // 0x006c3420: slt $v0, $s2, $s4
    if (v0 == 0) goto label_0x6c3440;                           // 0x006c3424: beqz $v0, 0x6c3440
    s5 = a0;                                                    // 0x006c3428: move $s5, $a0
    v0 = s1;                                                    // 0x006c342c: move $v0, $s1
    s1 = s3;                                                    // 0x006c3430: move $s1, $s3
    s3 = v0;                                                    // 0x006c3434: move $s3, $v0
    s2 = *(int32_t*)((s1) + 4);                                 // 0x006c3438: lw $s2, 4($s1)
    s4 = *(int32_t*)((s3) + 4);                                 // 0x006c343c: lw $s4, 4($s3)
label_0x6c3440:
    v0 = *(int32_t*)((s5) + 8);                                 // 0x006c3440: lw $v0, 8($s5)
    a1 = s2 + 1;                                                // 0x006c3444: addiu $a1, $s2, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c3448: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c346c;                           // 0x006c344c: beqz $v0, 0x6c346c
    /* nop */                                                   // 0x006c3450: nop 
    func_006c4698();  // 6c4698                                 // 0x006c3454: jal 0x6c4698
    a0 = s5;                                                    // 0x006c3458: move $a0, $s5
    if (v0 != 0) { *(uint32_t*)((s5) + 4) = s2; goto label_0x6c347c; }  // 0x006c345c: bnezl $v0, 0x6c347c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3460: sw $s2, 4($s5)
    goto label_0x6c3538;                                        // 0x006c3464: b 0x6c3538
    v0 = 0;                                                     // 0x006c3468: move $v0, $zero
label_0x6c346c:
    if (s5 != 0) { *(uint32_t*)((s5) + 4) = s2; goto label_0x6c347c; }  // 0x006c346c: bnezl $s5, 0x6c347c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3470: sw $s2, 4($s5)
    goto label_0x6c3538;                                        // 0x006c3474: b 0x6c3538
    v0 = 0;                                                     // 0x006c3478: move $v0, $zero
label_0x6c347c:
    a3 = s4;                                                    // 0x006c347c: move $a3, $s4
    s0 = *(int32_t*)(s5);                                       // 0x006c3480: lw $s0, 0($s5)
    s1 = *(int32_t*)(s1);                                       // 0x006c3484: lw $s1, 0($s1)
    a2 = *(int32_t*)(s3);                                       // 0x006c3488: lw $a2, 0($s3)
    a0 = s0;                                                    // 0x006c348c: move $a0, $s0
    func_006c6c48();  // 6c6c48                                 // 0x006c3490: jal 0x6c6c48
    a1 = s1;                                                    // 0x006c3494: move $a1, $s1
    v1 = s4 << 3;                                               // 0x006c3498: sll $v1, $s4, 3
    a0 = v0;                                                    // 0x006c349c: move $a0, $v0
    s1 = s1 + v1;                                               // 0x006c34a0: addu $s1, $s1, $v1
    a3 = s4;                                                    // 0x006c34a4: move $a3, $s4
    if (a0 == 0) goto label_0x6c3504;                           // 0x006c34a8: beqz $a0, 0x6c3504
    s0 = s0 + v1;                                               // 0x006c34ac: addu $s0, $s0, $v1
label_0x6c34b0:
    v0 = (a3 < s2) ? 1 : 0;                                     // 0x006c34b0: slt $v0, $a3, $s2
    if (v0 == 0) goto label_0x6c34e8;                           // 0x006c34b4: beqz $v0, 0x6c34e8
    /* nop */                                                   // 0x006c34b8: nop 
    v1 = *(int64_t*)(s1);                                       // 0x006c34bc: ld $v1, 0($s1)
    a3 = a3 + 1;                                                // 0x006c34c0: addiu $a3, $a3, 1
    s1 = s1 + 8;                                                // 0x006c34c4: addiu $s1, $s1, 8
    v0 = v1 + 1;                                                // 0x006c34c8: daddiu $v0, $v1, 1
    *(uint64_t*)(s0) = v0;                                      // 0x006c34cc: sd $v0, 0($s0)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c34d0: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x6c34b0;                           // 0x006c34d4: bnez $v0, 0x6c34b0
    s0 = s0 + 8;                                                // 0x006c34d8: addiu $s0, $s0, 8
    v0 = (a3 < s2) ? 1 : 0;                                     // 0x006c34dc: slt $v0, $a3, $s2
    if (v0 != 0) goto label_0x6c3504;                           // 0x006c34e0: bnez $v0, 0x6c3504
    a0 = 0;                                                     // 0x006c34e4: move $a0, $zero
label_0x6c34e8:
    if (a0 == 0) goto label_0x6c3504;                           // 0x006c34e8: beqz $a0, 0x6c3504
    v0 = 1;                                                     // 0x006c34ec: addiu $v0, $zero, 1
    *(uint64_t*)(s0) = v0;                                      // 0x006c34f0: sd $v0, 0($s0)
    s0 = s0 + 8;                                                // 0x006c34f4: addiu $s0, $s0, 8
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006c34f8: lw $v0, 4($s5)
    v0 = v0 + 1;                                                // 0x006c34fc: addiu $v0, $v0, 1
    *(uint32_t*)((s5) + 4) = v0;                                // 0x006c3500: sw $v0, 4($s5)
label_0x6c3504:
    if (s0 == s1) goto label_0x6c3534;                          // 0x006c3504: beq $s0, $s1, 0x6c3534
    v0 = (a3 < s2) ? 1 : 0;                                     // 0x006c3508: slt $v0, $a3, $s2
    if (v0 == 0) goto label_0x6c3538;                           // 0x006c350c: beqz $v0, 0x6c3538
    v0 = 1;                                                     // 0x006c3510: addiu $v0, $zero, 1
    a3 = s2 - a3;                                               // 0x006c3514: subu $a3, $s2, $a3
label_0x6c3518:
    v0 = *(int64_t*)(s1);                                       // 0x006c3518: ld $v0, 0($s1)
    a3 = a3 + -1;                                               // 0x006c351c: addiu $a3, $a3, -1
    s1 = s1 + 8;                                                // 0x006c3520: addiu $s1, $s1, 8
    *(uint64_t*)(s0) = v0;                                      // 0x006c3524: sd $v0, 0($s0)
    s0 = s0 + 8;                                                // 0x006c3528: addiu $s0, $s0, 8
    if (a3 != 0) goto label_0x6c3518;                           // 0x006c352c: bnez $a3, 0x6c3518
    /* nop */                                                   // 0x006c3530: nop 
label_0x6c3534:
    v0 = 1;                                                     // 0x006c3534: addiu $v0, $zero, 1
label_0x6c3538:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c3538: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c353c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c3540: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c3544: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c3548: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c354c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c3550: ld $s0, 0($sp)
    return;                                                     // 0x006c3554: jr $ra
    sp = sp + 0x70;                                             // 0x006c3558: addiu $sp, $sp, 0x70
}