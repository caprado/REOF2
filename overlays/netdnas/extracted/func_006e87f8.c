void func_006e87f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e87f8: addiu $sp, $sp, -0x20
    v1 = 0x1040;                                                // 0x006e87fc: addiu $v1, $zero, 0x1040
    *(uint64_t*)(sp) = s0;                                      // 0x006e8800: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e8804: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006e8808: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x006e880c: lw $v0, 0x30($s0)
    if (v0 != v1) goto label_0x6e8854;                          // 0x006e8810: bne $v0, $v1, 0x6e8854
    v1 = 3;                                                     // 0x006e8814: addiu $v1, $zero, 3
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006e8818: lw $v0, 0x3c($s0)
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006e881c: lw $a0, 4($v0)
    *(uint8_t*)(a0) = v1;                                       // 0x006e8820: sb $v1, 0($a0)
    a0 = a0 + 1;                                                // 0x006e8824: addiu $a0, $a0, 1
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006e8828: lw $a1, 0x50($s0)
    a2 = *(int32_t*)((a1) + 0x90);                              // 0x006e882c: lw $a2, 0x90($a1)
    func_00107ab8();  // 107ab8                                 // 0x006e8830: jal 0x107ab8
    a1 = a1 + 0x94;                                             // 0x006e8834: addiu $a1, $a1, 0x94
    v1 = 0x1041;                                                // 0x006e8838: addiu $v1, $zero, 0x1041
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006e883c: lw $a0, 0x50($s0)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006e8840: sw $v1, 0x30($s0)
    v0 = *(int32_t*)((a0) + 0x90);                              // 0x006e8844: lw $v0, 0x90($a0)
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006e8848: sw $zero, 0x44($s0)
    v0 = v0 + 1;                                                // 0x006e884c: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006e8850: sw $v0, 0x40($s0)
label_0x6e8854:
    func_006efc78();  // 6efc78                                 // 0x006e8854: jal 0x6efc78
    a0 = s0;                                                    // 0x006e8858: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e885c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8860: ld $s0, 0($sp)
    return;                                                     // 0x006e8864: jr $ra
    sp = sp + 0x20;                                             // 0x006e8868: addiu $sp, $sp, 0x20
}