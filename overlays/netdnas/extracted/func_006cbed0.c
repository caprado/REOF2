void func_006cbed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006cbed0: addiu $sp, $sp, -0x60
    v0 = 0x7c << 16;                                            // 0x006cbed4: lui $v0, 0x7c
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006cbed8: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006cbedc: sd $s1, 0x30($sp)
    s2 = a3;                                                    // 0x006cbee0: move $s2, $a3
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006cbee4: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006cbee8: move $s1, $a2
    v0 = *(int32_t*)((v0) + 0xb78);                             // 0x006cbeec: lw $v0, 0xb78($v0)
    s0 = a1;                                                    // 0x006cbef0: move $s0, $a1
    if (v0 != 0) goto label_0x6cbf1c;                           // 0x006cbef4: bnez $v0, 0x6cbf1c
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006cbef8: sd $ra, 0x50($sp)
    a0 = 0x1a;                                                  // 0x006cbefc: addiu $a0, $zero, 0x1a
    a1 = 0x74;                                                  // 0x006cbf00: addiu $a1, $zero, 0x74
    a2 = 0xe;                                                   // 0x006cbf04: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cbf08: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cbf0c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cbf10: move $t0, $zero
    goto label_0x6cbf50;                                        // 0x006cbf14: b 0x6cbf50
    v0 = 0;                                                     // 0x006cbf18: move $v0, $zero
label_0x6cbf1c:
    /* call function at address in v0 */                        // 0x006cbf1c: jalr $v0
    a1 = sp;                                                    // 0x006cbf20: move $a1, $sp
    a1 = v0;                                                    // 0x006cbf24: move $a1, $v0
    v0 = 1;                                                     // 0x006cbf28: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cbf50;                          // 0x006cbf2c: bne $a1, $v0, 0x6cbf50
    v0 = a1;                                                    // 0x006cbf30: move $v0, $a1
    v0 = *(int32_t*)(sp);                                       // 0x006cbf34: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006cbf38: lw $a0, 0x10($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cbf3c: sw $v0, 0($s0)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006cbf40: ld $v1, 8($sp)
    *(uint32_t*)(s1) = a0;                                      // 0x006cbf44: sw $a0, 0($s1)
    *(uint64_t*)(s2) = v1;                                      // 0x006cbf48: sd $v1, 0($s2)
    v0 = a1;                                                    // 0x006cbf4c: move $v0, $a1
label_0x6cbf50:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006cbf50: ld $ra, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006cbf54: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006cbf58: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006cbf5c: ld $s0, 0x20($sp)
    return;                                                     // 0x006cbf60: jr $ra
    sp = sp + 0x60;                                             // 0x006cbf64: addiu $sp, $sp, 0x60
}