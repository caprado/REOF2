void func_006ef6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ef6b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ef6b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ef6b8: sq $s0, 0($sp)
    v0 = *(int16_t*)(a1);                                       // 0x006ef6bc: lh $v0, 0($a1)
    s0 = a1;                                                    // 0x006ef6c0: move $s0, $a1
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006ef6c4: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006ef6c8: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006ef6cc: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006ef6d0: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006ef6d4: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 8);                                 // 0x006ef6d8: lh $v0, 8($a1)
    func_006efe00();  // 6efe00                                 // 0x006ef6dc: jal 0x6efe00
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006ef6e0: sw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x6ef6f4;                           // 0x006ef6e4: bnez $v0, 0x6ef6f4
    /* nop */                                                   // 0x006ef6e8: nop 
    goto label_0x6ef760;                                        // 0x006ef6ec: b 0x6ef760
    v0 = 0;                                                     // 0x006ef6f0: move $v0, $zero
label_0x6ef6f4:
    a0 = *(int16_t*)(s0);                                       // 0x006ef6f4: lh $a0, 0($s0)
    v1 = 2;                                                     // 0x006ef6f8: addiu $v1, $zero, 2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ef6fc: mtc1 $a0, $f0
    /* nop */                                                   // 0x006ef700: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ef704: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006ef708: swc1 $f0, 0x38($v0)
    a0 = *(int16_t*)((s0) + 2);                                 // 0x006ef70c: lh $a0, 2($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ef710: mtc1 $a0, $f0
    /* nop */                                                   // 0x006ef714: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ef718: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006ef71c: swc1 $f0, 0x3c($v0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x006ef720: lh $a0, 4($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ef724: mtc1 $a0, $f0
    /* nop */                                                   // 0x006ef728: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ef72c: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006ef730: swc1 $f0, 0x40($v0)
    a0 = *(int16_t*)((s0) + 8);                                 // 0x006ef734: lh $a0, 8($s0)
    *(uint16_t*)((v0) + 0x92) = a0;                             // 0x006ef738: sh $a0, 0x92($v0)
    a0 = *(int16_t*)((s0) + 0xa);                               // 0x006ef73c: lh $a0, 0xa($s0)
    *(uint16_t*)((v0) + 0x12) = a0;                             // 0x006ef740: sh $a0, 0x12($v0)
    a0 = *(uint8_t*)((s0) + 0xd);                               // 0x006ef744: lbu $a0, 0xd($s0)
    *(uint8_t*)((v0) + 0xd0a) = a0;                             // 0x006ef748: sb $a0, 0xd0a($v0)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006ef74c: sb $v1, 8($v0)
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x006ef750: lbu $v1, 0xc($s0)
    *(uint8_t*)((v0) + 9) = v1;                                 // 0x006ef754: sb $v1, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006ef758: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006ef75c: sb $zero, 0xb($v0)
label_0x6ef760:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ef760: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ef764: lq $s0, 0($sp)
    return;                                                     // 0x006ef768: jr $ra
    sp = sp + 0x20;                                             // 0x006ef76c: addiu $sp, $sp, 0x20
}