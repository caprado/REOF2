void func_001d9390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001d9390: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x001d9394: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x001d9398: sd $ra, 0($sp)
    v1 = g_003137b7;  // Global at 0x003137b7                   // 0x001d939c: lb $v1, 0x37b7($at)
    if (v1 != 0) goto label_0x1d93b8;                           // 0x001d93a0: bnez $v1, 0x1d93b8
    /* nop */                                                   // 0x001d93a4: nop 
    v0 = a0 & 0xffff;                                           // 0x001d93a8: andi $v0, $a0, 0xffff
    a1 = 0x2a00;                                                // 0x001d93ac: addiu $a1, $zero, 0x2a00
    func_001d4ab0();  // 1d4ab0                                 // 0x001d93b0: jal 0x1d4ab0
    a0 = v0 << 0x10;                                            // 0x001d93b4: sll $a0, $v0, 0x10
label_0x1d93b8:
    ra = *(int64_t*)(sp);                                       // 0x001d93b8: ld $ra, 0($sp)
    return;                                                     // 0x001d93bc: jr $ra
    sp = sp + 0x10;                                             // 0x001d93c0: addiu $sp, $sp, 0x10
}