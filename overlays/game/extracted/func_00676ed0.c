void func_00676ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676ed0: addiu $sp, $sp, -0x20
    v1 = 0x4040 << 16;                                          // 0x00676ed4: lui $v1, 0x4040
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676ed8: sd $ra, 0x10($sp)
    v0 = 3;                                                     // 0x00676edc: addiu $v0, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x00676ee0: sq $s0, 0($sp)
    a1 = 2;                                                     // 0x00676ee4: addiu $a1, $zero, 2
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x00676ee8: lbu $a3, 0xa($a0)
    s0 = a0;                                                    // 0x00676eec: move $s0, $a0
    a2 = 0;                                                     // 0x00676ef0: move $a2, $zero
    a3 = a3 + 1;                                                // 0x00676ef4: addiu $a3, $a3, 1
    *(uint8_t*)((a0) + 0xa) = a3;                               // 0x00676ef8: sb $a3, 0xa($a0)
    *(uint32_t*)((a0) + 0xc5c) = v1;                            // 0x00676efc: sw $v1, 0xc5c($a0)
    func_00686670();  // 686670                                 // 0x00676f00: jal 0x686670
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x00676f04: sh $v0, 0xe($a0)
    func_0055efb0();  // 55efb0                                 // 0x00676f08: jal 0x55efb0
    a0 = s0;                                                    // 0x00676f0c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676f10: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00676f14: lq $s0, 0($sp)
    return;                                                     // 0x00676f18: jr $ra
    sp = sp + 0x20;                                             // 0x00676f1c: addiu $sp, $sp, 0x20
}