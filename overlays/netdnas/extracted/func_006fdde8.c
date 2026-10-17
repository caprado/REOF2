void func_006fdde8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fdde8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006fddec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fddf0: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fddf4: sd $s1, 0x10($sp)
    s1 = a2;                                                    // 0x006fddf8: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fddfc: sd $ra, 0x20($sp)
    func_006d7890();  // 6d7890                                 // 0x006fde00: jal 0x6d7890
    a0 = a1;                                                    // 0x006fde04: move $a0, $a1
    if (v0 != 0) goto label_0x6fde18;                           // 0x006fde08: bnez $v0, 0x6fde18
    a0 = s0;                                                    // 0x006fde0c: move $a0, $s0
    goto label_0x6fde24;                                        // 0x006fde10: b 0x6fde24
    v0 = -2;                                                    // 0x006fde14: addiu $v0, $zero, -2
label_0x6fde18:
    a1 = v0;                                                    // 0x006fde18: move $a1, $v0
    func_006fde38();  // 6fde38                                 // 0x006fde1c: jal 0x6fde38
    a2 = s1;                                                    // 0x006fde20: move $a2, $s1
label_0x6fde24:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fde24: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fde28: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fde2c: ld $s0, 0($sp)
    return;                                                     // 0x006fde30: jr $ra
    sp = sp + 0x30;                                             // 0x006fde34: addiu $sp, $sp, 0x30
}