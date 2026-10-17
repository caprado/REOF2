void func_005e7d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7d40: addiu $sp, $sp, -0x20
    v0 = 0xf;                                                   // 0x005e7d44: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7d48: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e7d4c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e7d50: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005e7d54: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e7d58: sb $v1, 0x32($a0)
    v0 = 0x1e;                                                  // 0x005e7d5c: addiu $v0, $zero, 0x1e
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7d60: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005e7d64: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005e7d68: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e7d6c: lbu $v1, 0xa($a0)
    v1 = v1 + 1;                                                // 0x005e7d70: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x005e7d74: sb $v1, 0xa($a0)
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x005e7d78: sh $v0, 0xe($a0)
    a1 = *(uint8_t*)((a0) + 0xabb);                             // 0x005e7d7c: lbu $a1, 0xabb($a0)
    func_00543260();  // 543260                                 // 0x005e7d80: jal 0x543260
    s0 = a0;                                                    // 0x005e7d84: move $s0, $a0
    a0 = s0;                                                    // 0x005e7d88: move $a0, $s0
    a1 = 0;                                                     // 0x005e7d8c: move $a1, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e7d90: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e7d94: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e7d98: jal 0x55efb0
    a0 = s0;                                                    // 0x005e7d9c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7da0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e7da4: lq $s0, 0($sp)
    return;                                                     // 0x005e7da8: jr $ra
    sp = sp + 0x20;                                             // 0x005e7dac: addiu $sp, $sp, 0x20
}