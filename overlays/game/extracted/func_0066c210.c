/** @category game/state @status complete @author caprado */
void func_0066c210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0066c210: lui $at, 0x49
    a2 = 0x49 << 16;                                            // 0x0066c214: lui $a2, 0x49
    a3 = g_00491291;  // Global at 0x00491291                   // 0x0066c218: lbu $a3, 0x1291($at)
    v1 = 0x49 << 16;                                            // 0x0066c21c: lui $v1, 0x49
    a2 = 0x004911a0;  // a2 + 0x11a0                            // 0x0066c220: addiu $a2, $a2, 0x11a0
    v1 = 0x004911e8;  // v1 + 0x11e8                            // 0x0066c224: addiu $v1, $v1, 0x11e8
    a1 = 0xff00 << 16;                                          // 0x0066c228: lui $a1, 0xff00
    a0 = 1;                                                     // 0x0066c22c: addiu $a0, $zero, 1
    v0 = 0;                                                     // 0x0066c230: move $v0, $zero
    a3 = a3 << 2;                                               // 0x0066c234: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x0066c238: addu $a2, $a2, $a3
    v1 = v1 + a3;                                               // 0x0066c23c: addu $v1, $v1, $a3
    a3 = *(int32_t*)(a2);                                       // 0x0066c240: lw $a3, 0($a2)
    a2 = *(int32_t*)(a3);                                       // 0x0066c244: lw $a2, 0($a3)
    a1 = a2 & a1;                                               // 0x0066c248: and $a1, $a2, $a1
    a1 = (unsigned)a1 >> 0x18;                                  // 0x0066c24c: srl $a1, $a1, 0x18
    a0 = a0 << a1;                                              // 0x0066c250: sllv $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0066c254: sll $a0, $a0, 2
    a0 = a3 + a0;                                               // 0x0066c258: addu $a0, $a3, $a0
    return;                                                     // 0x0066c25c: jr $ra
    *(uint32_t*)(v1) = a0;                                      // 0x0066c260: sw $a0, 0($v1)
}