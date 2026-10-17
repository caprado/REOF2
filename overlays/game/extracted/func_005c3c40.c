void func_005c3c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 == 0) goto label_0x5c3c70;                           // 0x005c3c40: beqz $a2, 0x5c3c70
    v1 = a1 << 2;                                               // 0x005c3c44: sll $v1, $a1, 2
    v0 = 0x11a0;                                                // 0x005c3c48: addiu $v0, $zero, 0x11a0
    at = 0x36 << 16;                                            // 0x005c3c4c: lui $at, 0x36
    a0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x005c3c50: mult $a0, $a0, $v0
    v1 = a1 << 2;                                               // 0x005c3c54: sll $v1, $a1, 2
    v0 = g_00361914;  // Global at 0x00361914                   // 0x005c3c58: lw $v0, 0x1914($at)
    v0 = v0 + a0;                                               // 0x005c3c5c: addu $v0, $v0, $a0
    v0 = *(int32_t*)((v0) + 0x70);                              // 0x005c3c60: lw $v0, 0x70($v0)
    v0 = v0 + v1;                                               // 0x005c3c64: addu $v0, $v0, $v1
    goto label_0x5c3ca0;                                        // 0x005c3c68: b 0x5c3ca0
    v0 = *(int32_t*)(v0);                                       // 0x005c3c6c: lw $v0, 0($v0)
label_0x5c3c70:
    v0 = a0 << 3;                                               // 0x005c3c70: sll $v0, $a0, 3
    a1 = v0 - a0;                                               // 0x005c3c74: subu $a1, $v0, $a0
    a0 = a1 << 2;                                               // 0x005c3c78: sll $a0, $a1, 2
    v0 = 0x36 << 16;                                            // 0x005c3c7c: lui $v0, 0x36
    a0 = a1 + a0;                                               // 0x005c3c80: addu $a0, $a1, $a0
    v0 = 0x0036191c;  // v0 + 0x191c                            // 0x005c3c84: addiu $v0, $v0, 0x191c
    a0 = a0 << 2;                                               // 0x005c3c88: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x005c3c8c: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x005c3c90: lw $v0, 0($v0)
    v0 = *(int32_t*)((v0) + 0x34);                              // 0x005c3c94: lw $v0, 0x34($v0)
    v0 = v0 + v1;                                               // 0x005c3c98: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x005c3c9c: lw $v0, 0x820($v0)
label_0x5c3ca0:
    return;                                                     // 0x005c3ca0: jr $ra
}