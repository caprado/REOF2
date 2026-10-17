void func_0016b000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016b000: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016b004: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0016b008: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016b00c: sd $s1, 8($sp)
    s1 = s0 + 0x1ae4;                                           // 0x0016b010: addiu $s1, $s0, 0x1ae4
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016b014: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016b018: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016b01c: sd $ra, 0x20($sp)
    func_00167980();  // 167980                                 // 0x0016b020: jal 0x167980
    a1 = *(int32_t*)((s1) + 0x18);                              // 0x0016b024: lw $a1, 0x18($s1)
    a0 = s0;                                                    // 0x0016b028: move $a0, $s0
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x0016b02c: lw $a1, 0x14($s1)
    func_00167980();  // 167980                                 // 0x0016b030: jal 0x167980
    s2 = v0;                                                    // 0x0016b034: move $s2, $v0
    a0 = s0;                                                    // 0x0016b038: move $a0, $s0
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x0016b03c: lw $a1, 0x1c($s1)
    s3 = v0;                                                    // 0x0016b040: move $s3, $v0
    func_00167980();  // 167980                                 // 0x0016b044: jal 0x167980
    s2 = s2 | s3;                                               // 0x0016b048: or $s2, $s2, $s3
    v0 = s2 | v0;                                               // 0x0016b04c: or $v0, $s2, $v0
    s0 = *(int64_t*)(sp);                                       // 0x0016b050: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016b054: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016b058: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016b05c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016b060: ld $ra, 0x20($sp)
    return;                                                     // 0x0016b064: jr $ra
    sp = sp + 0x30;                                             // 0x0016b068: addiu $sp, $sp, 0x30
}