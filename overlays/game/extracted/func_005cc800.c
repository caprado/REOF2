void func_005cc800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc800: lw $v0, 4($a0)
    if (v0 == 0) goto label_0x5cc820;                           // 0x005cc804: beqz $v0, 0x5cc820
    /* nop */                                                   // 0x005cc808: nop 
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005cc80c: lhu $v1, 2($a0)
    v0 = *(uint8_t*)((a1) + 0x54b);                             // 0x005cc810: lbu $v0, 0x54b($a1)
    v0 = v1 ^ v0;                                               // 0x005cc814: xor $v0, $v1, $v0
    goto label_0x5cc830;                                        // 0x005cc818: b 0x5cc830
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc81c: sltiu $v0, $v0, 1
label_0x5cc820:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005cc820: lhu $v1, 2($a0)
    v0 = *(uint8_t*)((a1) + 0x54b);                             // 0x005cc824: lbu $v0, 0x54b($a1)
    v0 = v1 ^ v0;                                               // 0x005cc828: xor $v0, $v1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc82c: sltu $v0, $zero, $v0
label_0x5cc830:
    return;                                                     // 0x005cc830: jr $ra
}