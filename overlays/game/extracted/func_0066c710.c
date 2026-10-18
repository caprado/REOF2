/** @category game/state @status complete @author caprado */
void func_0066c710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0066c710: lui $at, 0x49
    a3 = 0x49 << 16;                                            // 0x0066c714: lui $a3, 0x49
    a1 = g_00491291;  // Global at 0x00491291                   // 0x0066c718: lbu $a1, 0x1291($at)
    a0 = 0x49 << 16;                                            // 0x0066c71c: lui $a0, 0x49
    v1 = 0x49 << 16;                                            // 0x0066c720: lui $v1, 0x49
    a3 = 0x004911d0;  // a3 + 0x11d0                            // 0x0066c724: addiu $a3, $a3, 0x11d0
    a0 = 0x00491200;  // a0 + 0x1200                            // 0x0066c728: addiu $a0, $a0, 0x1200
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066c72c: addiu $v1, $v1, 0x11a0
    v0 = 1;                                                     // 0x0066c730: addiu $v0, $zero, 1
    a1 = a1 << 2;                                               // 0x0066c734: sll $a1, $a1, 2
    at = 0x49 << 16;                                            // 0x0066c738: lui $at, 0x49
    a2 = a3 + a1;                                               // 0x0066c73c: addu $a2, $a3, $a1
    a1 = *(int32_t*)(a2);                                       // 0x0066c740: lw $a1, 0($a2)
    a1 = a1 + 1;                                                // 0x0066c744: addiu $a1, $a1, 1
    *(uint32_t*)(a2) = a1;                                      // 0x0066c748: sw $a1, 0($a2)
    a1 = g_00491291;  // Global at 0x00491291                   // 0x0066c74c: lbu $a1, 0x1291($at)
    a1 = a1 << 2;                                               // 0x0066c750: sll $a1, $a1, 2
    a2 = a0 + a1;                                               // 0x0066c754: addu $a2, $a0, $a1
    v1 = v1 + a1;                                               // 0x0066c758: addu $v1, $v1, $a1
    a0 = a3 + a1;                                               // 0x0066c75c: addu $a0, $a3, $a1
    a1 = *(int32_t*)(a0);                                       // 0x0066c760: lw $a1, 0($a0)
    a0 = *(int32_t*)(a2);                                       // 0x0066c764: lw $a0, 0($a2)
    a1 = a1 << 2;                                               // 0x0066c768: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0066c76c: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0066c770: lw $a0, 0($a0)
    return;                                                     // 0x0066c774: jr $ra
    *(uint32_t*)(v1) = a0;                                      // 0x0066c778: sw $a0, 0($v1)
}