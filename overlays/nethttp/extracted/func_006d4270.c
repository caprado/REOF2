void func_006d4270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d4270: addiu $sp, $sp, -0x10
    if (a2 != 0) goto label_0x6d428c;                           // 0x006d4274: bnez $a2, 0x6d428c
    *(uint64_t*)(sp) = ra;                                      // 0x006d4278: sd $ra, 0($sp)
    v0 = 0x71 << 16;                                            // 0x006d427c: lui $v0, 0x71
    v1 = g_0070f6a8;  // Global at 0x0070f6a8                   // 0x006d4280: lb $v1, -0x958($v0)
    a2 = 0x0070f6a8;  // v0 + -0x958                            // 0x006d4284: addiu $a2, $v0, -0x958
    if (v1 == 0) a2 = 0;                                        // 0x006d4288: movz $a2, $zero, $v1
label_0x6d428c:
    func_006cef80();  // 6cef80                                 // 0x006d428c: jal 0x6cef80
    /* nop */                                                   // 0x006d4290: nop 
    ra = *(int64_t*)(sp);                                       // 0x006d4294: ld $ra, 0($sp)
    return;                                                     // 0x006d4298: jr $ra
    sp = sp + 0x10;                                             // 0x006d429c: addiu $sp, $sp, 0x10
}