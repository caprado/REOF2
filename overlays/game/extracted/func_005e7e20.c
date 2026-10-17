void func_005e7e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7e20: addiu $sp, $sp, -0x20
    v1 = 0xf;                                                   // 0x005e7e24: addiu $v1, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7e28: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x005e7e2c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e7e30: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x005e7e34: move $a1, $zero
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e7e38: sh $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005e7e3c: move $s0, $a0
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005e7e40: sb $v0, 0x32($a0)
    a2 = 0;                                                     // 0x005e7e44: move $a2, $zero
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7e48: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x005e7e4c: ori $v0, $v0, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005e7e50: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005e7e54: lbu $v0, 0xa($a0)
    v0 = v0 + 1;                                                // 0x005e7e58: addiu $v0, $v0, 1
    func_005e94f0();  // 5e94f0                                 // 0x005e7e5c: jal 0x5e94f0
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x005e7e60: sb $v0, 0xa($a0)
    func_0055efb0();  // 55efb0                                 // 0x005e7e64: jal 0x55efb0
    a0 = s0;                                                    // 0x005e7e68: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7e6c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e7e70: lq $s0, 0($sp)
    return;                                                     // 0x005e7e74: jr $ra
    sp = sp + 0x20;                                             // 0x005e7e78: addiu $sp, $sp, 0x20
}