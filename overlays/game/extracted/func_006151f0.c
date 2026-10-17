void func_006151f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006151f0: lbu $a1, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x006151f4: lui $v1, 0x76
    at = 0x31 << 16;                                            // 0x006151f8: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x006151fc: addiu $v1, $v1, 0x652
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00615200: lhu $v0, 0x37bc($at)
    a0 = a1 << 1;                                               // 0x00615204: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00615208: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0061520c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00615210: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00615214: lbu $v1, 0($v1)
    v0 = v0 ^ v1;                                               // 0x00615218: xor $v0, $v0, $v1
    return;                                                     // 0x0061521c: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00615220: sltu $v0, $zero, $v0
}