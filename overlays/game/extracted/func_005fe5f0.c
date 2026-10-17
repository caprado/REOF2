void func_005fe5f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005fe5f0: addiu $sp, $sp, -0x60
    v0 = 0x4248 << 16;                                          // 0x005fe5f4: lui $v0, 0x4248
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fe5f8: sd $ra, 0x10($sp)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005fe5fc: mtc1 $v0, $f3
    *(vec128_t*)(sp) = s0;                                      // 0x005fe600: sq $s0, 0($sp)
    a1 = sp + 0x30;                                             // 0x005fe604: addiu $a1, $sp, 0x30
    FPU_F0 = *(float*)((a0) + 0xd18);  // Load float            // 0x005fe608: lwc1 $f0, 0xd18($a0)
    v0 = 0x42c8 << 16;                                          // 0x005fe60c: lui $v0, 0x42c8
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x005fe610: lwc1 $f1, 0x38($a0)
    s0 = a0;                                                    // 0x005fe614: move $s0, $a0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005fe618: mtc1 $v0, $f2
    a2 = sp + 0x50;                                             // 0x005fe61c: addiu $a2, $sp, 0x50
    a3 = sp + 0x40;                                             // 0x005fe620: addiu $a3, $sp, 0x40
    t0 = -1;                                                    // 0x005fe624: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005fe628: move $t1, $zero
    t2 = sp + 0x5c;                                             // 0x005fe62c: addiu $t2, $sp, 0x5c
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005fe630: mul.s $f0, $f3, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fe634: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x005fe638: swc1 $f0, 0x20($sp)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005fe63c: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0xd1c);  // Load float            // 0x005fe640: lwc1 $f0, 0xd1c($a0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fe644: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x005fe648: swc1 $f0, 0x24($sp)
    FPU_F0 = *(float*)((a0) + 0xd20);  // Load float            // 0x005fe64c: lwc1 $f0, 0xd20($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x005fe650: lwc1 $f1, 0x40($a0)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005fe654: mul.s $f0, $f3, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fe658: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x005fe65c: swc1 $f0, 0x28($sp)
    FPU_F0 = *(float*)((a0) + 0xd18);  // Load float            // 0x005fe660: lwc1 $f0, 0xd18($a0)
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x005fe664: lwc1 $f1, 0x38($a0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005fe668: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005fe66c: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x005fe670: swc1 $f0, 0x30($sp)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005fe674: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0xd1c);  // Load float            // 0x005fe678: lwc1 $f0, 0xd1c($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005fe67c: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x005fe680: swc1 $f0, 0x34($sp)
    FPU_F0 = *(float*)((a0) + 0xd20);  // Load float            // 0x005fe684: lwc1 $f0, 0xd20($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x005fe688: lwc1 $f1, 0x40($a0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005fe68c: mul.s $f0, $f2, $f0
    a0 = sp + 0x20;                                             // 0x005fe690: addiu $a0, $sp, 0x20
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005fe694: sub.s $f0, $f1, $f0
    func_00549660();  // 549660                                 // 0x005fe698: jal 0x549660
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x005fe69c: swc1 $f0, 0x38($sp)
    if (v0 == 0) goto label_0x5fe6ec;                           // 0x005fe6a0: beqz $v0, 0x5fe6ec
    /* nop */                                                   // 0x005fe6a4: nop 
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x005fe6a8: lw $a0, 0x5c($sp)
    v1 = a0 & 1;                                                // 0x005fe6ac: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5fe6ec;                           // 0x005fe6b0: beqz $v1, 0x5fe6ec
    v1 = 0x10 << 16;                                            // 0x005fe6b4: lui $v1, 0x10
    v1 = a0 & v1;                                               // 0x005fe6b8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5fe6ec;                           // 0x005fe6bc: beqz $v1, 0x5fe6ec
    /* nop */                                                   // 0x005fe6c0: nop 
    a0 = s0 + 0x38;                                             // 0x005fe6c4: addiu $a0, $s0, 0x38
    a1 = sp + 0x50;                                             // 0x005fe6c8: addiu $a1, $sp, 0x50
    func_003434f0();  // 3434f0                                 // 0x005fe6cc: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x005fe6d0: addiu $a2, $s0, 0xd18
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005fe6d4: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fe6d8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005fe6dc: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x005fe6e0: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x005fe6e4: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x005fe6e8: swc1 $f0, 0x4c($s0)
label_0x5fe6ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fe6ec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fe6f0: lq $s0, 0($sp)
    return;                                                     // 0x005fe6f4: jr $ra
    sp = sp + 0x60;                                             // 0x005fe6f8: addiu $sp, $sp, 0x60
}