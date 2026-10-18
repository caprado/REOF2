/** @category game/state @status complete @author caprado */
void func_001afb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001afb50: lui $at, 0x31
    v0 = 1;                                                     // 0x001afb54: addiu $v0, $zero, 1
    v1 = g_003137db;  // Global at 0x003137db                   // 0x001afb58: lb $v1, 0x37db($at)
    if (v1 == v0) goto label_0x1afb74;                          // 0x001afb5c: beq $v1, $v0, 0x1afb74
    v0 = 1;                                                     // 0x001afb60: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x001afb64: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x1afb74;                          // 0x001afb68: bne $v1, $v0, 0x1afb74
    v0 = 0;                                                     // 0x001afb6c: move $v0, $zero
    v0 = 1;                                                     // 0x001afb70: addiu $v0, $zero, 1
label_0x1afb74:
    return;                                                     // 0x001afb74: jr $ra
}