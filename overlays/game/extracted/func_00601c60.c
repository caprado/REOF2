void func_00601c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00601c60: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00601c64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00601c68: sd $ra, 0x10($sp)
    v0 = 0xb9;                                                  // 0x00601c6c: addiu $v0, $zero, 0xb9
    *(vec128_t*)(sp) = s0;                                      // 0x00601c70: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00601c74: sb $v1, 8($a0)
    s0 = a0;                                                    // 0x00601c78: move $s0, $a0
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00601c7c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00601c80: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00601c84: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00601c88: sb $zero, 0xb($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00601c8c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00601c90: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x00601c94: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x00601c98: move $a0, $s0
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00601c9c: sb $v0, 0xb($s0)
    func_0065d140();  // 65d140                                 // 0x00601ca0: jal 0x65d140
    a1 = 1;                                                     // 0x00601ca4: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00601ca8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00601cac: lq $s0, 0($sp)
    return;                                                     // 0x00601cb0: jr $ra
    sp = sp + 0x20;                                             // 0x00601cb4: addiu $sp, $sp, 0x20
}