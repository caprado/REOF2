void func_00601a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00601a10: addiu $sp, $sp, -0x20
    a2 = -0x69;                                                 // 0x00601a14: addiu $a2, $zero, -0x69
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00601a18: sd $ra, 0x10($sp)
    a1 = 3;                                                     // 0x00601a1c: addiu $a1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x00601a20: sq $s0, 0($sp)
    v1 = -2;                                                    // 0x00601a24: addiu $v1, $zero, -2
    a3 = *(int32_t*)((a0) + 0xbb8);                             // 0x00601a28: lw $a3, 0xbb8($a0)
    v0 = 1;                                                     // 0x00601a2c: addiu $v0, $zero, 1
    s0 = a0;                                                    // 0x00601a30: move $s0, $a0
    a2 = a3 & a2;                                               // 0x00601a34: and $a2, $a3, $a2
    *(uint32_t*)((a0) + 0xbb8) = a2;                            // 0x00601a38: sw $a2, 0xbb8($a0)
    a2 = *(int32_t*)((a0) + 0xbb8);                             // 0x00601a3c: lw $a2, 0xbb8($a0)
    a2 = a2 | 8;                                                // 0x00601a40: ori $a2, $a2, 8
    *(uint32_t*)((a0) + 0xbb8) = a2;                            // 0x00601a44: sw $a2, 0xbb8($a0)
    *(uint8_t*)((a0) + 0xbb3) = a1;                             // 0x00601a48: sb $a1, 0xbb3($a0)
    *(uint8_t*)((a0) + 0xbb2) = a1;                             // 0x00601a4c: sb $a1, 0xbb2($a0)
    *(uint16_t*)((a0) + 0x540) = 0;                             // 0x00601a50: sh $zero, 0x540($a0)
    *(uint8_t*)((a0) + 0x54b) = 0;                              // 0x00601a54: sb $zero, 0x54b($a0)
    a1 = *(int16_t*)((a0) + 0x544);                             // 0x00601a58: lh $a1, 0x544($a0)
    v1 = a1 & v1;                                               // 0x00601a5c: and $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x544) = v1;                            // 0x00601a60: sh $v1, 0x544($a0)
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00601a64: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00601a68: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00601a6c: sb $v0, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00601a70: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00601a74: sb $zero, 0xb($a0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00601a78: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00601a7c: move $a0, $s0
    a1 = 0x2050;                                                // 0x00601a80: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x00601a84: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00601a88: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00601a8c: jal 0x55efb0
    a0 = s0;                                                    // 0x00601a90: move $a0, $s0
    a0 = s0;                                                    // 0x00601a94: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00601a98: jal 0x65d140
    a1 = 1;                                                     // 0x00601a9c: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00601aa0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00601aa4: lq $s0, 0($sp)
    return;                                                     // 0x00601aa8: jr $ra
    sp = sp + 0x20;                                             // 0x00601aac: addiu $sp, $sp, 0x20
}