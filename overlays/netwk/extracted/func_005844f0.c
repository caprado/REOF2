void func_005844f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005844f0: lw $v1, -0x5d74($gp)
    v0 = *(uint8_t*)((v1) + 0x14);                              // 0x005844f4: lbu $v0, 0x14($v1)
    if (v0 == 0) goto label_0x584530;                           // 0x005844f8: beqz $v0, 0x584530
    a1 = 0;                                                     // 0x005844fc: move $a1, $zero
    v0 = *(uint16_t*)(a0);                                      // 0x00584500: lhu $v0, 0($a0)
    a0 = *(uint16_t*)((v1) + 0x10);                             // 0x00584504: lhu $a0, 0x10($v1)
    v1 = *(uint16_t*)((v1) + 0x12);                             // 0x00584508: lhu $v1, 0x12($v1)
    v1 = a0 - v1;                                               // 0x0058450c: subu $v1, $a0, $v1
    at = (v0 < v1) ? 1 : 0;                                     // 0x00584510: slt $at, $v0, $v1
    if (at == 0) goto label_0x584530;                           // 0x00584514: beqz $at, 0x584530
    /* nop */                                                   // 0x00584518: nop 
    v0 = v1 - v0;                                               // 0x0058451c: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x584530;                           // 0x00584520: bgez $v0, 0x584530
    a1 = v0 >> 1;                                               // 0x00584524: sra $a1, $v0, 1
    v0 = v0 + 1;                                                // 0x00584528: addiu $v0, $v0, 1
    a1 = v0 >> 1;                                               // 0x0058452c: sra $a1, $v0, 1
label_0x584530:
    return;                                                     // 0x00584530: jr $ra
    v0 = a1 & 0xffff;                                           // 0x00584534: andi $v0, $a1, 0xffff
}