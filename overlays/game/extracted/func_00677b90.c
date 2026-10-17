void func_00677b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00677b90: lbu $v1, 0xa($a0)
    v0 = 0x00249d88;  // gp-0x7368                              // 0x00677b94: addiu $v0, $gp, -0x7368
    v1 = v1 << 2;                                               // 0x00677b98: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00677b9c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00677ba0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00677ba4: jr $v0
    /* nop */                                                   // 0x00677ba8: nop 
    /* nop */                                                   // 0x00677bac: nop 
    sp = sp + -0x20;                                            // 0x00677bb0: addiu $sp, $sp, -0x20
    a3 = 0x72 << 16;                                            // 0x00677bb4: lui $a3, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677bb8: sd $ra, 0x10($sp)
    v1 = 0x72 << 16;                                            // 0x00677bbc: lui $v1, 0x72
    *(vec128_t*)(sp) = s0;                                      // 0x00677bc0: sq $s0, 0($sp)
    v0 = 0x72 << 16;                                            // 0x00677bc4: lui $v0, 0x72
    t0 = *(uint8_t*)((a0) + 0xa);                               // 0x00677bc8: lbu $t0, 0xa($a0)
    a3 = 0x007269c0;  // a3 + 0x69c0                            // 0x00677bcc: addiu $a3, $a3, 0x69c0
    v1 = 0x007269c2;  // v1 + 0x69c2                            // 0x00677bd0: addiu $v1, $v1, 0x69c2
    v0 = 0x007269c4;  // v0 + 0x69c4                            // 0x00677bd4: addiu $v0, $v0, 0x69c4
    s0 = a0;                                                    // 0x00677bd8: move $s0, $a0
    a1 = 2;                                                     // 0x00677bdc: addiu $a1, $zero, 2
    a2 = 0;                                                     // 0x00677be0: move $a2, $zero
    t0 = t0 + 1;                                                // 0x00677be4: addiu $t0, $t0, 1
    *(uint8_t*)((a0) + 0xa) = t0;                               // 0x00677be8: sb $t0, 0xa($a0)
    t0 = *(uint8_t*)((a0) + 0xbbf);                             // 0x00677bec: lbu $t0, 0xbbf($a0)
    t0 = t0 << 3;                                               // 0x00677bf0: sll $t0, $t0, 3
    a3 = a3 + t0;                                               // 0x00677bf4: addu $a3, $a3, $t0
    a3 = *(int16_t*)(a3);                                       // 0x00677bf8: lh $a3, 0($a3)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x00677bfc: mtc1 $a3, $f0
    /* nop */                                                   // 0x00677c00: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00677c04: cvt.s.w $f0, $f0
    *(float*)((a0) + 0xd84) = FPU_F0;  // Store float           // 0x00677c08: swc1 $f0, 0xd84($a0)
    a3 = *(uint8_t*)((a0) + 0xbbf);                             // 0x00677c0c: lbu $a3, 0xbbf($a0)
    a3 = a3 << 3;                                               // 0x00677c10: sll $a3, $a3, 3
    v1 = v1 + a3;                                               // 0x00677c14: addu $v1, $v1, $a3
    v1 = *(int16_t*)(v1);                                       // 0x00677c18: lh $v1, 0($v1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00677c1c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00677c20: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00677c24: cvt.s.w $f0, $f0
    *(float*)((a0) + 0xd88) = FPU_F0;  // Store float           // 0x00677c28: swc1 $f0, 0xd88($a0)
    v1 = *(uint8_t*)((a0) + 0xbbf);                             // 0x00677c2c: lbu $v1, 0xbbf($a0)
    v1 = v1 << 3;                                               // 0x00677c30: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00677c34: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00677c38: lh $v0, 0($v0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00677c3c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00677c40: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00677c44: cvt.s.w $f0, $f0
    func_00686670();  // 686670                                 // 0x00677c48: jal 0x686670
    *(float*)((a0) + 0xd8c) = FPU_F0;  // Store float           // 0x00677c4c: swc1 $f0, 0xd8c($a0)
    func_0055efb0();  // 55efb0                                 // 0x00677c50: jal 0x55efb0
    a0 = s0;                                                    // 0x00677c54: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677c58: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00677c5c: lq $s0, 0($sp)
    return;                                                     // 0x00677c60: jr $ra
    sp = sp + 0x20;                                             // 0x00677c64: addiu $sp, $sp, 0x20
}