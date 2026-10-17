void func_006394d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x14a);                             // 0x006394d0: lbu $v1, 0x14a($a0)
    v0 = 0xff;                                                  // 0x006394d4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6394e8;                          // 0x006394d8: beq $v1, $v0, 0x6394e8
    /* nop */                                                   // 0x006394dc: nop 
    goto label_0x6394ec;                                        // 0x006394e0: b 0x6394ec
    v0 = *(uint8_t*)((a0) + 0x14b);                             // 0x006394e4: lbu $v0, 0x14b($a0)
label_0x6394e8:
    v0 = *(uint8_t*)((a0) + 0x149);                             // 0x006394e8: lbu $v0, 0x149($a0)
label_0x6394ec:
    return;                                                     // 0x006394ec: jr $ra
}