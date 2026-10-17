void func_0054b0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054b0a0: addiu $sp, $sp, -0x10
    a0 = 0x56 << 16;                                            // 0x0054b0a4: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054b0a8: lui $a1, 0x56
    *(uint64_t*)(sp) = ra;                                      // 0x0054b0ac: sd $ra, 0($sp)
    a0 = 0x005658ce;  // a0 + 0x58ce                            // 0x0054b0b0: addiu $a0, $a0, 0x58ce
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b0b4: addiu $a1, $a1, 0x5540
    a2 = 5;                                                     // 0x0054b0b8: addiu $a2, $zero, 5
    func_0054bdb0();  // 54bdb0                                 // 0x0054b0bc: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054b0c0: addiu $a3, $zero, -1
    func_001b5010();  // 1b5010                                 // 0x0054b0c4: jal 0x1b5010
    a0 = -2;                                                    // 0x0054b0c8: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0054b0cc: jal 0x1b5040
    a0 = 0;                                                     // 0x0054b0d0: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0054b0d4: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0054b0d8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0054b0dc: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x0054b0e0: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x0054b0e4: addiu $a0, $zero, 0x18
    at = 0x57 << 16;                                            // 0x0054b0e8: lui $at, 0x57
    func_001b6150();  // 1b6150                                 // 0x0054b0ec: jal 0x1b6150
    a0 = g_00568480;  // Global at 0x00568480                   // 0x0054b0f0: lw $a0, -0x7b80($at)
    v1 = v0 << 1;                                               // 0x0054b0f4: sll $v1, $v0, 1
    v0 = v1 + v0;                                               // 0x0054b0f8: addu $v0, $v1, $v0
    v0 = v0 << 3;                                               // 0x0054b0fc: sll $v0, $v0, 3
    if (v0 >= 0) goto label_0x54b110;                           // 0x0054b100: bgez $v0, 0x54b110
    v1 = v0 >> 1;                                               // 0x0054b104: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0054b108: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0054b10c: sra $v1, $v0, 1
label_0x54b110:
    v0 = 0x280;                                                 // 0x0054b110: addiu $v0, $zero, 0x280
    v0 = v0 - v1;                                               // 0x0054b114: subu $v0, $v0, $v1
    if (v0 >= 0) goto label_0x54b128;                           // 0x0054b118: bgez $v0, 0x54b128
    a0 = v0 >> 1;                                               // 0x0054b11c: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x0054b120: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x0054b124: sra $a0, $v0, 1
label_0x54b128:
    func_001b4ff0();  // 1b4ff0                                 // 0x0054b128: jal 0x1b4ff0
    a1 = 0x2a;                                                  // 0x0054b12c: addiu $a1, $zero, 0x2a
    at = 0x57 << 16;                                            // 0x0054b130: lui $at, 0x57
    func_001b5090();  // 1b5090                                 // 0x0054b134: jal 0x1b5090
    a0 = g_00568480;  // Global at 0x00568480                   // 0x0054b138: lw $a0, -0x7b80($at)
    ra = *(int64_t*)(sp);                                       // 0x0054b13c: ld $ra, 0($sp)
    return;                                                     // 0x0054b140: jr $ra
    sp = sp + 0x10;                                             // 0x0054b144: addiu $sp, $sp, 0x10
}