void func_006eac90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eac90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eac94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eac98: sq $s0, 0($sp)
    v0 = *(int16_t*)((a1) + 8);                                 // 0x006eac9c: lh $v0, 8($a1)
    s0 = a1;                                                    // 0x006eaca0: move $s0, $a1
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006eaca4: sw $v0, 0xc($a0)
    v0 = *(int16_t*)(a1);                                       // 0x006eaca8: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006eacac: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006eacb0: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006eacb4: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006eacb8: lh $v0, 4($a1)
    func_006efe00();  // 6efe00                                 // 0x006eacbc: jal 0x6efe00
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006eacc0: sw $v0, 0x18($a0)
    if (v0 != 0) goto label_0x6eacd4;                           // 0x006eacc4: bnez $v0, 0x6eacd4
    /* nop */                                                   // 0x006eacc8: nop 
    goto label_0x6ead38;                                        // 0x006eaccc: b 0x6ead38
    v0 = 0;                                                     // 0x006eacd0: move $v0, $zero
label_0x6eacd4:
    v1 = *(int16_t*)(s0);                                       // 0x006eacd4: lh $v1, 0($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006eacd8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006eacdc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eace0: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006eace4: swc1 $f0, 0x38($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x006eace8: lh $v1, 2($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006eacec: mtc1 $v1, $f0
    /* nop */                                                   // 0x006eacf0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eacf4: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006eacf8: swc1 $f0, 0x3c($v0)
    v1 = *(int16_t*)((s0) + 4);                                 // 0x006eacfc: lh $v1, 4($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ead00: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ead04: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ead08: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006ead0c: swc1 $f0, 0x40($v0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x006ead10: lh $v1, 8($s0)
    *(uint16_t*)((v0) + 0x92) = v1;                             // 0x006ead14: sh $v1, 0x92($v0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ead18: lbu $v1, 0xa($s0)
    *(uint8_t*)((v0) + 0xd39) = v1;                             // 0x006ead1c: sb $v1, 0xd39($v0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x006ead20: lbu $v1, 0xb($s0)
    *(uint8_t*)((v0) + 0xd3d) = v1;                             // 0x006ead24: sb $v1, 0xd3d($v0)
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x006ead28: lbu $v1, 0xc($s0)
    *(uint8_t*)((v0) + 0xc43) = v1;                             // 0x006ead2c: sb $v1, 0xc43($v0)
    v1 = *(uint8_t*)((s0) + 0xd);                               // 0x006ead30: lbu $v1, 0xd($s0)
    *(uint8_t*)((v0) + 0xd3e) = v1;                             // 0x006ead34: sb $v1, 0xd3e($v0)
label_0x6ead38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ead38: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ead3c: lq $s0, 0($sp)
    return;                                                     // 0x006ead40: jr $ra
    sp = sp + 0x20;                                             // 0x006ead44: addiu $sp, $sp, 0x20
}