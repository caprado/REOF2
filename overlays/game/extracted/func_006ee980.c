void func_006ee980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ee980: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ee984: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ee988: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ee98c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006ee990: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006ee994: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006ee998: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006ee99c: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006ee9a0: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006ee9a4: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006ee9a8: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 8);                                 // 0x006ee9ac: lh $v0, 8($a1)
    func_006efe00();  // 6efe00                                 // 0x006ee9b0: jal 0x6efe00
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006ee9b4: sw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x6ee9c8;                           // 0x006ee9b8: bnez $v0, 0x6ee9c8
    s0 = v0;                                                    // 0x006ee9bc: move $s0, $v0
    goto label_0x6eea5c;                                        // 0x006ee9c0: b 0x6eea5c
    v0 = 0;                                                     // 0x006ee9c4: move $v0, $zero
label_0x6ee9c8:
    v0 = *(int16_t*)(s1);                                       // 0x006ee9c8: lh $v0, 0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ee9cc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ee9d0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee9d4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006ee9d8: swc1 $f0, 0x38($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006ee9dc: lh $v0, 2($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ee9e0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ee9e4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee9e8: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006ee9ec: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006ee9f0: lh $v0, 4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ee9f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ee9f8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee9fc: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006eea00: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s1) + 8);                                 // 0x006eea04: lh $v0, 8($s1)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006eea08: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s1) + 0xa);                               // 0x006eea0c: lh $v0, 0xa($s1)
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006eea10: sh $v0, 0x12($s0)
    v0 = *(uint8_t*)((s1) + 0xe);                               // 0x006eea14: lbu $v0, 0xe($s1)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006eea18: sb $v0, 0xcb7($s0)
    a1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006eea1c: lbu $a1, 0xcb7($s0)
    func_00610320();  // 610320                                 // 0x006eea20: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x006eea24: addiu $a0, $s0, 0xc60
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x006eea28: lbu $v1, 0xc($s1)
    v0 = 0x2b;                                                  // 0x006eea2c: addiu $v0, $zero, 0x2b
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006eea30: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s1) + 0xd);                               // 0x006eea34: lbu $v1, 0xd($s1)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006eea38: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006eea3c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006eea40: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006eea44: lbu $v1, 3($s0)
    if (v1 != v0) goto label_0x6eea5c;                          // 0x006eea48: bne $v1, $v0, 0x6eea5c
    v0 = s0;                                                    // 0x006eea4c: move $v0, $s0
    v0 = *(uint8_t*)((s1) + 0xf);                               // 0x006eea50: lbu $v0, 0xf($s1)
    *(uint8_t*)((s0) + 0xd39) = v0;                             // 0x006eea54: sb $v0, 0xd39($s0)
    v0 = s0;                                                    // 0x006eea58: move $v0, $s0
label_0x6eea5c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006eea5c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006eea60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eea64: lq $s0, 0($sp)
    return;                                                     // 0x006eea68: jr $ra
    sp = sp + 0x30;                                             // 0x006eea6c: addiu $sp, $sp, 0x30
}