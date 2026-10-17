void func_006eb560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eb560: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eb564: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eb568: sq $s0, 0($sp)
    func_006efe00();  // 6efe00                                 // 0x006eb56c: jal 0x6efe00
    s0 = a1;                                                    // 0x006eb570: move $s0, $a1
    if (v0 != 0) goto label_0x6eb584;                           // 0x006eb574: bnez $v0, 0x6eb584
    /* nop */                                                   // 0x006eb578: nop 
    goto label_0x6eb620;                                        // 0x006eb57c: b 0x6eb620
    v0 = 0;                                                     // 0x006eb580: move $v0, $zero
label_0x6eb584:
    a0 = *(uint8_t*)((v0) + 0x115);                             // 0x006eb584: lbu $a0, 0x115($v0)
    v1 = 3;                                                     // 0x006eb588: addiu $v1, $zero, 3
    a0 = a0 | 1;                                                // 0x006eb58c: ori $a0, $a0, 1
    *(uint8_t*)((v0) + 0x115) = a0;                             // 0x006eb590: sb $a0, 0x115($v0)
    a0 = *(int16_t*)(s0);                                       // 0x006eb594: lh $a0, 0($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006eb598: mtc1 $a0, $f0
    /* nop */                                                   // 0x006eb59c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eb5a0: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006eb5a4: swc1 $f0, 0x38($v0)
    a0 = *(int16_t*)((s0) + 2);                                 // 0x006eb5a8: lh $a0, 2($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006eb5ac: mtc1 $a0, $f0
    /* nop */                                                   // 0x006eb5b0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eb5b4: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006eb5b8: swc1 $f0, 0x3c($v0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x006eb5bc: lh $a0, 4($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006eb5c0: mtc1 $a0, $f0
    /* nop */                                                   // 0x006eb5c4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eb5c8: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006eb5cc: swc1 $f0, 0x40($v0)
    a0 = *(int16_t*)((s0) + 8);                                 // 0x006eb5d0: lh $a0, 8($s0)
    *(uint16_t*)((v0) + 0x92) = a0;                             // 0x006eb5d4: sh $a0, 0x92($v0)
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x006eb5d8: lh $a0, 0xc($s0)
    *(uint16_t*)((v0) + 0xcfc) = a0;                            // 0x006eb5dc: sh $a0, 0xcfc($v0)
    a0 = *(int16_t*)((s0) + 0xa);                               // 0x006eb5e0: lh $a0, 0xa($s0)
    *(uint16_t*)((v0) + 0x540) = a0;                            // 0x006eb5e4: sh $a0, 0x540($v0)
    a0 = *(uint8_t*)((s0) + 0xe);                               // 0x006eb5e8: lbu $a0, 0xe($s0)
    *(uint8_t*)((v0) + 0x148) = a0;                             // 0x006eb5ec: sb $a0, 0x148($v0)
    a0 = *(uint8_t*)((s0) + 0xf);                               // 0x006eb5f0: lbu $a0, 0xf($s0)
    *(uint8_t*)((v0) + 0x149) = a0;                             // 0x006eb5f4: sb $a0, 0x149($v0)
    a0 = *(uint8_t*)((s0) + 0x10);                              // 0x006eb5f8: lbu $a0, 0x10($s0)
    *(uint8_t*)((v0) + 0x14a) = a0;                             // 0x006eb5fc: sb $a0, 0x14a($v0)
    a0 = *(uint8_t*)((s0) + 0x11);                              // 0x006eb600: lbu $a0, 0x11($s0)
    *(uint8_t*)((v0) + 0x14b) = a0;                             // 0x006eb604: sb $a0, 0x14b($v0)
    a0 = *(uint8_t*)((s0) + 0x12);                              // 0x006eb608: lbu $a0, 0x12($s0)
    *(uint8_t*)((v0) + 0x141) = a0;                             // 0x006eb60c: sb $a0, 0x141($v0)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006eb610: sb $v1, 8($v0)
    *(uint8_t*)((v0) + 9) = 0;                                  // 0x006eb614: sb $zero, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006eb618: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006eb61c: sb $zero, 0xb($v0)
label_0x6eb620:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb620: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eb624: lq $s0, 0($sp)
    return;                                                     // 0x006eb628: jr $ra
    sp = sp + 0x20;                                             // 0x006eb62c: addiu $sp, $sp, 0x20
}