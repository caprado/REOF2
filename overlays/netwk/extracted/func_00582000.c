void func_00582000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00582000: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x00582004: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582008: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058200c: sq $s0, 0($sp)
    func_00587f60();  // 587f60                                 // 0x00582010: jal 0x587f60
    s0 = a1;                                                    // 0x00582014: move $s0, $a1
    if (v0 >= 0) goto label_0x582028;                           // 0x00582018: bgez $v0, 0x582028
    a0 = s0;                                                    // 0x0058201c: move $a0, $s0
    goto label_0x582048;                                        // 0x00582020: b 0x582048
    v0 = -1;                                                    // 0x00582024: addiu $v0, $zero, -1
label_0x582028:
    func_005863d0();  // 5863d0                                 // 0x00582028: jal 0x5863d0
    /* nop */                                                   // 0x0058202c: nop 
    func_005867f0();  // 5867f0                                 // 0x00582030: jal 0x5867f0
    /* nop */                                                   // 0x00582034: nop 
    func_00586aa0();  // 586aa0                                 // 0x00582038: jal 0x586aa0
    a0 = 1;                                                     // 0x0058203c: addiu $a0, $zero, 1
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x00582040: slt $v0, $v0, $zero
    v0 = -v0;                                                   // 0x00582044: negu $v0, $v0
label_0x582048:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582048: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058204c: lq $s0, 0($sp)
    return;                                                     // 0x00582050: jr $ra
    sp = sp + 0x20;                                             // 0x00582054: addiu $sp, $sp, 0x20
}