void func_006e9f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e9f20: addiu $sp, $sp, -0x10
    a3 = a0;                                                    // 0x006e9f24: move $a3, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006e9f28: sd $ra, 0($sp)
    v0 = *(int32_t*)((a3) + 0x30);                              // 0x006e9f2c: lw $v0, 0x30($a3)
    if (v0 != a1) goto label_0x6e9f5c;                          // 0x006e9f30: bne $v0, $a1, 0x6e9f5c
    a0 = a3;                                                    // 0x006e9f34: move $a0, $a3
    v1 = *(int32_t*)((a3) + 0x3c);                              // 0x006e9f38: lw $v1, 0x3c($a3)
    a0 = 1;                                                     // 0x006e9f3c: addiu $a0, $zero, 1
    a1 = 1;                                                     // 0x006e9f40: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006e9f44: lw $v0, 4($v1)
    *(uint8_t*)(v0) = a0;                                       // 0x006e9f48: sb $a0, 0($v0)
    *(uint32_t*)((a3) + 0x40) = a1;                             // 0x006e9f4c: sw $a1, 0x40($a3)
    *(uint32_t*)((a3) + 0x30) = a2;                             // 0x006e9f50: sw $a2, 0x30($a3)
    *(uint32_t*)((a3) + 0x44) = 0;                              // 0x006e9f54: sw $zero, 0x44($a3)
    a0 = a3;                                                    // 0x006e9f58: move $a0, $a3
label_0x6e9f5c:
    func_006f3dd8();  // 6f3dd8                                 // 0x006e9f5c: jal 0x6f3dd8
    a1 = 0x14;                                                  // 0x006e9f60: addiu $a1, $zero, 0x14
    ra = *(int64_t*)(sp);                                       // 0x006e9f64: ld $ra, 0($sp)
    return;                                                     // 0x006e9f68: jr $ra
    sp = sp + 0x10;                                             // 0x006e9f6c: addiu $sp, $sp, 0x10
}