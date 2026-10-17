void func_005f9500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f9500: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x005f9504: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f9508: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f950c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005f9510: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5f95dc;                          // 0x005f9514: beq $a2, $v1, 0x5f95dc
    s0 = a0;                                                    // 0x005f9518: move $s0, $a0
    v1 = 0xa;                                                   // 0x005f951c: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x5f95dc;                          // 0x005f9520: beq $a2, $v1, 0x5f95dc
    a1 = 1;                                                     // 0x005f9524: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5f95ac;                          // 0x005f9528: beq $a2, $a1, 0x5f95ac
    /* nop */                                                   // 0x005f952c: nop 
    if (a2 == 0) goto label_0x5f9540;                           // 0x005f9530: beqz $a2, 0x5f9540
    /* nop */                                                   // 0x005f9534: nop 
    goto label_0x5f95e8;                                        // 0x005f9538: b 0x5f95e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f953c: ld $ra, 0x10($sp)
label_0x5f9540:
    a2 = a2 + 1;                                                // 0x005f9540: addiu $a2, $a2, 1
    v1 = 2;                                                     // 0x005f9544: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x005f9548: sb $a2, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f954c: lbu $a2, 0xbbb($s0)
    if (a2 == v1) goto label_0x5f9598;                          // 0x005f9550: beq $a2, $v1, 0x5f9598
    /* nop */                                                   // 0x005f9554: nop 
    if (a2 == a1) goto label_0x5f9584;                          // 0x005f9558: beq $a2, $a1, 0x5f9584
    /* nop */                                                   // 0x005f955c: nop 
    if (a2 == 0) goto label_0x5f9570;                           // 0x005f9560: beqz $a2, 0x5f9570
    /* nop */                                                   // 0x005f9564: nop 
    goto label_0x5f95e4;                                        // 0x005f9568: b 0x5f95e4
    /* nop */                                                   // 0x005f956c: nop 
label_0x5f9570:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9570: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9574: jal 0x5fea40
    a1 = 0;                                                     // 0x005f9578: move $a1, $zero
    goto label_0x5f95e4;                                        // 0x005f957c: b 0x5f95e4
    /* nop */                                                   // 0x005f9580: nop 
label_0x5f9584:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9584: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9588: jal 0x5fea40
    a1 = 0;                                                     // 0x005f958c: move $a1, $zero
    goto label_0x5f95e4;                                        // 0x005f9590: b 0x5f95e4
    /* nop */                                                   // 0x005f9594: nop 
label_0x5f9598:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9598: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f959c: jal 0x5fea40
    /* nop */                                                   // 0x005f95a0: nop 
    goto label_0x5f95e4;                                        // 0x005f95a4: b 0x5f95e4
    /* nop */                                                   // 0x005f95a8: nop 
label_0x5f95ac:
    v0 = 0x3f80 << 16;                                          // 0x005f95ac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f95b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f95b4: jal 0x55eb00
    /* nop */                                                   // 0x005f95b8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005f95bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005f95c0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5f95e4;                           // 0x005f95c4: blez $v1, 0x5f95e4
    a0 = s0;                                                    // 0x005f95c8: move $a0, $s0
    func_005fc750();  // 5fc750                                 // 0x005f95cc: jal 0x5fc750
    /* nop */                                                   // 0x005f95d0: nop 
    goto label_0x5f95e4;                                        // 0x005f95d4: b 0x5f95e4
    /* nop */                                                   // 0x005f95d8: nop 
label_0x5f95dc:
    func_005ff150();  // 5ff150                                 // 0x005f95dc: jal 0x5ff150
    a0 = s0;                                                    // 0x005f95e0: move $a0, $s0
label_0x5f95e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f95e4: ld $ra, 0x10($sp)
label_0x5f95e8:
    s0 = *(vec128_t*)(sp);                                      // 0x005f95e8: lq $s0, 0($sp)
    return;                                                     // 0x005f95ec: jr $ra
    sp = sp + 0x20;                                             // 0x005f95f0: addiu $sp, $sp, 0x20
}