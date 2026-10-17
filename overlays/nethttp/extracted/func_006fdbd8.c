void func_006fdbd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fdbd8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006fdbdc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fdbe0: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fdbe4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fdbe8: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006fdbec: move $s2, $a3
    s1 = a2;                                                    // 0x006fdbf0: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fdbf4: sd $ra, 0x30($sp)
    func_006d8018();  // 6d8018                                 // 0x006fdbf8: jal 0x6d8018
    a0 = a1;                                                    // 0x006fdbfc: move $a0, $a1
    if (v0 != 0) goto label_0x6fdc10;                           // 0x006fdc00: bnez $v0, 0x6fdc10
    a0 = s0;                                                    // 0x006fdc04: move $a0, $s0
    goto label_0x6fdc20;                                        // 0x006fdc08: b 0x6fdc20
    v0 = -1;                                                    // 0x006fdc0c: addiu $v0, $zero, -1
label_0x6fdc10:
    a1 = v0;                                                    // 0x006fdc10: move $a1, $v0
    a2 = s1;                                                    // 0x006fdc14: move $a2, $s1
    func_006fdc38();  // 6fdc38                                 // 0x006fdc18: jal 0x6fdc38
    a3 = s2;                                                    // 0x006fdc1c: move $a3, $s2
label_0x6fdc20:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fdc20: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fdc24: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fdc28: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fdc2c: ld $s0, 0($sp)
    return;                                                     // 0x006fdc30: jr $ra
    sp = sp + 0x40;                                             // 0x006fdc34: addiu $sp, $sp, 0x40
}