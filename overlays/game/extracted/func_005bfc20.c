/** @category game/entity @status complete @author caprado */
void func_005bfc20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f48;                                                // 0x005bfc20: addiu $v0, $zero, 0x1f48
    v1 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x005bfc24: mult $v1, $a0, $v0
    v0 = 0x4b << 16;                                            // 0x005bfc28: lui $v0, 0x4b
    v0 = 0x004ad500;  // v0 + -0x2b00                           // 0x005bfc2c: addiu $v0, $v0, -0x2b00
    return func_001b18f0();  // Tail call                       // 0x005bfc30: j 0x1b18f0
    a0 = v0 + v1;                                               // 0x005bfc34: addu $a0, $v0, $v1
}