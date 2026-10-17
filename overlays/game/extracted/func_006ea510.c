void func_006ea510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ea510: addiu $sp, $sp, -0xa0
    a2 = 0;                                                     // 0x006ea514: move $a2, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ea518: sd $ra, 0x40($sp)
    a3 = sp + 0x9f;                                             // 0x006ea51c: addiu $a3, $sp, 0x9f
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ea520: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ea524: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ea528: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ea52c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ea530: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006ea534: sq $s0, 0($sp)
    a1 = s2 + 0xc;                                              // 0x006ea538: addiu $a1, $s2, 0xc
    a0 = sp + 0x90;                                             // 0x006ea53c: addiu $a0, $sp, 0x90
    func_006f0260();  // 6f0260                                 // 0x006ea540: jal 0x6f0260
    *(uint8_t*)((sp) + 0x9f) = 0;                               // 0x006ea544: sb $zero, 0x9f($sp)
    a2 = *(int8_t*)((sp) + 0x9f);                               // 0x006ea548: lb $a2, 0x9f($sp)
    a1 = v0;                                                    // 0x006ea54c: move $a1, $v0
    a0 = sp + 0x50;                                             // 0x006ea550: addiu $a0, $sp, 0x50
    a3 = 4;                                                     // 0x006ea554: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006ea558: jal 0x6f00c0
    t0 = sp + 0x9f;                                             // 0x006ea55c: addiu $t0, $sp, 0x9f
    v0 = *(int32_t*)((sp) + 0x90);                              // 0x006ea560: lw $v0, 0x90($sp)
    s1 = sp + 0x94;                                             // 0x006ea564: addiu $s1, $sp, 0x94
    s0 = sp + 0x98;                                             // 0x006ea568: addiu $s0, $sp, 0x98
    a0 = s3;                                                    // 0x006ea56c: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006ea570: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006ea574: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006ea578: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006ea57c: lw $v0, 0($s0)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006ea580: sw $v0, 0x18($s3)
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006ea584: lw $v0, 0x50($sp)
    *(uint8_t*)((s3) + 0x20) = v0;                              // 0x006ea588: sb $v0, 0x20($s3)
    v0 = *(int16_t*)((s2) + 8);                                 // 0x006ea58c: lh $v0, 8($s2)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006ea590: sw $v0, 0xc($s3)
    v0 = *(int16_t*)((s2) + 0xa);                               // 0x006ea594: lh $v0, 0xa($s2)
    *(uint16_t*)((s3) + 0x1c) = v0;                             // 0x006ea598: sh $v0, 0x1c($s3)
    v0 = *(uint8_t*)((s2) + 0x14);                              // 0x006ea59c: lbu $v0, 0x14($s2)
    func_006efe00();  // 6efe00                                 // 0x006ea5a0: jal 0x6efe00
    *(uint8_t*)((s3) + 0x45) = v0;                              // 0x006ea5a4: sb $v0, 0x45($s3)
    if (v0 != 0) goto label_0x6ea5b8;                           // 0x006ea5a8: bnez $v0, 0x6ea5b8
    /* nop */                                                   // 0x006ea5ac: nop 
    goto label_0x6ea648;                                        // 0x006ea5b0: b 0x6ea648
    v0 = 0;                                                     // 0x006ea5b4: move $v0, $zero
label_0x6ea5b8:
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x006ea5b8: lwc1 $f0, 0x90($sp)
    a2 = 0;                                                     // 0x006ea5bc: move $a2, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea5c0: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006ea5c4: swc1 $f0, 0x38($v0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006ea5c8: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea5cc: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006ea5d0: swc1 $f0, 0x3c($v0)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006ea5d4: lwc1 $f0, 0($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea5d8: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006ea5dc: swc1 $f0, 0x40($v0)
    v1 = *(int16_t*)((s2) + 8);                                 // 0x006ea5e0: lh $v1, 8($s2)
    *(uint16_t*)((v0) + 0x92) = v1;                             // 0x006ea5e4: sh $v1, 0x92($v0)
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x006ea5e8: lh $v1, 0xa($s2)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006ea5ec: sh $v1, 0x540($v0)
    v1 = *(uint8_t*)((s3) + 0x20);                              // 0x006ea5f0: lbu $v1, 0x20($s3)
    *(uint8_t*)((v0) + 0xbbb) = v1;                             // 0x006ea5f4: sb $v1, 0xbbb($v0)
label_0x6ea5f8:
    a0 = a2 & 0xffff;                                           // 0x006ea5f8: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006ea5fc: addiu $v1, $a2, 1
    a2 = v1 & 0xffff;                                           // 0x006ea600: andi $a2, $v1, 0xffff
    v1 = s2 + a0;                                               // 0x006ea604: addu $v1, $s2, $a0
    a1 = *(uint8_t*)(v1);                                       // 0x006ea608: lbu $a1, 0($v1)
    a0 = v0 + a0;                                               // 0x006ea60c: addu $a0, $v0, $a0
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x006ea610: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x6ea5f8;                           // 0x006ea614: bnez $v1, 0x6ea5f8
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006ea618: sb $a1, 8($a0)
    a2 = 0;                                                     // 0x006ea61c: move $a2, $zero
label_0x6ea620:
    a0 = a2 & 0xffff;                                           // 0x006ea620: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006ea624: addiu $v1, $a2, 1
    a0 = a0 << 1;                                               // 0x006ea628: sll $a0, $a0, 1
    a2 = v1 & 0xffff;                                           // 0x006ea62c: andi $a2, $v1, 0xffff
    v1 = s2 + a0;                                               // 0x006ea630: addu $v1, $s2, $a0
    a1 = *(int16_t*)((v1) + 4);                                 // 0x006ea634: lh $a1, 4($v1)
    a0 = v0 + a0;                                               // 0x006ea638: addu $a0, $v0, $a0
    v1 = (a2 < 2) ? 1 : 0;                                      // 0x006ea63c: slti $v1, $a2, 2
    if (v1 != 0) goto label_0x6ea620;                           // 0x006ea640: bnez $v1, 0x6ea620
    *(uint16_t*)((a0) + 0xc) = a1;                              // 0x006ea644: sh $a1, 0xc($a0)
label_0x6ea648:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ea648: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ea64c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ea650: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ea654: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ea658: lq $s0, 0($sp)
    return;                                                     // 0x006ea65c: jr $ra
    sp = sp + 0xa0;                                             // 0x006ea660: addiu $sp, $sp, 0xa0
}