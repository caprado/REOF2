/** @category game/physics @status complete @author caprado */
void func_005f5690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = -1;                                                    // 0x005f5690: addiu $v1, $zero, -1
    at = 0x75 << 16;                                            // 0x005f5694: lui $at, 0x75
    g_0024b110 = 0;  // Global at 0x0024b110 (gp-0x5fe0)        // 0x005f5698: sw $zero, -0x5fe0($gp)
    return;                                                     // 0x005f569c: jr $ra
    g_00755dc0 = v1;  // Global at 0x00755dc0                   // 0x005f56a0: sw $v1, 0x5dc0($at)
}