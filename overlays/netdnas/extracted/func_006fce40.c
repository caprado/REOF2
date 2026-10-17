void func_006fce40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fce40: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fce44: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fce48: sd $ra, 0x10($sp)
    func_006cab00();  // 6cab00                                 // 0x006fce4c: jal 0x6cab00
    s0 = a0;                                                    // 0x006fce50: move $s0, $a0
    a1 = v0;                                                    // 0x006fce54: move $a1, $v0
    func_006fc3c8();  // 6fc3c8                                 // 0x006fce58: jal 0x6fc3c8
    a0 = s0;                                                    // 0x006fce5c: move $a0, $s0
    if (v0 == 0) goto label_0x6fce98;                           // 0x006fce60: beqz $v0, 0x6fce98
    a0 = v0;                                                    // 0x006fce64: move $a0, $v0
    a1 = 1;                                                     // 0x006fce68: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006fce6c: move $a2, $zero
    a3 = 3;                                                     // 0x006fce70: addiu $a3, $zero, 3
    func_006fc0f0();  // 6fc0f0                                 // 0x006fce74: jal 0x6fc0f0
    t0 = 0;                                                     // 0x006fce78: move $t0, $zero
    func_006ca450();  // 6ca450                                 // 0x006fce7c: jal 0x6ca450
    /* nop */                                                   // 0x006fce80: nop 
    a0 = s0;                                                    // 0x006fce84: move $a0, $s0
    func_006fc3c8();  // 6fc3c8                                 // 0x006fce88: jal 0x6fc3c8
    a1 = v0;                                                    // 0x006fce8c: move $a1, $v0
    if (v0 != 0) goto label_0x6fcea0;                           // 0x006fce90: bnez $v0, 0x6fcea0
    a0 = v0;                                                    // 0x006fce94: move $a0, $v0
label_0x6fce98:
    goto label_0x6fcec0;                                        // 0x006fce98: b 0x6fcec0
    v0 = 0;                                                     // 0x006fce9c: move $v0, $zero
label_0x6fcea0:
    a1 = 2;                                                     // 0x006fcea0: addiu $a1, $zero, 2
    a2 = 0;                                                     // 0x006fcea4: move $a2, $zero
    a3 = 3;                                                     // 0x006fcea8: addiu $a3, $zero, 3
    func_006fc0f0();  // 6fc0f0                                 // 0x006fceac: jal 0x6fc0f0
    t0 = 0;                                                     // 0x006fceb0: move $t0, $zero
    func_006d3138();  // 6d3138                                 // 0x006fceb4: jal 0x6d3138
    /* nop */                                                   // 0x006fceb8: nop 
    v0 = 1;                                                     // 0x006fcebc: addiu $v0, $zero, 1
label_0x6fcec0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fcec0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fcec4: ld $s0, 0($sp)
    return;                                                     // 0x006fcec8: jr $ra
    sp = sp + 0x20;                                             // 0x006fcecc: addiu $sp, $sp, 0x20
}