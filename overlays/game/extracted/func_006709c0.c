/** @category game/state @status complete @author caprado */
void func_006709c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006709c0: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x006709c4: lui $v1, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x006709c8: lbu $a0, 0x1291($at)
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x006709cc: addiu $v1, $v1, 0x1218
    v0 = 0;                                                     // 0x006709d0: move $v0, $zero
    a0 = a0 << 2;                                               // 0x006709d4: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x006709d8: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x006709dc: lw $v1, 0($a0)
    v1 = v1 + -1;                                               // 0x006709e0: addiu $v1, $v1, -1
    return;                                                     // 0x006709e4: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x006709e8: sw $v1, 0($a0)
}