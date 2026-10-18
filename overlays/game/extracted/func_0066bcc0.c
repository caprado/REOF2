/** @category game/state @status complete @author caprado */
void func_0066bcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0066bcc0: lui $at, 0x49
    a0 = 0;                                                     // 0x0066bcc4: move $a0, $zero
    g_004911d0 = 0;  // Global at 0x004911d0                    // 0x0066bcc8: sw $zero, 0x11d0($at)
    at = 0x49 << 16;                                            // 0x0066bccc: lui $at, 0x49
    v1 = g_004911d0;  // Global at 0x004911d0                   // 0x0066bcd0: lw $v1, 0x11d0($at)
    at = 0x31 << 16;                                            // 0x0066bcd4: lui $at, 0x31
    v1 = v1 << 2;                                               // 0x0066bcd8: sll $v1, $v1, 2
    v0 = g_00313814;  // Global at 0x00313814                   // 0x0066bcdc: lw $v0, 0x3814($at)
    v0 = v0 + v1;                                               // 0x0066bce0: addu $v0, $v0, $v1
    at = 0x49 << 16;                                            // 0x0066bce4: lui $at, 0x49
    v0 = *(int32_t*)(v0);                                       // 0x0066bce8: lw $v0, 0($v0)
    return func_0066bad0();  // Tail call                       // 0x0066bcec: j 0x66bad0
    g_004911a0 = v0;  // Global at 0x004911a0                   // 0x0066bcf0: sw $v0, 0x11a0($at)
}