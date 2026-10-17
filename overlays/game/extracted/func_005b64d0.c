void func_005b64d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b64d0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005b64d4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b64d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b64dc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b64e0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b65cc;                          // 0x005b64e4: beq $a1, $v1, 0x5b65cc
    s0 = a0;                                                    // 0x005b64e8: move $s0, $a0
    v1 = 1;                                                     // 0x005b64ec: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b6538;                          // 0x005b64f0: beq $a1, $v1, 0x5b6538
    /* nop */                                                   // 0x005b64f4: nop 
    if (a1 == 0) goto label_0x5b6508;                           // 0x005b64f8: beqz $a1, 0x5b6508
    /* nop */                                                   // 0x005b64fc: nop 
    goto label_0x5b6640;                                        // 0x005b6500: b 0x5b6640
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6504: ld $ra, 0x10($sp)
label_0x5b6508:
    v0 = a1 + 1;                                                // 0x005b6508: addiu $v0, $a1, 1
    func_00611550();  // 611550                                 // 0x005b650c: jal 0x611550
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b6510: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b6514: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005b6518: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x005b651c: move $a0, $s0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b6520: jal 0x5b9fc0
    a1 = 6;                                                     // 0x005b6524: addiu $a1, $zero, 6
    func_0055efb0();  // 55efb0                                 // 0x005b6528: jal 0x55efb0
    a0 = s0;                                                    // 0x005b652c: move $a0, $s0
    goto label_0x5b663c;                                        // 0x005b6530: b 0x5b663c
    /* nop */                                                   // 0x005b6534: nop 
label_0x5b6538:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b6538: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b6554;                           // 0x005b653c: beqz $v0, 0x5b6554
    v0 = 0x3f80 << 16;                                          // 0x005b6540: lui $v0, 0x3f80
    func_005b9910();  // 5b9910                                 // 0x005b6544: jal 0x5b9910
    /* nop */                                                   // 0x005b6548: nop 
    goto label_0x5b663c;                                        // 0x005b654c: b 0x5b663c
    /* nop */                                                   // 0x005b6550: nop 
label_0x5b6554:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b6554: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b6558: jal 0x55eb00
    /* nop */                                                   // 0x005b655c: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005b6560: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x005b6564: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b6568: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b65a0;                          // 0x005b656c: bne $a0, $v1, 0x5b65a0
    a0 = s0;                                                    // 0x005b6570: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005b6574: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005b6578: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b657c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6580: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6584: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5b663c;                           // 0x005b6588: bgez $v1, 0x5b663c
    a0 = s0;                                                    // 0x005b658c: move $a0, $s0
    func_005b97a0();  // 5b97a0                                 // 0x005b6590: jal 0x5b97a0
    /* nop */                                                   // 0x005b6594: nop 
    goto label_0x5b663c;                                        // 0x005b6598: b 0x5b663c
    /* nop */                                                   // 0x005b659c: nop 
label_0x5b65a0:
    func_00612150();  // 612150                                 // 0x005b65a0: jal 0x612150
    a1 = 0xfa;                                                  // 0x005b65a4: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5b663c;                           // 0x005b65a8: beqz $v0, 0x5b663c
    /* nop */                                                   // 0x005b65ac: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b65b0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005b65b4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b65b8: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005b65bc: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005b65c0: lbu $a0, 0xca2($s0)
    goto label_0x5b663c;                                        // 0x005b65c4: b 0x5b663c
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b65c8: sh $v0, 0xc($s0)
label_0x5b65cc:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b65cc: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b65e8;                           // 0x005b65d0: beqz $v0, 0x5b65e8
    /* nop */                                                   // 0x005b65d4: nop 
    func_005b9910();  // 5b9910                                 // 0x005b65d8: jal 0x5b9910
    /* nop */                                                   // 0x005b65dc: nop 
    goto label_0x5b6630;                                        // 0x005b65e0: b 0x5b6630
    v0 = 0x3f80 << 16;                                          // 0x005b65e4: lui $v0, 0x3f80
label_0x5b65e8:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005b65e8: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005b65ec: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b65f0: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b65f4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b65f8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5b662c;                           // 0x005b65fc: bgez $v0, 0x5b662c
    a1 = 0xfa;                                                  // 0x005b6600: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005b6604: jal 0x612150
    /* nop */                                                   // 0x005b6608: nop 
    if (v0 == 0) goto label_0x5b6624;                           // 0x005b660c: beqz $v0, 0x5b6624
    a0 = s0;                                                    // 0x005b6610: move $a0, $s0
    func_005b9910();  // 5b9910                                 // 0x005b6614: jal 0x5b9910
    /* nop */                                                   // 0x005b6618: nop 
    goto label_0x5b662c;                                        // 0x005b661c: b 0x5b662c
    /* nop */                                                   // 0x005b6620: nop 
label_0x5b6624:
    v0 = 1;                                                     // 0x005b6624: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b6628: sb $v0, 0xa($s0)
label_0x5b662c:
    v0 = 0x3f80 << 16;                                          // 0x005b662c: lui $v0, 0x3f80
label_0x5b6630:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b6630: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b6634: jal 0x55eb00
    a0 = s0;                                                    // 0x005b6638: move $a0, $s0
label_0x5b663c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b663c: ld $ra, 0x10($sp)
label_0x5b6640:
    s0 = *(vec128_t*)(sp);                                      // 0x005b6640: lq $s0, 0($sp)
    return;                                                     // 0x005b6644: jr $ra
    sp = sp + 0x20;                                             // 0x005b6648: addiu $sp, $sp, 0x20
}