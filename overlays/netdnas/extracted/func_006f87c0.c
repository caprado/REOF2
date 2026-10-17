void func_006f87c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f87c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f87c4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f87c8: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006f87cc: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f87d0: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f87d4: lw $v0, 0xb0($s1)
    if (v0 == 0) goto label_0x6f8854;                           // 0x006f87d8: beqz $v0, 0x6f8854
    v0 = 0;                                                     // 0x006f87dc: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006f87e0: lw $v0, 0x2c($s1)
    v0 = v0 & 1;                                                // 0x006f87e4: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6f8854;                           // 0x006f87e8: bnez $v0, 0x6f8854
    v0 = 0;                                                     // 0x006f87ec: move $v0, $zero
    func_006ee960();  // 6ee960                                 // 0x006f87f0: jal 0x6ee960
    /* nop */                                                   // 0x006f87f4: nop 
    s0 = v0 & 0x3000;                                           // 0x006f87f8: andi $s0, $v0, 0x3000
    func_006ee960();  // 6ee960                                 // 0x006f87fc: jal 0x6ee960
    a0 = s1;                                                    // 0x006f8800: move $a0, $s1
    if (s0 == v0) goto label_0x6f8854;                          // 0x006f8804: beq $s0, $v0, 0x6f8854
    v0 = 0;                                                     // 0x006f8808: move $v0, $zero
    func_006ee960();  // 6ee960                                 // 0x006f880c: jal 0x6ee960
    a0 = s1;                                                    // 0x006f8810: move $a0, $s1
    v0 = v0 & 0x4000;                                           // 0x006f8814: andi $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x6f8854;                           // 0x006f8818: bnez $v0, 0x6f8854
    v0 = 0;                                                     // 0x006f881c: move $v0, $zero
    func_006ee960();  // 6ee960                                 // 0x006f8820: jal 0x6ee960
    a0 = s1;                                                    // 0x006f8824: move $a0, $s1
    v1 = 3;                                                     // 0x006f8828: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x6f8850;                          // 0x006f882c: beq $v0, $v1, 0x6f8850
    v0 = 1;                                                     // 0x006f8830: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f8834: lw $v1, 0xb0($s1)
    *(uint32_t*)((v1) + 0x8c) = v0;                             // 0x006f8838: sw $v0, 0x8c($v1)
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f883c: lw $a1, 0xb0($s1)
    func_006f81a8();  // 6f81a8                                 // 0x006f8840: jal 0x6f81a8
    a0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f8844: lw $a0, 0xdc($s1)
    goto label_0x6f8854;                                        // 0x006f8848: b 0x6f8854
    v0 = 1;                                                     // 0x006f884c: addiu $v0, $zero, 1
label_0x6f8850:
    v0 = 0;                                                     // 0x006f8850: move $v0, $zero
label_0x6f8854:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8854: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8858: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f885c: ld $s0, 0($sp)
    return;                                                     // 0x006f8860: jr $ra
    sp = sp + 0x30;                                             // 0x006f8864: addiu $sp, $sp, 0x30
}