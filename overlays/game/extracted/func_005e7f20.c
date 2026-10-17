void func_005e7f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7f20: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x005e7f24: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7f28: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x005e7f2c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e7f30: sq $s0, 0($sp)
    a2 = 0;                                                     // 0x005e7f34: move $a2, $zero
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005e7f38: sh $a1, 0x546($a0)
    s0 = a0;                                                    // 0x005e7f3c: move $s0, $a0
    *(uint8_t*)((a0) + 0xc9e) = v0;                             // 0x005e7f40: sb $v0, 0xc9e($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7f44: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x005e7f48: ori $v0, $v0, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005e7f4c: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005e7f50: lbu $v0, 0xa($a0)
    v0 = v0 + 1;                                                // 0x005e7f54: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x005e7f58: sb $v0, 0xa($a0)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x005e7f5c: lbu $v0, 0x115($a0)
    v0 = v0 & 0xfe;                                             // 0x005e7f60: andi $v0, $v0, 0xfe
    func_005e94f0();  // 5e94f0                                 // 0x005e7f64: jal 0x5e94f0
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x005e7f68: sb $v0, 0x115($a0)
    v0 = 0x40a0 << 16;                                          // 0x005e7f6c: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e7f70: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7f74: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e7f78: move $a0, $s0
    a1 = s0 + 0xabc;                                            // 0x005e7f7c: addiu $a1, $s0, 0xabc
    func_00615db0();  // 615db0                                 // 0x005e7f80: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e7f84: addiu $a2, $a2, -0x32b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7f88: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e7f8c: lq $s0, 0($sp)
    return;                                                     // 0x005e7f90: jr $ra
    sp = sp + 0x20;                                             // 0x005e7f94: addiu $sp, $sp, 0x20
}