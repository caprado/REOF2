void func_006f1ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f1ce0: addiu $sp, $sp, -0x30
    a1 = 0x1160;                                                // 0x006f1ce4: addiu $a1, $zero, 0x1160
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f1ce8: sd $s0, 0x10($sp)
    a2 = 0x1161;                                                // 0x006f1cec: addiu $a2, $zero, 0x1161
    s0 = a0;                                                    // 0x006f1cf0: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f1cf4: sd $ra, 0x20($sp)
    a3 = 0xe;                                                   // 0x006f1cf8: addiu $a3, $zero, 0xe
    t0 = 0x1e;                                                  // 0x006f1cfc: addiu $t0, $zero, 0x1e
    func_006ea3b0();  // 6ea3b0                                 // 0x006f1d00: jal 0x6ea3b0
    t1 = sp;                                                    // 0x006f1d04: move $t1, $sp
    v1 = v0;                                                    // 0x006f1d08: move $v1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006f1d0c: lw $v0, 0($sp)
    if (v0 != 0) goto label_0x6f1d28;                           // 0x006f1d10: bnez $v0, 0x6f1d28
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f1d14: ld $ra, 0x20($sp)
    v0 = (int64_t)v1 << 0x20;                                   // 0x006f1d18: dsll32 $v0, $v1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f1d1c: dsra32 $v0, $v0, 0
    goto label_0x6f1d60;                                        // 0x006f1d20: b 0x6f1d60
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f1d24: ld $s0, 0x10($sp)
label_0x6f1d28:
    if (v1 <= 0) goto label_0x6f1d54;                           // 0x006f1d28: blez $v1, 0x6f1d54
    a0 = s0;                                                    // 0x006f1d2c: move $a0, $s0
    a1 = 2;                                                     // 0x006f1d30: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f1d34: jal 0x6f3ba8
    a2 = 0x32;                                                  // 0x006f1d38: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f1d3c: addiu $a0, $zero, 0x14
    a1 = 0x91;                                                  // 0x006f1d40: addiu $a1, $zero, 0x91
    a2 = 0x9f;                                                  // 0x006f1d44: addiu $a2, $zero, 0x9f
    a3 = 0;                                                     // 0x006f1d48: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f1d4c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f1d50: move $t0, $zero
label_0x6f1d54:
    v0 = 1;                                                     // 0x006f1d54: addiu $v0, $zero, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f1d58: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f1d5c: ld $s0, 0x10($sp)
label_0x6f1d60:
    return;                                                     // 0x006f1d60: jr $ra
    sp = sp + 0x30;                                             // 0x006f1d64: addiu $sp, $sp, 0x30
}