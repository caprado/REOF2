/** @category game/entity @status complete @author caprado */
void func_00545b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00545b50: addiu $sp, $sp, -0x10
    a0 = 0x39 << 16;                                            // 0x00545b54: lui $a0, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x00545b58: sd $ra, 0($sp)
    a0 = 0x00395890;  // a0 + 0x5890                            // 0x00545b5c: addiu $a0, $a0, 0x5890
    a1 = 0;                                                     // 0x00545b60: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00545b64: jal 0x107c70
    a2 = 0xd80;                                                 // 0x00545b68: addiu $a2, $zero, 0xd80
    v1 = 0x8000 << 16;                                          // 0x00545b6c: lui $v1, 0x8000
    at = 0x39 << 16;                                            // 0x00545b70: lui $at, 0x39
    g_0024b0a4 = 0;  // Global at 0x0024b0a4 (gp-0x604c)        // 0x00545b74: sb $zero, -0x604c($gp)
    g_00396604 = v1;  // Global at 0x00396604                   // 0x00545b78: sw $v1, 0x6604($at)
    g_0024b0a0 = 0;  // Global at 0x0024b0a0 (gp-0x6050)        // 0x00545b7c: sb $zero, -0x6050($gp)
    ra = *(int64_t*)(sp);                                       // 0x00545b80: ld $ra, 0($sp)
    return;                                                     // 0x00545b84: jr $ra
    sp = sp + 0x10;                                             // 0x00545b88: addiu $sp, $sp, 0x10
}