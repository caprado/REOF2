void func_007049f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007049f8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x007049fc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00704a00: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00704a04: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00704a08: sd $ra, 0x10($sp)
    func_00714330();  // 714330                                 // 0x00704a0c: jal 0x714330
    a0 = 0x38;                                                  // 0x00704a10: addiu $a0, $zero, 0x38
    s1 = v0;                                                    // 0x00704a14: move $s1, $v0
    v0 = 0x206;                                                 // 0x00704a18: addiu $v0, $zero, 0x206
    a0 = s1;                                                    // 0x00704a1c: move $a0, $s1
    if (s1 == 0) goto label_0x704a44;                           // 0x00704a20: beqz $s1, 0x704a44
    *(uint32_t*)(s0) = s1;                                      // 0x00704a24: sw $s1, 0($s0)
    func_0070b1e8();  // 70b1e8                                 // 0x00704a28: jal 0x70b1e8
    /* nop */                                                   // 0x00704a2c: nop 
    v1 = 0x74 << 16;                                            // 0x00704a30: lui $v1, 0x74
    v1 = 0x007454b8;  // v1 + 0x54b8                            // 0x00704a34: addiu $v1, $v1, 0x54b8
    *(uint32_t*)((s1) + 0x34) = s1;                             // 0x00704a38: sw $s1, 0x34($s1)
    *(uint32_t*)((s1) + 0x30) = v1;                             // 0x00704a3c: sw $v1, 0x30($s1)
    v0 = 0;                                                     // 0x00704a40: move $v0, $zero
label_0x704a44:
    s0 = *(int64_t*)(sp);                                       // 0x00704a44: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00704a48: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704a4c: ld $ra, 0x10($sp)
    return;                                                     // 0x00704a50: jr $ra
    sp = sp + 0x20;                                             // 0x00704a54: addiu $sp, $sp, 0x20
}