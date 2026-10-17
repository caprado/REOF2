void func_006f6610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x006f6610: lw $v0, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006f6614: lw $v1, 0($a1)
    a0 = 0xff << 16;                                            // 0x006f6618: lui $a0, 0xff
    a0 = 0x00ffffff;  // a0 | 0xffff                            // 0x006f661c: ori $a0, $a0, 0xffff
    a1 = *(int64_t*)((v0) + 8);                                 // 0x006f6620: ld $a1, 8($v0)
    v0 = *(int64_t*)((v1) + 8);                                 // 0x006f6624: ld $v0, 8($v1)
    a1 = a1 & a0;                                               // 0x006f6628: and $a1, $a1, $a0
    v0 = v0 & a0;                                               // 0x006f662c: and $v0, $v0, $a0
    if (a1 != v0) goto label_0x6f6640;                          // 0x006f6630: bne $a1, $v0, 0x6f6640
    a0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006f6634: sltu $a0, $v0, $a1
    return;                                                     // 0x006f6638: jr $ra
    v0 = 0;                                                     // 0x006f663c: move $v0, $zero
label_0x6f6640:
    v1 = -1;                                                    // 0x006f6640: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x006f6644: addiu $v0, $zero, 1
    return;                                                     // 0x006f6648: jr $ra
    if (a0 == 0) v0 = v1;                                       // 0x006f664c: movz $v0, $v1, $a0
}