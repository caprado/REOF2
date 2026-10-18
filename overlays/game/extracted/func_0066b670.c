/** @category game/state @status complete @author caprado */
void func_0066b670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0066b670: lui $at, 0x49
    v1 = 0x25 << 16;                                            // 0x0066b674: lui $v1, 0x25
    g_004911b8 = 0;  // Global at 0x004911b8                    // 0x0066b678: sw $zero, 0x11b8($at)
    v1 = 0x00249d50;  // v1 + -0x62b0                           // 0x0066b67c: addiu $v1, $v1, -0x62b0
    at = 0x49 << 16;                                            // 0x0066b680: lui $at, 0x49
    a2 = 0;                                                     // 0x0066b684: move $a2, $zero
    g_004911c8 = 0;  // Global at 0x004911c8                    // 0x0066b688: sw $zero, 0x11c8($at)
    at = 0x49 << 16;                                            // 0x0066b68c: lui $at, 0x49
    g_004911a0 = v1;  // Global at 0x004911a0                   // 0x0066b690: sw $v1, 0x11a0($at)
    at = 0x49 << 16;                                            // 0x0066b694: lui $at, 0x49
    g_004911b0 = v1;  // Global at 0x004911b0                   // 0x0066b698: sw $v1, 0x11b0($at)
    a0 = 0x49 << 16;                                            // 0x0066b69c: lui $a0, 0x49
    a0 = 0x004911a0;  // a0 + 0x11a0                            // 0x0066b6a0: addiu $a0, $a0, 0x11a0
label_0x66b6a4:
    v1 = a2 << 3;                                               // 0x0066b6a4: sll $v1, $a2, 3
    a1 = a0 + v1;                                               // 0x0066b6a8: addu $a1, $a0, $v1
    a2 = a2 + 1;                                                // 0x0066b6ac: addiu $a2, $a2, 1
    *(uint32_t*)((a1) + 0x90) = 0;                              // 0x0066b6b0: sw $zero, 0x90($a1)
    v1 = (a2 < 3) ? 1 : 0;                                      // 0x0066b6b4: slti $v1, $a2, 3
    if (v1 != 0) goto label_0x66b6a4;                           // 0x0066b6b8: bnez $v1, 0x66b6a4
    *(uint32_t*)((a1) + 0x94) = 0;                              // 0x0066b6bc: sw $zero, 0x94($a1)
    v1 = 1;                                                     // 0x0066b6c0: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x0066b6c4: lui $at, 0x31
    t0 = 0;                                                     // 0x0066b6c8: move $t0, $zero
    g_003137c8 = v1;  // Global at 0x003137c8                   // 0x0066b6cc: sb $v1, 0x37c8($at)
    a3 = 0x49 << 16;                                            // 0x0066b6d0: lui $a3, 0x49
    a1 = -1;                                                    // 0x0066b6d4: addiu $a1, $zero, -1
    a3 = 0x004911a0;  // a3 + 0x11a0                            // 0x0066b6d8: addiu $a3, $a3, 0x11a0
    a0 = t0 << 2;                                               // 0x0066b6dc: sll $a0, $t0, 2
label_0x66b6e0:
    v1 = t0 << 1;                                               // 0x0066b6e0: sll $v1, $t0, 1
    a2 = a3 + a0;                                               // 0x0066b6e4: addu $a2, $a3, $a0
    a0 = a3 + v1;                                               // 0x0066b6e8: addu $a0, $a3, $v1
    *(uint32_t*)((a2) + 0xc8) = 0;                              // 0x0066b6ec: sw $zero, 0xc8($a2)
    v1 = a3 + t0;                                               // 0x0066b6f0: addu $v1, $a3, $t0
    *(uint16_t*)((a0) + 0xa8) = a1;                             // 0x0066b6f4: sh $a1, 0xa8($a0)
    *(uint8_t*)((v1) + 0xe8) = t0;                              // 0x0066b6f8: sb $t0, 0xe8($v1)
    t0 = t0 + 1;                                                // 0x0066b6fc: addiu $t0, $t0, 1
    v1 = (t0 < 8) ? 1 : 0;                                      // 0x0066b700: slti $v1, $t0, 8
    if (v1 != 0) goto label_0x66b6e0;                           // 0x0066b704: bnez $v1, 0x66b6e0
    a0 = t0 << 2;                                               // 0x0066b708: sll $a0, $t0, 2
    return;                                                     // 0x0066b70c: jr $ra
}