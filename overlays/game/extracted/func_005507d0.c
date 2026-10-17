void func_005507d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005507d0: addiu $sp, $sp, -0x40
    v1 = 0x80;                                                  // 0x005507d4: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005507d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005507dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005507e0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005507e4: move $s1, $a0
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x005507e8: lh $a0, -0x61b0($gp)
    if (a0 == v1) goto label_0x550904;                          // 0x005507ec: beq $a0, $v1, 0x550904
    /* nop */                                                   // 0x005507f0: nop 
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x005507f4: lwc1 $f0, 0x38($s1)
    s0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x005507f8: lw $s0, -0x61a8($gp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005507fc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00550800: mfc1 $v1, $f0
    /* nop */                                                   // 0x00550804: nop 
    *(uint32_t*)((sp) + 0x38) = v1;                             // 0x00550808: sw $v1, 0x38($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0055080c: lwc1 $f0, 0x40($s1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00550810: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00550814: mfc1 $v1, $f0
    goto label_0x5508fc;                                        // 0x00550818: b 0x5508fc
    *(uint32_t*)((sp) + 0x3c) = v1;                             // 0x0055081c: sw $v1, 0x3c($sp)
label_0x550820:
    a0 = *(uint8_t*)((s0) + 0x30);                              // 0x00550820: lbu $a0, 0x30($s0)
    v1 = 0x85;                                                  // 0x00550824: addiu $v1, $zero, 0x85
    if (a0 != v1) goto label_0x5508f8;                          // 0x00550828: bne $a0, $v1, 0x5508f8
    /* nop */                                                   // 0x0055082c: nop 
    a1 = *(int32_t*)((s0) + 0x40);                              // 0x00550830: lw $a1, 0x40($s0)
    a0 = 0x47 << 16;                                            // 0x00550834: lui $a0, 0x47
    a0 = 0x004747e0;  // a0 + 0x47e0                            // 0x00550838: addiu $a0, $a0, 0x47e0
    v1 = 2;                                                     // 0x0055083c: addiu $v1, $zero, 2
    a2 = *(int32_t*)((a1) + 0x40);                              // 0x00550840: lw $a2, 0x40($a1)
    a1 = a2 << 1;                                               // 0x00550844: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00550848: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0055084c: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00550850: addu $a0, $a0, $a1
    a0 = *(uint8_t*)((a0) + 0x4f41);                            // 0x00550854: lbu $a0, 0x4f41($a0)
    if (a0 != v1) goto label_0x5508f0;                          // 0x00550858: bne $a0, $v1, 0x5508f0
    a0 = s0;                                                    // 0x0055085c: move $a0, $s0
    a1 = sp + 0x38;                                             // 0x00550860: addiu $a1, $sp, 0x38
    func_003438b0();  // 3438b0                                 // 0x00550864: jal 0x3438b0
    a2 = 4;                                                     // 0x00550868: addiu $a2, $zero, 4
    a0 = 1;                                                     // 0x0055086c: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x5508f0;                          // 0x00550870: bne $v0, $a0, 0x5508f0
    /* nop */                                                   // 0x00550874: nop 
    FPU_F0 = *(float*)((s0) + 0x20);  // Load float             // 0x00550878: lwc1 $f0, 0x20($s0)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x0055087c: lwc1 $f2, 0x3c($s1)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00550880: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00550884: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x5508b4;                          // 0x00550888: bc1t 0x5508b4
    a1 = 0;                                                     // 0x0055088c: move $a1, $zero
    v1 = 0x4348 << 16;                                          // 0x00550890: lui $v1, 0x4348
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00550894: mtc1 $v1, $f0
    /* nop */                                                   // 0x00550898: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0055089c: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005508a0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5508e0;                         // 0x005508a4: bc1f 0x5508e0
    /* nop */                                                   // 0x005508a8: nop 
    goto label_0x5508e0;                                        // 0x005508ac: b 0x5508e0
    a1 = a0;                                                    // 0x005508b0: move $a1, $a0
label_0x5508b4:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x005508b4: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x5508dc;                         // 0x005508b8: bc1f 0x5508dc
    /* nop */                                                   // 0x005508bc: nop 
    FPU_F0 = *(float*)((s0) + 0x24);  // Load float             // 0x005508c0: lwc1 $f0, 0x24($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005508c4: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x005508c8: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x5508e0;                          // 0x005508cc: bc1t 0x5508e0
    /* nop */                                                   // 0x005508d0: nop 
    goto label_0x5508e0;                                        // 0x005508d4: b 0x5508e0
    a1 = a0;                                                    // 0x005508d8: move $a1, $a0
label_0x5508dc:
    a1 = a0;                                                    // 0x005508dc: move $a1, $a0
label_0x5508e0:
    if (a1 == 0) goto label_0x5508f0;                           // 0x005508e0: beqz $a1, 0x5508f0
    a0 = s0;                                                    // 0x005508e4: move $a0, $s0
    func_00597940();  // 597940                                 // 0x005508e8: jal 0x597940
    *(uint32_t*)((s0) + 0x34) = s1;                             // 0x005508ec: sw $s1, 0x34($s0)
label_0x5508f0:
    goto label_0x5508fc;                                        // 0x005508f0: b 0x5508fc
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x005508f4: lw $s0, 0x28($s0)
label_0x5508f8:
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x005508f8: lw $s0, 0x28($s0)
label_0x5508fc:
    if (s0 != 0) goto label_0x550820;                           // 0x005508fc: bnez $s0, 0x550820
    /* nop */                                                   // 0x00550900: nop 
label_0x550904:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00550904: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00550908: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055090c: lq $s0, 0($sp)
    return;                                                     // 0x00550910: jr $ra
    sp = sp + 0x40;                                             // 0x00550914: addiu $sp, $sp, 0x40
}