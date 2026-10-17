void func_006ed890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6ed8c0;                           // 0x006ed890: beqz $a0, 0x6ed8c0
    v0 = 0;                                                     // 0x006ed894: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0x64);                              // 0x006ed898: lw $v0, 0x64($a0)
    if (v0 != 0) goto label_0x6ed8c0;                           // 0x006ed89c: bnez $v0, 0x6ed8c0
    /* nop */                                                   // 0x006ed8a0: nop 
    a0 = *(int32_t*)((a0) + 0xdc);                              // 0x006ed8a4: lw $a0, 0xdc($a0)
    if (a0 == 0) goto label_0x6ed8c0;                           // 0x006ed8a8: beqz $a0, 0x6ed8c0
    v0 = 0;                                                     // 0x006ed8ac: move $v0, $zero
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x006ed8b0: lw $v1, 0x14($a0)
    if (v1 != 0) goto label_0x6ed8c0;                           // 0x006ed8b4: bnez $v1, 0x6ed8c0
    v0 = v1;                                                    // 0x006ed8b8: move $v0, $v1
    v0 = 0;                                                     // 0x006ed8bc: move $v0, $zero
label_0x6ed8c0:
    return;                                                     // 0x006ed8c0: jr $ra
}