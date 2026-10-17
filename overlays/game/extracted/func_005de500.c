void func_005de500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005de500: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005de504: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005de508: lh $v1, 0x540($a0)
    if (v1 <= 0) goto label_0x5de524;                           // 0x005de50c: blez $v1, 0x5de524
    /* nop */                                                   // 0x005de510: nop 
    v0 = *(int16_t*)((a0) + 0xc4c);                             // 0x005de514: lh $v0, 0xc4c($a0)
    v0 = (v0 < 0x3e8) ? 1 : 0;                                  // 0x005de518: slti $v0, $v0, 0x3e8
    if (v0 != 0) goto label_0x5de564;                           // 0x005de51c: bnez $v0, 0x5de564
    /* nop */                                                   // 0x005de520: nop 
label_0x5de524:
    if (v1 >= 0) goto label_0x5de530;                           // 0x005de524: bgez $v1, 0x5de530
    /* nop */                                                   // 0x005de528: nop 
    *(uint16_t*)((a0) + 0x540) = 0;                             // 0x005de52c: sh $zero, 0x540($a0)
label_0x5de530:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005de530: lbu $v1, 9($a0)
    v0 = 2;                                                     // 0x005de534: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5de554;                          // 0x005de538: bne $v1, $v0, 0x5de554
    a1 = 4;                                                     // 0x005de53c: addiu $a1, $zero, 4
    a1 = 3;                                                     // 0x005de540: addiu $a1, $zero, 3
    func_005de620();  // 5de620                                 // 0x005de544: jal 0x5de620
    a2 = a1;                                                    // 0x005de548: move $a2, $a1
    goto label_0x5de59c;                                        // 0x005de54c: b 0x5de59c
    ra = *(int64_t*)(sp);                                       // 0x005de550: ld $ra, 0($sp)
label_0x5de554:
    func_005de620();  // 5de620                                 // 0x005de554: jal 0x5de620
    a2 = 3;                                                     // 0x005de558: addiu $a2, $zero, 3
    goto label_0x5de598;                                        // 0x005de55c: b 0x5de598
    /* nop */                                                   // 0x005de560: nop 
label_0x5de564:
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x005de564: lwc1 $f1, 0xbec($a0)
    v0 = 0x4396 << 16;                                          // 0x005de568: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005de56c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005de570: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005de574: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5de590;                          // 0x005de578: bc1t 0x5de590
    a1 = 1;                                                     // 0x005de57c: addiu $a1, $zero, 1
    func_005de620();  // 5de620                                 // 0x005de580: jal 0x5de620
    a2 = 4;                                                     // 0x005de584: addiu $a2, $zero, 4
    goto label_0x5de598;                                        // 0x005de588: b 0x5de598
    /* nop */                                                   // 0x005de58c: nop 
label_0x5de590:
    func_005de340();  // 5de340                                 // 0x005de590: jal 0x5de340
    /* nop */                                                   // 0x005de594: nop 
label_0x5de598:
    ra = *(int64_t*)(sp);                                       // 0x005de598: ld $ra, 0($sp)
label_0x5de59c:
    return;                                                     // 0x005de59c: jr $ra
    sp = sp + 0x10;                                             // 0x005de5a0: addiu $sp, $sp, 0x10
}