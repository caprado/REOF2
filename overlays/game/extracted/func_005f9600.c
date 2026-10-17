void func_005f9600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f9600: addiu $sp, $sp, -0x20
    a2 = 0xb;                                                   // 0x005f9604: addiu $a2, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f9608: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f960c: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x005f9610: lbu $a3, 0xa($a0)
    if (a3 == a2) goto label_0x5f96fc;                          // 0x005f9614: beq $a3, $a2, 0x5f96fc
    s0 = a0;                                                    // 0x005f9618: move $s0, $a0
    a1 = 0xa;                                                   // 0x005f961c: addiu $a1, $zero, 0xa
    if (a3 == a1) goto label_0x5f96fc;                          // 0x005f9620: beq $a3, $a1, 0x5f96fc
    v1 = 1;                                                     // 0x005f9624: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x5f9688;                          // 0x005f9628: beq $a3, $v1, 0x5f9688
    /* nop */                                                   // 0x005f962c: nop 
    if (a3 == 0) goto label_0x5f9640;                           // 0x005f9630: beqz $a3, 0x5f9640
    /* nop */                                                   // 0x005f9634: nop 
    goto label_0x5f9708;                                        // 0x005f9638: b 0x5f9708
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f963c: ld $ra, 0x10($sp)
label_0x5f9640:
    v0 = a3 + 1;                                                // 0x005f9640: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f9644: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005f9648: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x5f9668;                           // 0x005f964c: beqz $v0, 0x5f9668
    /* nop */                                                   // 0x005f9650: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9654: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9658: jal 0x5fea40
    /* nop */                                                   // 0x005f965c: nop 
    goto label_0x5f9678;                                        // 0x005f9660: b 0x5f9678
    a0 = s0;                                                    // 0x005f9664: move $a0, $s0
label_0x5f9668:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9668: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f966c: jal 0x5fea40
    a1 = a2;                                                    // 0x005f9670: move $a1, $a2
    a0 = s0;                                                    // 0x005f9674: move $a0, $s0
label_0x5f9678:
    func_0055efb0();  // 55efb0                                 // 0x005f9678: jal 0x55efb0
    /* nop */                                                   // 0x005f967c: nop 
    goto label_0x5f9704;                                        // 0x005f9680: b 0x5f9704
    /* nop */                                                   // 0x005f9684: nop 
label_0x5f9688:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f9688: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005f968c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f9690: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f9694: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f9698: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5f96b4;                           // 0x005f969c: bgez $v0, 0x5f96b4
    /* nop */                                                   // 0x005f96a0: nop 
    func_005fc750();  // 5fc750                                 // 0x005f96a4: jal 0x5fc750
    /* nop */                                                   // 0x005f96a8: nop 
    goto label_0x5f96d0;                                        // 0x005f96ac: b 0x5f96d0
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f96b0: lbu $a1, 0xbb9($s0)
label_0x5f96b4:
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005f96b4: lh $a1, 0xbf6($s0)
    func_006115b0();  // 6115b0                                 // 0x005f96b8: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005f96bc: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005f96c0: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005f96c4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005f96c8: sh $v0, 0x92($s0)
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f96cc: lbu $a1, 0xbb9($s0)
label_0x5f96d0:
    v0 = 0x73 << 16;                                            // 0x005f96d0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005f96d4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005f96d8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005f96dc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005f96e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f96e4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005f96e8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005f96ec: jal 0x55eb00
    a0 = s0;                                                    // 0x005f96f0: move $a0, $s0
    goto label_0x5f9704;                                        // 0x005f96f4: b 0x5f9704
    /* nop */                                                   // 0x005f96f8: nop 
label_0x5f96fc:
    func_005ff150();  // 5ff150                                 // 0x005f96fc: jal 0x5ff150
    a0 = s0;                                                    // 0x005f9700: move $a0, $s0
label_0x5f9704:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f9704: ld $ra, 0x10($sp)
label_0x5f9708:
    s0 = *(vec128_t*)(sp);                                      // 0x005f9708: lq $s0, 0($sp)
    return;                                                     // 0x005f970c: jr $ra
    sp = sp + 0x20;                                             // 0x005f9710: addiu $sp, $sp, 0x20
}