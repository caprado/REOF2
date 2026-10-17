void func_00677dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 5;                                                     // 0x00677dc0: addiu $v0, $zero, 5
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00677dc4: sh $v0, 0x546($a0)
    v0 = 0xff;                                                  // 0x00677dc8: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00677dcc: sb $v0, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00677dd0: lw $v1, 0xcb0($a0)
    v0 = 0x00249d98;  // gp-0x7358                              // 0x00677dd4: addiu $v0, $gp, -0x7358
    v1 = v1 | 0x201;                                            // 0x00677dd8: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00677ddc: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00677de0: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x00677de4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00677de8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00677dec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00677df0: jr $v0
    /* nop */                                                   // 0x00677df4: nop 
    /* nop */                                                   // 0x00677df8: nop 
    /* nop */                                                   // 0x00677dfc: nop 
    sp = sp + -0x20;                                            // 0x00677e00: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00677e04: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677e08: sd $ra, 0x10($sp)
    a1 = 0;                                                     // 0x00677e0c: move $a1, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00677e10: sq $s0, 0($sp)
    a2 = 0;                                                     // 0x00677e14: move $a2, $zero
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00677e18: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x00677e1c: move $s0, $a0
    v1 = v1 + 1;                                                // 0x00677e20: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x00677e24: sb $v1, 0xa($a0)
    func_00686670();  // 686670                                 // 0x00677e28: jal 0x686670
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00677e2c: sb $v0, 1($a0)
    func_0055efb0();  // 55efb0                                 // 0x00677e30: jal 0x55efb0
    a0 = s0;                                                    // 0x00677e34: move $a0, $s0
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00677e38: lbu $a3, 0xbb0($s0)
    a1 = 0x76 << 16;                                            // 0x00677e3c: lui $a1, 0x76
    a0 = 0x76 << 16;                                            // 0x00677e40: lui $a0, 0x76
    v1 = 0x76 << 16;                                            // 0x00677e44: lui $v1, 0x76
    a1 = 0x00760640;  // a1 + 0x640                             // 0x00677e48: addiu $a1, $a1, 0x640
    a0 = 0x00760644;  // a0 + 0x644                             // 0x00677e4c: addiu $a0, $a0, 0x644
    v1 = 0x00760648;  // v1 + 0x648                             // 0x00677e50: addiu $v1, $v1, 0x648
    a2 = a3 << 1;                                               // 0x00677e54: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00677e58: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00677e5c: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x00677e60: addu $a1, $a1, $a2
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00677e64: lwc1 $f0, 0($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00677e68: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00677e6c: swc1 $f0, 0x38($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00677e70: lbu $a2, 0xbb0($s0)
    a1 = a2 << 1;                                               // 0x00677e74: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00677e78: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00677e7c: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00677e80: addu $a0, $a0, $a1
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00677e84: lwc1 $f0, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00677e88: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00677e8c: swc1 $f0, 0x3c($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00677e90: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x00677e94: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00677e98: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00677e9c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00677ea0: addu $v1, $v1, $a0
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00677ea4: lwc1 $f0, 0($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00677ea8: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00677eac: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677eb0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00677eb4: lq $s0, 0($sp)
    return;                                                     // 0x00677eb8: jr $ra
    sp = sp + 0x20;                                             // 0x00677ebc: addiu $sp, $sp, 0x20
}