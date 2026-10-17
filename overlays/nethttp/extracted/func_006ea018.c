void func_006ea018() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ea018: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ea01c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ea020: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006ea024: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ea028: sd $s3, 0x30($sp)
    s4 = t1;                                                    // 0x006ea02c: move $s4, $t1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ea030: sd $s2, 0x20($sp)
    s3 = t0;                                                    // 0x006ea034: move $s3, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ea038: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006ea03c: move $s2, $a3
    s1 = a0;                                                    // 0x006ea040: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ea044: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006ea048: sd $ra, 0x60($sp)
    a2 = s2;                                                    // 0x006ea04c: move $a2, $s2
    a3 = s3;                                                    // 0x006ea050: move $a3, $s3
    func_006ea0b0();  // 6ea0b0                                 // 0x006ea054: jal 0x6ea0b0
    t0 = s4;                                                    // 0x006ea058: move $t0, $s4
    s0 = v0;                                                    // 0x006ea05c: move $s0, $v0
    if (s0 == 0) goto label_0x6ea084;                           // 0x006ea060: beqz $s0, 0x6ea084
    a0 = s1;                                                    // 0x006ea064: move $a0, $s1
    a1 = s5;                                                    // 0x006ea068: move $a1, $s5
    a2 = s2;                                                    // 0x006ea06c: move $a2, $s2
    a3 = s3;                                                    // 0x006ea070: move $a3, $s3
    func_006ea0b0();  // 6ea0b0                                 // 0x006ea074: jal 0x6ea0b0
    t0 = s4 + s0;                                               // 0x006ea078: addu $t0, $s4, $s0
    if (v0 != 0) goto label_0x6ea088;                           // 0x006ea07c: bnez $v0, 0x6ea088
    v0 = s0 + v0;                                               // 0x006ea080: addu $v0, $s0, $v0
label_0x6ea084:
    v0 = 0;                                                     // 0x006ea084: move $v0, $zero
label_0x6ea088:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006ea088: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ea08c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ea090: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ea094: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ea098: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ea09c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ea0a0: ld $s0, 0($sp)
    return;                                                     // 0x006ea0a4: jr $ra
    sp = sp + 0x70;                                             // 0x006ea0a8: addiu $sp, $sp, 0x70
}