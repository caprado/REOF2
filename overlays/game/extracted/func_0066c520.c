/** @category game/state @status complete @author caprado */
void func_0066c520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0066c520: lui $at, 0x49
    a0 = 0x49 << 16;                                            // 0x0066c524: lui $a0, 0x49
    a1 = g_00491291;  // Global at 0x00491291                   // 0x0066c528: lbu $a1, 0x1291($at)
    v1 = 0x49 << 16;                                            // 0x0066c52c: lui $v1, 0x49
    a0 = 0x004911e8;  // a0 + 0x11e8                            // 0x0066c530: addiu $a0, $a0, 0x11e8
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066c534: addiu $v1, $v1, 0x11a0
    v0 = 1;                                                     // 0x0066c538: addiu $v0, $zero, 1
    a1 = a1 << 2;                                               // 0x0066c53c: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0066c540: addu $a0, $a0, $a1
    v1 = v1 + a1;                                               // 0x0066c544: addu $v1, $v1, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0066c548: lw $a0, 0($a0)
    return;                                                     // 0x0066c54c: jr $ra
    *(uint32_t*)(v1) = a0;                                      // 0x0066c550: sw $a0, 0($v1)
}