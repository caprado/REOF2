void func_005774f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0x1c);                              // 0x005774f0: lw $a1, 0x1c($a0)
    if (a1 != 0) goto label_0x577548;                           // 0x005774f4: bnez $a1, 0x577548
    /* nop */                                                   // 0x005774f8: nop 
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x005774fc: lbu $v1, 3($a0)
    at = 6 << 16;                                               // 0x00577500: lui $at, 6
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577504: lw $v0, -0x5d98($gp)
    a1 = *(int32_t*)((a0) + 0x20);                              // 0x00577508: lw $a1, 0x20($a0)
    v1 = v1 << 2;                                               // 0x0057750c: sll $v1, $v1, 2
    v0 = v1 + v0;                                               // 0x00577510: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x00577514: addu $at, $v0, $at
    if (a1 != 0) goto label_0x577540;                           // 0x00577518: bnez $a1, 0x577540
    *(uint32_t*)((at) + -0x90) = a1;                            // 0x0057751c: sw $a1, -0x90($at)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x00577520: lbu $v1, 3($a0)
    at = 6 << 16;                                               // 0x00577524: lui $at, 6
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577528: lw $v0, -0x5d98($gp)
    v1 = v1 << 2;                                               // 0x0057752c: sll $v1, $v1, 2
    v0 = v1 + v0;                                               // 0x00577530: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x00577534: addu $at, $v0, $at
    goto label_0x577588;                                        // 0x00577538: b 0x577588
    *(uint32_t*)((at) + -0x6c) = 0;                             // 0x0057753c: sw $zero, -0x6c($at)
label_0x577540:
    goto label_0x577588;                                        // 0x00577540: b 0x577588
    *(uint32_t*)((a1) + 0x1c) = 0;                              // 0x00577544: sw $zero, 0x1c($a1)
label_0x577548:
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00577548: lw $v0, 0x20($a0)
    if (v0 != 0) goto label_0x577578;                           // 0x0057754c: bnez $v0, 0x577578
    /* nop */                                                   // 0x00577550: nop 
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x00577554: lbu $v1, 3($a0)
    at = 6 << 16;                                               // 0x00577558: lui $at, 6
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057755c: lw $v0, -0x5d98($gp)
    v1 = v1 << 2;                                               // 0x00577560: sll $v1, $v1, 2
    v0 = v1 + v0;                                               // 0x00577564: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x00577568: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x6c) = a1;                            // 0x0057756c: sw $a1, -0x6c($at)
    goto label_0x577588;                                        // 0x00577570: b 0x577588
    *(uint32_t*)((a1) + 0x20) = 0;                              // 0x00577574: sw $zero, 0x20($a1)
label_0x577578:
    *(uint32_t*)((a1) + 0x20) = v0;                             // 0x00577578: sw $v0, 0x20($a1)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x0057757c: lw $v1, 0x1c($a0)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00577580: lw $v0, 0x20($a0)
    *(uint32_t*)((v0) + 0x1c) = v1;                             // 0x00577584: sw $v1, 0x1c($v0)
label_0x577588:
    return func_005773c0();  // Tail call                       // 0x00577588: j 0x5773c0
}