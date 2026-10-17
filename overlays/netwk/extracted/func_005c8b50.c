void func_005c8b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c8b50: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c8b54: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c8b58: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c8b5c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005c8b60: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c8b64: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c8b68: move $s2, $a1
    a0 = 0x67 << 16;                                            // 0x005c8b6c: lui $a0, 0x67
    s1 = a2;                                                    // 0x005c8b70: move $s1, $a2
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005c8b74: addiu $a0, $a0, 0x2260
    a1 = 0xd0;                                                  // 0x005c8b78: addiu $a1, $zero, 0xd0
    func_00558650();  // 558650                                 // 0x005c8b7c: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x005c8b80: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x005c8b84: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x005c8b88: andi $s0, $v0, 0xffff
    a1 = s3;                                                    // 0x005c8b8c: move $a1, $s3
    func_00558820();  // 558820                                 // 0x005c8b90: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005c8b94: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005c8b98: lui $a0, 0x67
    a1 = s2;                                                    // 0x005c8b9c: move $a1, $s2
    func_00558890();  // 558890                                 // 0x005c8ba0: jal 0x558890
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005c8ba4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005c8ba8: lui $a0, 0x67
    a1 = s1;                                                    // 0x005c8bac: move $a1, $s1
    func_00558890();  // 558890                                 // 0x005c8bb0: jal 0x558890
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005c8bb4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005c8bb8: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x005c8bbc: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005c8bc0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005c8bc4: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x005c8bc8: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005c8bcc: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x005c8bd0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c8bd4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c8bd8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c8bdc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c8be0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c8be4: lq $s0, 0($sp)
    return;                                                     // 0x005c8be8: jr $ra
    sp = sp + 0x50;                                             // 0x005c8bec: addiu $sp, $sp, 0x50
}