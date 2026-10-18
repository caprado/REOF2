/** @category game/state @status complete @author caprado */
void func_0066bd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x0066bd00: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x0066bd04: lui $at, 0x49
    g_004911d0 = v0;  // Global at 0x004911d0                   // 0x0066bd08: sw $v0, 0x11d0($at)
    a0 = 0;                                                     // 0x0066bd0c: move $a0, $zero
    at = 0x49 << 16;                                            // 0x0066bd10: lui $at, 0x49
    v1 = g_004911d0;  // Global at 0x004911d0                   // 0x0066bd14: lw $v1, 0x11d0($at)
    at = 0x31 << 16;                                            // 0x0066bd18: lui $at, 0x31
    v1 = v1 << 2;                                               // 0x0066bd1c: sll $v1, $v1, 2
    v0 = g_00313814;  // Global at 0x00313814                   // 0x0066bd20: lw $v0, 0x3814($at)
    v0 = v0 + v1;                                               // 0x0066bd24: addu $v0, $v0, $v1
    at = 0x49 << 16;                                            // 0x0066bd28: lui $at, 0x49
    v0 = *(int32_t*)(v0);                                       // 0x0066bd2c: lw $v0, 0($v0)
    return func_0066bad0();  // Tail call                       // 0x0066bd30: j 0x66bad0
    g_004911a0 = v0;  // Global at 0x004911a0                   // 0x0066bd34: sw $v0, 0x11a0($at)
}