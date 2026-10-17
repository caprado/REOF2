void func_005aa550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aa550: addiu $sp, $sp, -0x20
    v1 = 0x48 << 16;                                            // 0x005aa554: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005aa558: sd $ra, 0x10($sp)
    at = 0x3b << 16;                                            // 0x005aa55c: lui $at, 0x3b
    *(vec128_t*)(sp) = s0;                                      // 0x005aa560: sq $s0, 0($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005aa564: addiu $v1, $v1, -0x42d0
    a2 = g_003b31f4;  // Global at 0x003b31f4                   // 0x005aa568: lbu $a2, 0x31f4($at)
    s0 = a0;                                                    // 0x005aa56c: move $s0, $a0
    at = 0x3b << 16;                                            // 0x005aa570: lui $at, 0x3b
    a0 = a2 << 4;                                               // 0x005aa574: sll $a0, $a2, 4
    a1 = g_003b31f5;  // Global at 0x003b31f5                   // 0x005aa578: lbu $a1, 0x31f5($at)
    a0 = a0 + a2;                                               // 0x005aa57c: addu $a0, $a0, $a2
    a0 = a0 << 8;                                               // 0x005aa580: sll $a0, $a0, 8
    if (a1 != 0) goto label_0x5aa5d8;                           // 0x005aa584: bnez $a1, 0x5aa5d8
    a2 = v1 + a0;                                               // 0x005aa588: addu $a2, $v1, $a0
    at = 0x3b << 16;                                            // 0x005aa58c: lui $at, 0x3b
    v0 = -1;                                                    // 0x005aa590: addiu $v0, $zero, -1
    a0 = g_003b31d3;  // Global at 0x003b31d3                   // 0x005aa594: lbu $a0, 0x31d3($at)
    v1 = a0 << 4;                                               // 0x005aa598: sll $v1, $a0, 4
    at = 0x31 << 16;                                            // 0x005aa59c: lui $at, 0x31
    a0 = v1 + a0;                                               // 0x005aa5a0: addu $a0, $v1, $a0
    g_003134cd = v0;  // Global at 0x003134cd                   // 0x005aa5a4: sb $v0, 0x34cd($at)
    v1 = a0 << 2;                                               // 0x005aa5a8: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x005aa5ac: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x005aa5b0: subu $v1, $v1, $a0
    v0 = 0x003b3203;  // v0 + 0x3203                            // 0x005aa5b4: addiu $v0, $v0, 0x3203
    v1 = v1 << 3;                                               // 0x005aa5b8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005aa5bc: addu $v0, $v0, $v1
    func_0068d9d0();  // 68d9d0                                 // 0x005aa5c0: jal 0x68d9d0
    a0 = *(uint8_t*)(v0);                                       // 0x005aa5c4: lbu $a0, 0($v0)
    func_00545800();  // 545800                                 // 0x005aa5c8: jal 0x545800
    a0 = s0;                                                    // 0x005aa5cc: move $a0, $s0
    goto label_0x5aa6ac;                                        // 0x005aa5d0: b 0x5aa6ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005aa5d4: ld $ra, 0x10($sp)
label_0x5aa5d8:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005aa5d8: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x005aa5dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5aa6a8;                          // 0x005aa5e0: beq $a0, $v1, 0x5aa6a8
    /* nop */                                                   // 0x005aa5e4: nop 
    if (a0 == 0) goto label_0x5aa5f8;                           // 0x005aa5e8: beqz $a0, 0x5aa5f8
    /* nop */                                                   // 0x005aa5ec: nop 
    goto label_0x5aa6a8;                                        // 0x005aa5f0: b 0x5aa6a8
    /* nop */                                                   // 0x005aa5f4: nop 
label_0x5aa5f8:
    if (a2 == 0) goto label_0x5aa69c;                           // 0x005aa5f8: beqz $a2, 0x5aa69c
    /* nop */                                                   // 0x005aa5fc: nop 
    if (a1 != v1) goto label_0x5aa610;                          // 0x005aa600: bne $a1, $v1, 0x5aa610
    a3 = *(int16_t*)((a2) + 0x92);                              // 0x005aa604: lh $a3, 0x92($a2)
    v1 = a3 + 0x7fff;                                           // 0x005aa608: addiu $v1, $a3, 0x7fff
    a3 = v1 + 1;                                                // 0x005aa60c: addiu $a3, $v1, 1
