void func_00575e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575e60: lw $a0, -0x5d98($gp)
    goto label_0x575e9c;                                        // 0x00575e64: b 0x575e9c
    a1 = 0;                                                     // 0x00575e68: move $a1, $zero
label_0x575e6c:
    at = 5 << 16;                                               // 0x00575e6c: lui $at, 5
    v0 = v0 + a1;                                               // 0x00575e70: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x00575e74: sll $v0, $v0, 2
    v1 = a0 + v0;                                               // 0x00575e78: addu $v1, $a0, $v0
    at = v1 + at;                                               // 0x00575e7c: addu $at, $v1, $at
    v0 = *(int32_t*)((at) + -0x2490);                           // 0x00575e80: lw $v0, -0x2490($at)
    if (v0 != 0) goto label_0x575e98;                           // 0x00575e84: bnez $v0, 0x575e98
    at = 4 << 16;                                               // 0x00575e88: lui $at, 4
    at = 0x0004db70;  // at | 0xdb70                            // 0x00575e8c: ori $at, $at, 0xdb70
    goto label_0x575eac;                                        // 0x00575e90: b 0x575eac
    v0 = v1 + at;                                               // 0x00575e94: addu $v0, $v1, $at
label_0x575e98:
    a1 = a1 + 1;                                                // 0x00575e98: addiu $a1, $a1, 1
label_0x575e9c:
    v0 = (a1 < 0x200) ? 1 : 0;                                  // 0x00575e9c: slti $v0, $a1, 0x200
    if (v0 != 0) goto label_0x575e6c;                           // 0x00575ea0: bnez $v0, 0x575e6c
    v0 = a1 << 1;                                               // 0x00575ea4: sll $v0, $a1, 1
    v0 = 0;                                                     // 0x00575ea8: move $v0, $zero
label_0x575eac:
    return;                                                     // 0x00575eac: jr $ra
}