void func_001cbd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001cbd70: addiu $sp, $sp, -0x30
    v0 = a1 & 0xff;                                             // 0x001cbd74: andi $v0, $a1, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001cbd78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001cbd7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001cbd80: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001cbd84: move $s1, $a0
    if (v0 != 0) goto label_0x1cbdb8;                           // 0x001cbd88: bnez $v0, 0x1cbdb8
    s0 = 0;                                                     // 0x001cbd8c: move $s0, $zero
    func_001cba20();  // 1cba20                                 // 0x001cbd90: jal 0x1cba20
    /* nop */                                                   // 0x001cbd94: nop 
    if (v0 == 0) goto label_0x1cbe04;                           // 0x001cbd98: beqz $v0, 0x1cbe04
    a0 = s1;                                                    // 0x001cbd9c: move $a0, $s1
    func_001cbe20();  // 1cbe20                                 // 0x001cbda0: jal 0x1cbe20
    /* nop */                                                   // 0x001cbda4: nop 
    func_001cbc70();  // 1cbc70                                 // 0x001cbda8: jal 0x1cbc70
    a0 = s1;                                                    // 0x001cbdac: move $a0, $s1
    goto label_0x1cbe04;                                        // 0x001cbdb0: b 0x1cbe04
    s0 = 1;                                                     // 0x001cbdb4: addiu $s0, $zero, 1
label_0x1cbdb8:
    func_001cfa00();  // 1cfa00                                 // 0x001cbdb8: jal 0x1cfa00
    a0 = s1 + 0x28;                                             // 0x001cbdbc: addiu $a0, $s1, 0x28
    v0 = v0 & 0xff;                                             // 0x001cbdc0: andi $v0, $v0, 0xff
    at = (v0 < 2) ? 1 : 0;                                      // 0x001cbdc4: slti $at, $v0, 2
    if (at == 0) goto label_0x1cbe04;                           // 0x001cbdc8: beqz $at, 0x1cbe04
    a0 = s1;                                                    // 0x001cbdcc: move $a0, $s1
    func_001cba20();  // 1cba20                                 // 0x001cbdd0: jal 0x1cba20
    *(uint16_t*)((s1) + 0x1e0) = 0;                             // 0x001cbdd4: sh $zero, 0x1e0($s1)
    if (v0 == 0) goto label_0x1cbe04;                           // 0x001cbdd8: beqz $v0, 0x1cbe04
    a0 = s1;                                                    // 0x001cbddc: move $a0, $s1
    func_001cbe20();  // 1cbe20                                 // 0x001cbde0: jal 0x1cbe20
    /* nop */                                                   // 0x001cbde4: nop 
    a0 = s1 + 0x28;                                             // 0x001cbde8: addiu $a0, $s1, 0x28
    a1 = 0;                                                     // 0x001cbdec: move $a1, $zero
    func_001cfa60();  // 1cfa60                                 // 0x001cbdf0: jal 0x1cfa60
    a2 = s1 + 0x14;                                             // 0x001cbdf4: addiu $a2, $s1, 0x14
    func_001cbc70();  // 1cbc70                                 // 0x001cbdf8: jal 0x1cbc70
    a0 = s1;                                                    // 0x001cbdfc: move $a0, $s1
    s0 = 1;                                                     // 0x001cbe00: addiu $s0, $zero, 1
label_0x1cbe04:
    v0 = s0;                                                    // 0x001cbe04: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001cbe08: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001cbe0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001cbe10: lq $s0, 0($sp)
    return;                                                     // 0x001cbe14: jr $ra
    sp = sp + 0x30;                                             // 0x001cbe18: addiu $sp, $sp, 0x30
}