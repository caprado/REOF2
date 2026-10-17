void func_005e77d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e77d0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005e77d4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e77d8: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x005e77dc: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x005e77e0: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005e77e4: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x005e77e8: move $s0, $a0
    v0 = v0 + 1;                                                // 0x005e77ec: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x005e77f0: sb $v0, 0xa($a0)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e77f4: sb $a1, 1($a0)
    func_005e94f0();  // 5e94f0                                 // 0x005e77f8: jal 0x5e94f0
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005e77fc: sb $a1, 0xc9e($a0)
    func_0055efb0();  // 55efb0                                 // 0x005e7800: jal 0x55efb0
    a0 = s0;                                                    // 0x005e7804: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7808: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e780c: lq $s0, 0($sp)
    return;                                                     // 0x005e7810: jr $ra
    sp = sp + 0x20;                                             // 0x005e7814: addiu $sp, $sp, 0x20
}