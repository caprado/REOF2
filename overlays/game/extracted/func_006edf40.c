void func_006edf40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006edf40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006edf44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006edf48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006edf4c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006edf50: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006edf54: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006edf58: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006edf5c: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006edf60: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006edf64: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006edf68: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 8);                                 // 0x006edf6c: lh $v0, 8($a1)
    func_006efe00();  // 6efe00                                 // 0x006edf70: jal 0x6efe00
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006edf74: sw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x6edf88;                           // 0x006edf78: bnez $v0, 0x6edf88
    s0 = v0;                                                    // 0x006edf7c: move $s0, $v0
    goto label_0x6ee00c;                                        // 0x006edf80: b 0x6ee00c
    v0 = 0;                                                     // 0x006edf84: move $v0, $zero
label_0x6edf88:
    v0 = *(int16_t*)(s1);                                       // 0x006edf88: lh $v0, 0($s1)
    a0 = s0;                                                    // 0x006edf8c: move $a0, $s0
    a1 = s1 + 0xe;                                              // 0x006edf90: addiu $a1, $s1, 0xe
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006edf94: mtc1 $v0, $f0
    /* nop */                                                   // 0x006edf98: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006edf9c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006edfa0: swc1 $f0, 0x38($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006edfa4: lh $v0, 2($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006edfa8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006edfac: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006edfb0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006edfb4: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006edfb8: lh $v0, 4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006edfbc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006edfc0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006edfc4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006edfc8: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s1) + 8);                                 // 0x006edfcc: lh $v0, 8($s1)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006edfd0: sh $v0, 0x92($s0)
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x006edfd4: lbu $v0, 0xc($s1)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006edfd8: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s1) + 0xd);                               // 0x006edfdc: lbu $v0, 0xd($s1)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006edfe0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006edfe4: sb $zero, 0xa($s0)
    func_006f07e0();  // 6f07e0                                 // 0x006edfe8: jal 0x6f07e0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006edfec: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006edff0: lbu $v1, 3($s0)
    v0 = 0x2b;                                                  // 0x006edff4: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x6ee00c;                          // 0x006edff8: bne $v1, $v0, 0x6ee00c
    v0 = s0;                                                    // 0x006edffc: move $v0, $s0
    v0 = *(int16_t*)((s1) + 0xa);                               // 0x006ee000: lh $v0, 0xa($s1)
    *(uint16_t*)((s0) + 0xd6e) = v0;                            // 0x006ee004: sh $v0, 0xd6e($s0)
    v0 = s0;                                                    // 0x006ee008: move $v0, $s0
label_0x6ee00c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ee00c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ee010: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ee014: lq $s0, 0($sp)
    return;                                                     // 0x006ee018: jr $ra
    sp = sp + 0x30;                                             // 0x006ee01c: addiu $sp, $sp, 0x30
}