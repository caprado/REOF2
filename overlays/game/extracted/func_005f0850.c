void func_005f0850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f0850: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005f0854: sd $ra, 0($sp)
    if (a1 == 0) goto label_0x5f08b4;                           // 0x005f0858: beqz $a1, 0x5f08b4
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x005f085c: lw $v0, 0x24($a0)
    if (v0 == 0) goto label_0x5f089c;                           // 0x005f0860: beqz $v0, 0x5f089c
    /* nop */                                                   // 0x005f0864: nop 
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x005f0868: lwc1 $f1, 0xbec($a0)
    v0 = 0x44fa << 16;                                          // 0x005f086c: lui $v0, 0x44fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f0870: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f0874: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f0878: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f089c;                         // 0x005f087c: bc1f 0x5f089c
    /* nop */                                                   // 0x005f0880: nop 
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x005f0884: lh $v0, 0xbf4($a0)
    at = (v0 < 0x6000) ? 1 : 0;                                 // 0x005f0888: slti $at, $v0, 0x6000
    if (at == 0) goto label_0x5f089c;                           // 0x005f088c: beqz $at, 0x5f089c
    at = (v0 < -0x5fff) ? 1 : 0;                                // 0x005f0890: slti $at, $v0, -0x5fff
    if (at == 0) goto label_0x5f08ac;                           // 0x005f0894: beqz $at, 0x5f08ac
    v1 = 1;                                                     // 0x005f0898: addiu $v1, $zero, 1
label_0x5f089c:
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f089c: lw $v0, -0x5fe4($gp)
    v1 = 0;                                                     // 0x005f08a0: move $v1, $zero
    goto label_0x5f08b8;                                        // 0x005f08a4: b 0x5f08b8
    *(uint8_t*)((v0) + 0x40) = 0;                               // 0x005f08a8: sb $zero, 0x40($v0)
label_0x5f08ac:
    goto label_0x5f08b8;                                        // 0x005f08ac: b 0x5f08b8
    /* nop */                                                   // 0x005f08b0: nop 
label_0x5f08b4:
    v1 = 0;                                                     // 0x005f08b4: move $v1, $zero
label_0x5f08b8:
    if (v1 == 0) goto label_0x5f08ec;                           // 0x005f08b8: beqz $v1, 0x5f08ec
    /* nop */                                                   // 0x005f08bc: nop 
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f08c0: lw $v0, -0x5fe4($gp)
    v1 = 0x1200;                                                // 0x005f08c4: addiu $v1, $zero, 0x1200
    *(uint16_t*)((v0) + 0x52) = v1;                             // 0x005f08c8: sh $v1, 0x52($v0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f08cc: lw $v0, -0x5fe4($gp)
    *(uint16_t*)((v0) + 0x4c) = v1;                             // 0x005f08d0: sh $v1, 0x4c($v0)
    v1 = *(int16_t*)((a0) + 0xbf4);                             // 0x005f08d4: lh $v1, 0xbf4($a0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f08d8: lw $v0, -0x5fe4($gp)
    *(uint16_t*)((v0) + 0x54) = v1;                             // 0x005f08dc: sh $v1, 0x54($v0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f08e0: lw $v0, -0x5fe4($gp)
    goto label_0x5f0918;                                        // 0x005f08e4: b 0x5f0918
    *(uint16_t*)((v0) + 0x56) = 0;                              // 0x005f08e8: sh $zero, 0x56($v0)
label_0x5f08ec:
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f08ec: lw $v0, -0x5fe4($gp)
    v1 = 0x1200;                                                // 0x005f08f0: addiu $v1, $zero, 0x1200
    *(uint16_t*)((v0) + 0x52) = v1;                             // 0x005f08f4: sh $v1, 0x52($v0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f08f8: lw $v0, -0x5fe4($gp)
    *(uint16_t*)((v0) + 0x4c) = v1;                             // 0x005f08fc: sh $v1, 0x4c($v0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0900: lw $v0, -0x5fe4($gp)
    *(uint16_t*)((v0) + 0x54) = 0;                              // 0x005f0904: sh $zero, 0x54($v0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0908: lw $v0, -0x5fe4($gp)
    *(uint16_t*)((v0) + 0x56) = 0;                              // 0x005f090c: sh $zero, 0x56($v0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0910: lw $v0, -0x5fe4($gp)
    *(uint8_t*)((v0) + 0x40) = 0;                               // 0x005f0914: sb $zero, 0x40($v0)
label_0x5f0918:
    a1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0918: lw $a1, -0x5fe4($gp)
    v0 = *(uint8_t*)((a1) + 0x40);                              // 0x005f091c: lbu $v0, 0x40($a1)
    if (v0 != 0) goto label_0x5f0938;                           // 0x005f0920: bnez $v0, 0x5f0938
    v0 = 8;                                                     // 0x005f0924: addiu $v0, $zero, 8
    v1 = 1;                                                     // 0x005f0928: addiu $v1, $zero, 1
    *(uint16_t*)((a1) + 0x44) = v0;                             // 0x005f092c: sh $v0, 0x44($a1)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0930: lw $v0, -0x5fe4($gp)
    *(uint8_t*)((v0) + 0x40) = v1;                              // 0x005f0934: sb $v1, 0x40($v0)
label_0x5f0938:
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0938: lw $v1, -0x5fe4($gp)
    a1 = sp + 0x18;                                             // 0x005f093c: addiu $a1, $sp, 0x18
    v0 = *(int16_t*)((v1) + 0x52);                              // 0x005f0940: lh $v0, 0x52($v1)
    *(uint16_t*)((sp) + 0x18) = v0;                             // 0x005f0944: sh $v0, 0x18($sp)
    v0 = *(int16_t*)((v1) + 0x54);                              // 0x005f0948: lh $v0, 0x54($v1)
    *(uint16_t*)((sp) + 0x1a) = v0;                             // 0x005f094c: sh $v0, 0x1a($sp)
    v0 = *(int16_t*)((v1) + 0x56);                              // 0x005f0950: lh $v0, 0x56($v1)
    func_005f0970();  // 5f0970                                 // 0x005f0954: jal 0x5f0970
    *(uint16_t*)((sp) + 0x1c) = v0;                             // 0x005f0958: sh $v0, 0x1c($sp)
    ra = *(int64_t*)(sp);                                       // 0x005f095c: ld $ra, 0($sp)
    return;                                                     // 0x005f0960: jr $ra
    sp = sp + 0x20;                                             // 0x005f0964: addiu $sp, $sp, 0x20
}