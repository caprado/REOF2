void func_005e5620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e5620: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005e5624: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e5628: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e562c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e5630: sb $a1, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e5634: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e5698;                          // 0x005e5638: beq $v1, $a1, 0x5e5698
    s0 = a0;                                                    // 0x005e563c: move $s0, $a0
    if (v1 == 0) goto label_0x5e5650;                           // 0x005e5640: beqz $v1, 0x5e5650
    /* nop */                                                   // 0x005e5644: nop 
    goto label_0x5e5794;                                        // 0x005e5648: b 0x5e5794
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e564c: ld $ra, 0x10($sp)
label_0x5e5650:
    v0 = v1 + 1;                                                // 0x005e5650: addiu $v0, $v1, 1
    a1 = 0;                                                     // 0x005e5654: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e5658: sb $v0, 0xa($s0)
    v1 = 0x1e;                                                  // 0x005e565c: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x005e5660: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005e5664: sh $v1, 0xc($s0)
    func_006154c0();  // 6154c0                                 // 0x005e5668: jal 0x6154c0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e566c: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x005e5670: move $a0, $s0
    a1 = 2;                                                     // 0x005e5674: addiu $a1, $zero, 2
    func_005e94f0();  // 5e94f0                                 // 0x005e5678: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e567c: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e5680: jal 0x55efb0
    a0 = s0;                                                    // 0x005e5684: move $a0, $s0
    func_005e9c10();  // 5e9c10                                 // 0x005e5688: jal 0x5e9c10
    a0 = s0;                                                    // 0x005e568c: move $a0, $s0
    goto label_0x5e5790;                                        // 0x005e5690: b 0x5e5790
    /* nop */                                                   // 0x005e5694: nop 
label_0x5e5698:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e5698: lh $v0, 0xe($s0)
    if (v0 <= 0) goto label_0x5e56ac;                           // 0x005e569c: blez $v0, 0x5e56ac
    /* nop */                                                   // 0x005e56a0: nop 
    v0 = v0 + -1;                                               // 0x005e56a4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e56a8: sh $v0, 0xe($s0)
label_0x5e56ac:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005e56ac: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x5e56d8;                           // 0x005e56b0: beqz $v0, 0x5e56d8
    a0 = s0;                                                    // 0x005e56b4: move $a0, $s0
    v0 = v0 + -1;                                               // 0x005e56b8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e56bc: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e56c0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e56c4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5e56fc;                            // 0x005e56c8: bgtz $v0, 0x5e56fc
    a0 = s0;                                                    // 0x005e56cc: move $a0, $s0
    goto label_0x5e56f8;                                        // 0x005e56d0: b 0x5e56f8
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005e56d4: sh $zero, 0xc($s0)
label_0x5e56d8:
    func_005e9800();  // 5e9800                                 // 0x005e56d8: jal 0x5e9800
    /* nop */                                                   // 0x005e56dc: nop 
    if (v0 == 0) goto label_0x5e56f8;                           // 0x005e56e0: beqz $v0, 0x5e56f8
    a0 = s0;                                                    // 0x005e56e4: move $a0, $s0
    func_005e9c10();  // 5e9c10                                 // 0x005e56e8: jal 0x5e9c10
    /* nop */                                                   // 0x005e56ec: nop 
    goto label_0x5e5790;                                        // 0x005e56f0: b 0x5e5790
    /* nop */                                                   // 0x005e56f4: nop 
label_0x5e56f8:
    a0 = s0;                                                    // 0x005e56f8: move $a0, $s0
label_0x5e56fc:
    func_006154c0();  // 6154c0                                 // 0x005e56fc: jal 0x6154c0
    a1 = 1;                                                     // 0x005e5700: addiu $a1, $zero, 1
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x005e5704: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x005e5708: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x005e570c: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x005e5710: addiu $a1, $s0, 0xc60
    v0 = 0x3f80 << 16;                                          // 0x005e5714: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5718: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e571c: jal 0x55eb00
    a0 = s0;                                                    // 0x005e5720: move $a0, $s0
    a0 = s0;                                                    // 0x005e5724: move $a0, $s0
    func_005e9c40();  // 5e9c40                                 // 0x005e5728: jal 0x5e9c40
    a1 = 1;                                                     // 0x005e572c: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005e5730: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005e5734: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e5738: addiu $a1, $zero, 0xfa
    v0 = v0 & 0xff;                                             // 0x005e573c: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5e5758;                           // 0x005e5740: bnez $v0, 0x5e5758
    a0 = s0;                                                    // 0x005e5744: move $a0, $s0
    func_005e8d90();  // 5e8d90                                 // 0x005e5748: jal 0x5e8d90
    a0 = s0;                                                    // 0x005e574c: move $a0, $s0
    goto label_0x5e5790;                                        // 0x005e5750: b 0x5e5790
    /* nop */                                                   // 0x005e5754: nop 
label_0x5e5758:
    func_005e9fc0();  // 5e9fc0                                 // 0x005e5758: jal 0x5e9fc0
    /* nop */                                                   // 0x005e575c: nop 
    if (v0 != 0) goto label_0x5e5790;                           // 0x005e5760: bnez $v0, 0x5e5790
    /* nop */                                                   // 0x005e5764: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005e5768: lwc1 $f1, 0xbec($s0)
    v1 = 0x42c8 << 16;                                          // 0x005e576c: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e5770: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e5774: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e5778: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e5790;                         // 0x005e577c: bc1f 0x5e5790
    a0 = s0;                                                    // 0x005e5780: move $a0, $s0
    a1 = 1;                                                     // 0x005e5784: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e5788: jal 0x5e90d0
    a2 = 3;                                                     // 0x005e578c: addiu $a2, $zero, 3
label_0x5e5790:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5790: ld $ra, 0x10($sp)
label_0x5e5794:
    s0 = *(vec128_t*)(sp);                                      // 0x005e5794: lq $s0, 0($sp)
    return;                                                     // 0x005e5798: jr $ra
    sp = sp + 0x20;                                             // 0x005e579c: addiu $sp, $sp, 0x20
}