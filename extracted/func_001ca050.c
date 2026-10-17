void func_001ca050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001ca050: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001ca054: sd $ra, 0($sp)
    func_001c8650();  // 1c8650                                 // 0x001ca058: jal 0x1c8650
    /* nop */                                                   // 0x001ca05c: nop 
    ra = *(int64_t*)(sp);                                       // 0x001ca060: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x30;                                   // 0x001ca064: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001ca068: dsra32 $v0, $v0, 0x10
    return;                                                     // 0x001ca06c: jr $ra
    sp = sp + 0x10;                                             // 0x001ca070: addiu $sp, $sp, 0x10
}