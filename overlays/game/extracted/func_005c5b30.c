void func_005c5b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c5b30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c5b34: sd $ra, 0($sp)
    a0 = *(uint8_t*)((a0) + 0xc8c);                             // 0x005c5b38: lbu $a0, 0xc8c($a0)
    if (a0 == 0) goto label_0x5c5b54;                           // 0x005c5b3c: beqz $a0, 0x5c5b54
    v0 = 0;                                                     // 0x005c5b40: move $v0, $zero
    func_00589630();  // 589630                                 // 0x005c5b44: jal 0x589630
    /* nop */                                                   // 0x005c5b48: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005c5b4c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005c5b50: dsra32 $v0, $v0, 0x18
label_0x5c5b54:
    ra = *(int64_t*)(sp);                                       // 0x005c5b54: ld $ra, 0($sp)
    return;                                                     // 0x005c5b58: jr $ra
    sp = sp + 0x10;                                             // 0x005c5b5c: addiu $sp, $sp, 0x10
}