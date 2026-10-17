void func_005e7b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7b10: addiu $sp, $sp, -0x20
    v0 = 0xf;                                                   // 0x005e7b14: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7b18: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e7b1c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e7b20: sq $s0, 0($sp)
    a1 = 1;                                                     // 0x005e7b24: addiu $a1, $zero, 1
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005e7b28: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x005e7b2c: move $s0, $a0
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e7b30: sb $v1, 0x32($a0)
    v0 = 0x5a;                                                  // 0x005e7b34: addiu $v0, $zero, 0x5a
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7b38: lw $v1, 0xcb0($a0)
    a2 = 0;                                                     // 0x005e7b3c: move $a2, $zero
    v1 = v1 | 0x201;                                            // 0x005e7b40: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005e7b44: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e7b48: lbu $v1, 0xa($a0)
    v1 = v1 + 1;                                                // 0x005e7b4c: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x005e7b50: sb $v1, 0xa($a0)
    func_005e94f0();  // 5e94f0                                 // 0x005e7b54: jal 0x5e94f0
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x005e7b58: sh $v0, 0xe($a0)
    func_0055efb0();  // 55efb0                                 // 0x005e7b5c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e7b60: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e7b64: lbu $a1, 0xad0($s0)
    func_00691420();  // 691420                                 // 0x005e7b68: jal 0x691420
    a0 = s0;                                                    // 0x005e7b6c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7b70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e7b74: lq $s0, 0($sp)
    return;                                                     // 0x005e7b78: jr $ra
    sp = sp + 0x20;                                             // 0x005e7b7c: addiu $sp, $sp, 0x20
}