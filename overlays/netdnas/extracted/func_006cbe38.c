void func_006cbe38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006cbe38: addiu $sp, $sp, -0x60
    v0 = 0x7c << 16;                                            // 0x006cbe3c: lui $v0, 0x7c
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006cbe40: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006cbe44: sd $s1, 0x30($sp)
    s2 = a3;                                                    // 0x006cbe48: move $s2, $a3
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006cbe4c: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006cbe50: move $s1, $a2
    v0 = *(int32_t*)((v0) + 0xb74);                             // 0x006cbe54: lw $v0, 0xb74($v0)
    s0 = a1;                                                    // 0x006cbe58: move $s0, $a1
    if (v0 != 0) goto label_0x6cbe84;                           // 0x006cbe5c: bnez $v0, 0x6cbe84
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006cbe60: sd $ra, 0x50($sp)
    a0 = 0x1a;                                                  // 0x006cbe64: addiu $a0, $zero, 0x1a
    a1 = 0x73;                                                  // 0x006cbe68: addiu $a1, $zero, 0x73
    a2 = 0xe;                                                   // 0x006cbe6c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cbe70: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cbe74: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cbe78: move $t0, $zero
    goto label_0x6cbeb8;                                        // 0x006cbe7c: b 0x6cbeb8
    v0 = 0;                                                     // 0x006cbe80: move $v0, $zero
label_0x6cbe84:
    /* call function at address in v0 */                        // 0x006cbe84: jalr $v0
    a1 = sp;                                                    // 0x006cbe88: move $a1, $sp
    a1 = v0;                                                    // 0x006cbe8c: move $a1, $v0
    v0 = 1;                                                     // 0x006cbe90: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cbeb8;                          // 0x006cbe94: bne $a1, $v0, 0x6cbeb8
    v0 = a1;                                                    // 0x006cbe98: move $v0, $a1
    v0 = *(int32_t*)(sp);                                       // 0x006cbe9c: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006cbea0: lw $a0, 0x10($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cbea4: sw $v0, 0($s0)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006cbea8: ld $v1, 8($sp)
    *(uint32_t*)(s1) = a0;                                      // 0x006cbeac: sw $a0, 0($s1)
    *(uint64_t*)(s2) = v1;                                      // 0x006cbeb0: sd $v1, 0($s2)
    v0 = a1;                                                    // 0x006cbeb4: move $v0, $a1
label_0x6cbeb8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006cbeb8: ld $ra, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006cbebc: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006cbec0: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006cbec4: ld $s0, 0x20($sp)
    return;                                                     // 0x006cbec8: jr $ra
    sp = sp + 0x60;                                             // 0x006cbecc: addiu $sp, $sp, 0x60
}