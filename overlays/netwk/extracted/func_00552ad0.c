void func_00552ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00552ad0: addiu $sp, $sp, -0x10
    v0 = 0x63 << 16;                                            // 0x00552ad4: lui $v0, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x00552ad8: sd $ra, 0($sp)
    v0 = 0x006375a0;  // v0 + 0x75a0                            // 0x00552adc: addiu $v0, $v0, 0x75a0
    g_0024b314 = v0;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552ae0: sw $v0, -0x5ddc($gp)
    a0 = 0;                                                     // 0x00552ae4: move $a0, $zero
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552ae8: lw $v0, -0x5ddc($gp)
    a1 = 0x14;                                                  // 0x00552aec: addiu $a1, $zero, 0x14
    a2 = 4;                                                     // 0x00552af0: addiu $a2, $zero, 4
    func_001dc930();  // 1dc930                                 // 0x00552af4: jal 0x1dc930
    *(uint8_t*)((v0) + 0x3b) = 0;                               // 0x00552af8: sb $zero, 0x3b($v0)
    func_001dd6a8();  // 1dd6a8                                 // 0x00552afc: jal 0x1dd6a8
    a0 = 0;                                                     // 0x00552b00: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x00552b04: ld $ra, 0($sp)
    return;                                                     // 0x00552b08: jr $ra
    sp = sp + 0x10;                                             // 0x00552b0c: addiu $sp, $sp, 0x10
}