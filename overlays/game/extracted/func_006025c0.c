void func_006025c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x006025c0: lbu $v0, 0xa($a0)
    if (v0 == 0) goto label_0x6025d4;                           // 0x006025c4: beqz $v0, 0x6025d4
    a1 = 0x1e;                                                  // 0x006025c8: addiu $a1, $zero, 0x1e
    goto label_0x6025f0;                                        // 0x006025cc: b 0x6025f0
    v0 = 0;                                                     // 0x006025d0: move $v0, $zero
label_0x6025d4:
    at = 0x31 << 16;                                            // 0x006025d4: lui $at, 0x31
    *(uint8_t*)((a0) + 0xce5) = a1;                             // 0x006025d8: sb $a1, 0xce5($a0)
    v0 = 0xf;                                                   // 0x006025dc: addiu $v0, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006025e0: lbu $v1, 0x37ac($at)
    if (v1 == 0) v0 = a1;                                       // 0x006025e4: movz $v0, $a1, $v1
    *(uint16_t*)((a0) + 0x12) = v0;                             // 0x006025e8: sh $v0, 0x12($a0)
    v0 = 0;                                                     // 0x006025ec: move $v0, $zero
label_0x6025f0:
    return;                                                     // 0x006025f0: jr $ra
}