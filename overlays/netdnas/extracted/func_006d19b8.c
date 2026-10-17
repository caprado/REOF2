void func_006d19b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d19b8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d19bc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d19c0: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d19c4: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d19c8: sd $ra, 0x20($sp)
    func_006d14d0();  // 6d14d0                                 // 0x006d19cc: jal 0x6d14d0
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006d19d0: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x006d19d4: move $s0, $v0
    if (s0 == 0) goto label_0x6d1a28;                           // 0x006d19d8: beqz $s0, 0x6d1a28
    a2 = 0x12;                                                  // 0x006d19dc: addiu $a2, $zero, 0x12
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006d19e0: lw $a1, 4($s1)
    func_006df320();  // 6df320                                 // 0x006d19e4: jal 0x6df320
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d19e8: lw $a0, 4($s0)
    if (v0 == 0) goto label_0x6d1a20;                           // 0x006d19ec: beqz $v0, 0x6d1a20
    a1 = 0x12;                                                  // 0x006d19f0: addiu $a1, $zero, 0x12
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d19f4: lw $a0, 4($s0)
    a2 = 3;                                                     // 0x006d19f8: addiu $a2, $zero, 3
    func_006df6e8();  // 6df6e8                                 // 0x006d19fc: jal 0x6df6e8
    a3 = 0;                                                     // 0x006d1a00: move $a3, $zero
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1a04: lw $a0, 4($s0)
    a1 = 0x12;                                                  // 0x006d1a08: addiu $a1, $zero, 0x12
    a2 = 4;                                                     // 0x006d1a0c: addiu $a2, $zero, 4
    func_006df6e8();  // 6df6e8                                 // 0x006d1a10: jal 0x6df6e8
    a3 = 0;                                                     // 0x006d1a14: move $a3, $zero
    goto label_0x6d1a2c;                                        // 0x006d1a18: b 0x6d1a2c
    v0 = s0;                                                    // 0x006d1a1c: move $v0, $s0
label_0x6d1a20:
    func_006d1628();  // 6d1628                                 // 0x006d1a20: jal 0x6d1628
    a0 = s0;                                                    // 0x006d1a24: move $a0, $s0
label_0x6d1a28:
    v0 = 0;                                                     // 0x006d1a28: move $v0, $zero
label_0x6d1a2c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1a2c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1a30: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1a34: ld $s0, 0($sp)
    return;                                                     // 0x006d1a38: jr $ra
    sp = sp + 0x30;                                             // 0x006d1a3c: addiu $sp, $sp, 0x30
}