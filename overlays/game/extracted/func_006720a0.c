void func_006720a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 7;                                                     // 0x006720a0: addiu $a0, $zero, 7
    v1 = 0x49 << 16;                                            // 0x006720a4: lui $v1, 0x49
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x006720a8: addiu $v1, $v1, 0x11a0
label_0x6720ac:
    v0 = a0 << 2;                                               // 0x006720ac: sll $v0, $a0, 2
    v0 = v1 + v0;                                               // 0x006720b0: addu $v0, $v1, $v0
    a0 = a0 + -1;                                               // 0x006720b4: addiu $a0, $a0, -1
    *(uint32_t*)((v0) + 0xc8) = 0;                              // 0x006720b8: sw $zero, 0xc8($v0)
    /* nop */                                                   // 0x006720bc: nop 
    if (a0 >= 0) goto label_0x6720ac;                           // 0x006720c0: bgez $a0, 0x6720ac
    /* nop */                                                   // 0x006720c4: nop 
    return;                                                     // 0x006720c8: jr $ra
    v0 = 0;                                                     // 0x006720cc: move $v0, $zero
}