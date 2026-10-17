void func_006eaa80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eaa80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eaa84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eaa88: sq $s0, 0($sp)
    v0 = *(int16_t*)((a1) + 0xc);                               // 0x006eaa8c: lh $v0, 0xc($a1)
    s0 = a1;                                                    // 0x006eaa90: move $s0, $a1
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006eaa94: sw $v0, 0xc($a0)
    v0 = *(int16_t*)(a1);                                       // 0x006eaa98: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006eaa9c: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006eaaa0: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006eaaa4: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006eaaa8: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006eaaac: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 0xe);                               // 0x006eaab0: lh $v0, 0xe($a1)
    func_006efe00();  // 6efe00                                 // 0x006eaab4: jal 0x6efe00
    *(uint16_t*)((a0) + 0x1c) = v0;                             // 0x006eaab8: sh $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x6eaacc;                           // 0x006eaabc: bnez $v0, 0x6eaacc
    /* nop */                                                   // 0x006eaac0: nop 
    goto label_0x6eabb0;                                        // 0x006eaac4: b 0x6eabb0
    v0 = 0;                                                     // 0x006eaac8: move $v0, $zero
label_0x6eaacc:
    a0 = *(uint8_t*)((v0) + 0x115);                             // 0x006eaacc: lbu $a0, 0x115($v0)
    v1 = 3;                                                     // 0x006eaad0: addiu $v1, $zero, 3
    a0 = a0 | 1;                                                // 0x006eaad4: ori $a0, $a0, 1
    *(uint8_t*)((v0) + 0x115) = a0;                             // 0x006eaad8: sb $a0, 0x115($v0)
    a0 = *(int16_t*)(s0);                                       // 0x006eaadc: lh $a0, 0($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006eaae0: mtc1 $a0, $f0
    /* nop */                                                   // 0x006eaae4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eaae8: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006eaaec: swc1 $f0, 0x38($v0)
    a0 = *(int16_t*)((s0) + 2);                                 // 0x006eaaf0: lh $a0, 2($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006eaaf4: mtc1 $a0, $f0
    /* nop */                                                   // 0x006eaaf8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eaafc: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006eab00: swc1 $f0, 0x3c($v0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x006eab04: lh $a0, 4($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006eab08: mtc1 $a0, $f0
    /* nop */                                                   // 0x006eab0c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eab10: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006eab14: swc1 $f0, 0x40($v0)
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x006eab18: lh $a0, 0xc($s0)
    *(uint16_t*)((v0) + 0x92) = a0;                             // 0x006eab1c: sh $a0, 0x92($v0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006eab20: lh $a0, 0xe($s0)
    *(uint16_t*)((v0) + 0x540) = a0;                            // 0x006eab24: sh $a0, 0x540($v0)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006eab28: sb $v1, 8($v0)
    v1 = *(uint8_t*)((s0) + 0x12);                              // 0x006eab2c: lbu $v1, 0x12($s0)
    *(uint8_t*)((v0) + 9) = v1;                                 // 0x006eab30: sb $v1, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006eab34: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006eab38: sb $zero, 0xb($v0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x006eab3c: lh $v1, 8($s0)
    *(uint16_t*)((v0) + 0x10) = v1;                             // 0x006eab40: sh $v1, 0x10($v0)
    v1 = *(uint8_t*)((s0) + 0x19);                              // 0x006eab44: lbu $v1, 0x19($s0)
    *(uint8_t*)((v0) + 0xb37) = v1;                             // 0x006eab48: sb $v1, 0xb37($v0)
    v1 = *(uint8_t*)((s0) + 0x13);                              // 0x006eab4c: lbu $v1, 0x13($s0)
    *(uint8_t*)((v0) + 0x140) = v1;                             // 0x006eab50: sb $v1, 0x140($v0)
    v1 = *(uint8_t*)((s0) + 0x14);                              // 0x006eab54: lbu $v1, 0x14($s0)
    *(uint8_t*)((v0) + 0x148) = v1;                             // 0x006eab58: sb $v1, 0x148($v0)
    v1 = *(uint8_t*)((s0) + 0x15);                              // 0x006eab5c: lbu $v1, 0x15($s0)
    *(uint8_t*)((v0) + 0x149) = v1;                             // 0x006eab60: sb $v1, 0x149($v0)
    v1 = *(uint8_t*)((s0) + 0x16);                              // 0x006eab64: lbu $v1, 0x16($s0)
    *(uint8_t*)((v0) + 0x14a) = v1;                             // 0x006eab68: sb $v1, 0x14a($v0)
    v1 = *(uint8_t*)((s0) + 0x17);                              // 0x006eab6c: lbu $v1, 0x17($s0)
    *(uint8_t*)((v0) + 0x14b) = v1;                             // 0x006eab70: sb $v1, 0x14b($v0)
    v1 = *(uint8_t*)((s0) + 0x18);                              // 0x006eab74: lbu $v1, 0x18($s0)
    *(uint8_t*)((v0) + 0x141) = v1;                             // 0x006eab78: sb $v1, 0x141($v0)
    v1 = *(uint8_t*)((s0) + 0x1a);                              // 0x006eab7c: lbu $v1, 0x1a($s0)
    *(uint8_t*)((v0) + 0x13e) = v1;                             // 0x006eab80: sb $v1, 0x13e($v0)
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x006eab84: lbu $v1, 0x1b($s0)
    *(uint8_t*)((v0) + 0xd39) = v1;                             // 0x006eab88: sb $v1, 0xd39($v0)
    v1 = *(uint8_t*)((s0) + 0x1c);                              // 0x006eab8c: lbu $v1, 0x1c($s0)
    *(uint8_t*)((v0) + 0xd3d) = v1;                             // 0x006eab90: sb $v1, 0xd3d($v0)
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x006eab94: lh $v1, 0xa($s0)
    if (v1 == 0) goto label_0x6eaba8;                           // 0x006eab98: beqz $v1, 0x6eaba8
    *(uint16_t*)((v0) + 0xd2e) = v1;                            // 0x006eab9c: sh $v1, 0xd2e($v0)
    v1 = *(uint8_t*)((s0) + 0x1d);                              // 0x006eaba0: lbu $v1, 0x1d($s0)
    *(uint8_t*)((v0) + 0xc43) = v1;                             // 0x006eaba4: sb $v1, 0xc43($v0)
label_0x6eaba8:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006eaba8: lh $v1, 0x10($s0)
    *(uint16_t*)((v0) + 0xc4c) = v1;                            // 0x006eabac: sh $v1, 0xc4c($v0)
label_0x6eabb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eabb0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eabb4: lq $s0, 0($sp)
    return;                                                     // 0x006eabb8: jr $ra
    sp = sp + 0x20;                                             // 0x006eabbc: addiu $sp, $sp, 0x20
}