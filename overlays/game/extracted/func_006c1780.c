void func_006c1780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006c1780: lui $at, 0x76
    v1 = g_007671f4;  // Global at 0x007671f4                   // 0x006c1784: lw $v1, 0x71f4($at)
    v0 = *(uint8_t*)(v1);                                       // 0x006c1788: lbu $v0, 0($v1)
    if (v0 == a0) goto label_0x6c179c;                          // 0x006c178c: beq $v0, $a0, 0x6c179c
    v0 = 1;                                                     // 0x006c1790: addiu $v0, $zero, 1
    goto label_0x6c17bc;                                        // 0x006c1794: b 0x6c17bc
    /* nop */                                                   // 0x006c1798: nop 
label_0x6c179c:
    v0 = *(uint16_t*)((v1) + 2);                                // 0x006c179c: lhu $v0, 2($v1)
    if (v0 == a2) goto label_0x6c17b0;                          // 0x006c17a0: beq $v0, $a2, 0x6c17b0
    v0 = 1;                                                     // 0x006c17a4: addiu $v0, $zero, 1
    goto label_0x6c17bc;                                        // 0x006c17a8: b 0x6c17bc
    /* nop */                                                   // 0x006c17ac: nop 
label_0x6c17b0:
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006c17b0: lbu $v0, 1($v1)
    v0 = v0 ^ a1;                                               // 0x006c17b4: xor $v0, $v0, $a1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c17b8: sltu $v0, $zero, $v0
label_0x6c17bc:
    return;                                                     // 0x006c17bc: jr $ra
}