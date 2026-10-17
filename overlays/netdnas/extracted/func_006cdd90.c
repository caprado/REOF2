void func_006cdd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006cdd90: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cddac;                          // 0x006cdd94: bne $a1, $v0, 0x6cddac
    a3 = 0;                                                     // 0x006cdd98: move $a3, $zero
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdd9c: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006cdda0: lw $v1, 0x14($v0)
    goto label_0x6cddc8;                                        // 0x006cdda4: b 0x6cddc8
    *(uint32_t*)(a2) = v1;                                      // 0x006cdda8: sw $v1, 0($a2)
label_0x6cddac:
    v0 = 0xb;                                                   // 0x006cddac: addiu $v0, $zero, 0xb
    if (a1 != v0) { a3 = 0x2722; goto label_0x6cddc8; }         // 0x006cddb0: bnel $a1, $v0, 0x6cddc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006cddb4: addiu $a3, $zero, 0x2722
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cddb8: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006cddbc: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006cddc0: lw $a0, 8($v1)
    *(uint32_t*)(a2) = a0;                                      // 0x006cddc4: sw $a0, 0($a2)
label_0x6cddc8:
    return;                                                     // 0x006cddc8: jr $ra
    v0 = a3;                                                    // 0x006cddcc: move $v0, $a3
}