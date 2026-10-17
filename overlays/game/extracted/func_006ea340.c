void func_006ea340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb6);                             // 0x006ea340: lbu $a2, 0xbb6($a0)
    v1 = 0x38 << 16;                                            // 0x006ea344: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x006ea348: addiu $v1, $v1, 0x7a90
    at = 0x76 << 16;                                            // 0x006ea34c: lui $at, 0x76
    *(uint8_t*)((a1) + 0x21) = a2;                              // 0x006ea350: sb $a2, 0x21($a1)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006ea354: lbu $a1, 0xbb0($a0)
    v1 = v1 + a1;                                               // 0x006ea358: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006ea35c: lbu $v1, 0($v1)
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ea360: sb $v1, 0x604($at)
    v1 = *(uint8_t*)((a0) + 0xbb6);                             // 0x006ea364: lbu $v1, 0xbb6($a0)
    at = 0x76 << 16;                                            // 0x006ea368: lui $at, 0x76
    return;                                                     // 0x006ea36c: jr $ra
    g_00760605 = v1;  // Global at 0x00760605                   // 0x006ea370: sb $v1, 0x605($at)
}