label_0x5aa610:
    a2 = 0x72 << 16;                                            // 0x005aa610: lui $a2, 0x72
    a1 = 0x31 << 16;                                            // 0x005aa614: lui $a1, 0x31
    a2 = 0x00719920;  // a2 + -0x66e0                           // 0x005aa618: addiu $a2, $a2, -0x66e0
    a0 = 0x72 << 16;                                            // 0x005aa61c: lui $a0, 0x72
    FPU_F3 = *(float*)(a2);  // Load float                      // 0x005aa620: lwc1 $f3, 0($a2)
    v1 = 0x31 << 16;                                            // 0x005aa624: lui $v1, 0x31
    FPU_F2 = *(float*)((a2) + 4);  // Load float                // 0x005aa628: lwc1 $f2, 4($a2)
    a1 = 0x003132ec;  // a1 + 0x32ec                            // 0x005aa62c: addiu $a1, $a1, 0x32ec
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x005aa630: lwc1 $f1, 8($a2)
    a0 = 0x00719930;  // a0 + -0x66d0                           // 0x005aa634: addiu $a0, $a0, -0x66d0
    FPU_F0 = *(float*)((a2) + 0xc);  // Load float              // 0x005aa638: lwc1 $f0, 0xc($a2)
    v1 = 0x0031330c;  // v1 + 0x330c                            // 0x005aa63c: addiu $v1, $v1, 0x330c
    at = 0x31 << 16;                                            // 0x005aa640: lui $at, 0x31
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005aa644: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005aa648: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005aa64c: swc1 $f1, 8($a1)
    *(float*)((a1) + 0xc) = FPU_F0;  // Store float             // 0x005aa650: swc1 $f0, 0xc($a1)
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x005aa654: lwc1 $f3, 0($a0)
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x005aa658: lwc1 $f2, 4($a0)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005aa65c: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x005aa660: lwc1 $f0, 0xc($a0)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x005aa664: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x005aa668: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x005aa66c: swc1 $f1, 8($v1)
    *(float*)((v1) + 0xc) = FPU_F0;  // Store float             // 0x005aa670: swc1 $f0, 0xc($v1)
    g_00313460 = a3;  // Global at 0x00313460                   // 0x005aa674: sw $a3, 0x3460($at)
    at = 0x31 << 16;                                            // 0x005aa678: lui $at, 0x31
    v1 = g_0024b0c4;  // Global at 0x0024b0c4 (gp-0x602c)       // 0x005aa67c: lhu $v1, -0x602c($gp)
    g_00313304 = 0;  // Global at 0x00313304                    // 0x005aa680: sw $zero, 0x3304($at)
    at = 0x31 << 16;                                            // 0x005aa684: lui $at, 0x31
    g_00313300 = 0;  // Global at 0x00313300                    // 0x005aa688: sw $zero, 0x3300($at)
    at = 0x31 << 16;                                            // 0x005aa68c: lui $at, 0x31
    g_003132fc = 0;  // Global at 0x003132fc                    // 0x005aa690: sw $zero, 0x32fc($at)
    at = 0x31 << 16;                                            // 0x005aa694: lui $at, 0x31
    g_0031345c = v1;  // Global at 0x0031345c                   // 0x005aa698: sw $v1, 0x345c($at)
label_0x5aa69c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005aa69c: lbu $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x005aa6a0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005aa6a4: sb $v1, 8($s0)
label_0x5aa6a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005aa6a8: ld $ra, 0x10($sp)
label_0x5aa6ac:
    s0 = *(vec128_t*)(sp);                                      // 0x005aa6ac: lq $s0, 0($sp)
    return;                                                     // 0x005aa6b0: jr $ra
    sp = sp + 0x20;                                             // 0x005aa6b4: addiu $sp, $sp, 0x20
}