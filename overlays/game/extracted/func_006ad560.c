void func_006ad560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ad560: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006ad564: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ad568: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ad56c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ad570: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6ad60c;                          // 0x006ad574: beq $a1, $v1, 0x6ad60c
    s0 = a0;                                                    // 0x006ad578: move $s0, $a0
    if (a1 == 0) goto label_0x6ad58c;                           // 0x006ad57c: beqz $a1, 0x6ad58c
    /* nop */                                                   // 0x006ad580: nop 
    goto label_0x6ad680;                                        // 0x006ad584: b 0x6ad680
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad588: ld $ra, 0x10($sp)
label_0x6ad58c:
    v0 = a1 + 1;                                                // 0x006ad58c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ad590: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006ad594: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x6ad5d0;                           // 0x006ad598: beqz $v0, 0x6ad5d0
    /* nop */                                                   // 0x006ad59c: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ad5a0: lbu $v1, -0x5f20($gp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ad5a4: mtc1 $zero, $f12
    a1 = 7;                                                     // 0x006ad5a8: addiu $a1, $zero, 7
    v0 = v1 << 4;                                               // 0x006ad5ac: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x006ad5b0: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x006ad5b4: sll $v0, $v1, 2
    v0 = v1 - v0;                                               // 0x006ad5b8: subu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x006ad5bc: sll $v0, $v0, 2
    func_006b12f0();  // 6b12f0                                 // 0x006ad5c0: jal 0x6b12f0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006ad5c4: sh $v0, 0x9a($s0)
    goto label_0x6ad5fc;                                        // 0x006ad5c8: b 0x6ad5fc
    a0 = s0;                                                    // 0x006ad5cc: move $a0, $s0
label_0x6ad5d0:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ad5d0: lbu $v1, -0x5f20($gp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ad5d4: mtc1 $zero, $f12
    a1 = 8;                                                     // 0x006ad5d8: addiu $a1, $zero, 8
    v0 = v1 << 4;                                               // 0x006ad5dc: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x006ad5e0: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x006ad5e4: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x006ad5e8: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006ad5ec: sll $v0, $v0, 2
    func_006b12f0();  // 6b12f0                                 // 0x006ad5f0: jal 0x6b12f0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006ad5f4: sh $v0, 0x9a($s0)
    a0 = s0;                                                    // 0x006ad5f8: move $a0, $s0
label_0x6ad5fc:
    func_0055efb0();  // 55efb0                                 // 0x006ad5fc: jal 0x55efb0
    /* nop */                                                   // 0x006ad600: nop 
    goto label_0x6ad67c;                                        // 0x006ad604: b 0x6ad67c
    /* nop */                                                   // 0x006ad608: nop 
label_0x6ad60c:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006ad60c: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x006ad610: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x006ad614: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ad618: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006ad61c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006ad620: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006ad624: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ad628: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ad62c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6ad648;                           // 0x006ad630: bgez $v0, 0x6ad648
    /* nop */                                                   // 0x006ad634: nop 
    func_006af1a0();  // 6af1a0                                 // 0x006ad638: jal 0x6af1a0
    /* nop */                                                   // 0x006ad63c: nop 
    goto label_0x6ad670;                                        // 0x006ad640: b 0x6ad670
    v0 = 0x3f80 << 16;                                          // 0x006ad644: lui $v0, 0x3f80
label_0x6ad648:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006ad648: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x6ad66c;                           // 0x006ad64c: bnez $v0, 0x6ad66c
    a1 = 0xfa;                                                  // 0x006ad650: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006ad654: jal 0x612150
    /* nop */                                                   // 0x006ad658: nop 
    if (v0 == 0) goto label_0x6ad66c;                           // 0x006ad65c: beqz $v0, 0x6ad66c
    a0 = s0;                                                    // 0x006ad660: move $a0, $s0
    func_006af250();  // 6af250                                 // 0x006ad664: jal 0x6af250
    /* nop */                                                   // 0x006ad668: nop 
label_0x6ad66c:
    v0 = 0x3f80 << 16;                                          // 0x006ad66c: lui $v0, 0x3f80
label_0x6ad670:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ad670: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ad674: jal 0x55eb00
    a0 = s0;                                                    // 0x006ad678: move $a0, $s0
label_0x6ad67c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad67c: ld $ra, 0x10($sp)
label_0x6ad680:
    s0 = *(vec128_t*)(sp);                                      // 0x006ad680: lq $s0, 0($sp)
    return;                                                     // 0x006ad684: jr $ra
    sp = sp + 0x20;                                             // 0x006ad688: addiu $sp, $sp, 0x20
}