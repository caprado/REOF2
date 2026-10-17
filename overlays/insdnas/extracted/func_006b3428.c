void func_006b3428() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b3428: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x006b342c: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006b3430: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b3434: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b3438: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006b343c: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b3440: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006b3444: move $s3, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b3448: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b344c: sd $ra, 0x20($sp)
    v1 = *(int32_t*)((s0) + 0x64);                              // 0x006b3450: lw $v1, 0x64($s0)
    if (v1 == v0) goto label_0x6b3488;                          // 0x006b3454: beq $v1, $v0, 0x6b3488
    t3 = t1;                                                    // 0x006b3458: move $t3, $t1
    if (v1 == 0) { v1 = *(int32_t*)((s0) + 0x6c); goto label_0x6b3478; }  // 0x006b345c: beqzl $v1, 0x6b3478
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3460: lw $v1, 0x6c($s0)
    v0 = 2;                                                     // 0x006b3464: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6b3530;                          // 0x006b3468: beq $v1, $v0, 0x6b3530
    v0 = 0x217;                                                 // 0x006b346c: addiu $v0, $zero, 0x217
    goto label_0x6b354c;                                        // 0x006b3470: b 0x6b354c
    s0 = *(int64_t*)(sp);                                       // 0x006b3474: ld $s0, 0($sp)
label_0x6b3478:
    if (v1 != 0) goto label_0x6b3548;                           // 0x006b3478: bnez $v1, 0x6b3548
    v0 = 0x20d;                                                 // 0x006b347c: addiu $v0, $zero, 0x20d
    goto label_0x6b3534;                                        // 0x006b3480: b 0x6b3534
    *(uint32_t*)(s3) = 0;                                       // 0x006b3484: sw $zero, 0($s3)
label_0x6b3488:
    t2 = *(int32_t*)((s0) + 0x6c);                              // 0x006b3488: lw $t2, 0x6c($s0)
    v1 = *(int32_t*)((s0) + 0x74);                              // 0x006b348c: lw $v1, 0x74($s0)
    if (t2 != v1) goto label_0x6b3548;                          // 0x006b3490: bne $t2, $v1, 0x6b3548
    v0 = 0x20d;                                                 // 0x006b3494: addiu $v0, $zero, 0x20d
    v1 = ((unsigned)a3 < (unsigned)t2) ? 1 : 0;                 // 0x006b3498: sltu $v1, $a3, $t2
    if (v1 != 0) goto label_0x6b3548;                           // 0x006b349c: bnez $v1, 0x6b3548
    v0 = 0x218;                                                 // 0x006b34a0: addiu $v0, $zero, 0x218
    s1 = s0 + 0x10;                                             // 0x006b34a4: addiu $s1, $s0, 0x10
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b34a8: lw $a1, 0x48($s0)
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b34ac: lw $a2, 0x58($s0)
    a0 = s1;                                                    // 0x006b34b0: move $a0, $s1
    t1 = *(int32_t*)((s0) + 0x70);                              // 0x006b34b4: lw $t1, 0x70($s0)
    a3 = s2;                                                    // 0x006b34b8: move $a3, $s2
    func_006b3d20();  // 6b3d20                                 // 0x006b34bc: jal 0x6b3d20
    t0 = s3;                                                    // 0x006b34c0: move $t0, $s3
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b354c; } // 0x006b34c4: bnezl $v0, 0x6b354c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b34c8: ld $s0, 0($sp)
    a3 = *(int32_t*)(s3);                                       // 0x006b34cc: lw $a3, 0($s3)
    v0 = s2 + a3;                                               // 0x006b34d0: addu $v0, $s2, $a3
    a1 = *(uint8_t*)((v0) + -1);                                // 0x006b34d4: lbu $a1, -1($v0)
    if (a1 == 0) goto label_0x6b3548;                           // 0x006b34d8: beqz $a1, 0x6b3548
    v0 = 0x20c;                                                 // 0x006b34dc: addiu $v0, $zero, 0x20c
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006b34e0: lw $a2, 0x74($s0)
    v0 = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x006b34e4: sltu $v0, $a2, $a1
    if (v0 == 0) goto label_0x6b3508;                           // 0x006b34e8: beqz $v0, 0x6b3508
    a0 = a2 - a1;                                               // 0x006b34ec: subu $a0, $a2, $a1
    goto label_0x6b3548;                                        // 0x006b34f0: b 0x6b3548
    v0 = 0x20c;                                                 // 0x006b34f4: addiu $v0, $zero, 0x20c
label_0x6b34f8:
    a0 = a0 + 1;                                                // 0x006b34f8: addiu $a0, $a0, 1
    v1 = *(uint8_t*)(v0);                                       // 0x006b34fc: lbu $v1, 0($v0)
    if (v1 != a1) goto label_0x6b3548;                          // 0x006b3500: bne $v1, $a1, 0x6b3548
    v0 = 0x20c;                                                 // 0x006b3504: addiu $v0, $zero, 0x20c
label_0x6b3508:
    v0 = ((unsigned)a0 < (unsigned)a2) ? 1 : 0;                 // 0x006b3508: sltu $v0, $a0, $a2
    /* nop */                                                   // 0x006b350c: nop 
    /* nop */                                                   // 0x006b3510: nop 
    if (v0 != 0) goto label_0x6b34f8;                           // 0x006b3514: bnez $v0, 0x6b34f8
    v0 = s2 + a0;                                               // 0x006b3518: addu $v0, $s2, $a0
    v0 = a3 - a1;                                               // 0x006b351c: subu $v0, $a3, $a1
    *(uint32_t*)(s3) = v0;                                      // 0x006b3520: sw $v0, 0($s3)
    goto label_0x6b3538;                                        // 0x006b3524: b 0x6b3538
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x006b3528: sw $zero, 0x6c($s0)
    /* nop */                                                   // 0x006b352c: nop 
label_0x6b3530:
    *(uint32_t*)(s3) = 0;                                       // 0x006b3530: sw $zero, 0($s3)
label_0x6b3534:
    s1 = s0 + 0x10;                                             // 0x006b3534: addiu $s1, $s0, 0x10
label_0x6b3538:
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x006b3538: lw $a2, 0x58($s0)
    a0 = s1;                                                    // 0x006b353c: move $a0, $s1
    func_006b3d70();  // 6b3d70                                 // 0x006b3540: jal 0x6b3d70
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006b3544: lw $a1, 0x48($s0)
label_0x6b3548:
    s0 = *(int64_t*)(sp);                                       // 0x006b3548: ld $s0, 0($sp)
label_0x6b354c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b354c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b3550: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b3554: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b3558: ld $ra, 0x20($sp)
    return;                                                     // 0x006b355c: jr $ra
    sp = sp + 0x30;                                             // 0x006b3560: addiu $sp, $sp, 0x30
}