void func_00345a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = (int64_t)a0 << 0x30;                                   // 0x00345a60: dsll32 $a1, $a0, 0x10
    at = 0x39 << 16;                                            // 0x00345a64: lui $at, 0x39
    a0 = g_0038b660;  // Global at 0x0038b660                   // 0x00345a68: lh $a0, -0x49a0($at)
    v1 = 0x39 << 16;                                            // 0x00345a6c: lui $v1, 0x39
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00345a70: dsra32 $a1, $a1, 0x10
    a2 = 0;                                                     // 0x00345a74: move $a2, $zero
    goto label_0x345a9c;                                        // 0x00345a78: b 0x345a9c
    v1 = 0x0038ae40;  // v1 + -0x51c0                           // 0x00345a7c: addiu $v1, $v1, -0x51c0
label_0x345a80:
    v0 = v1 + v0;                                               // 0x00345a80: addu $v0, $v1, $v0
    v0 = *(int16_t*)((v0) + 0x824);                             // 0x00345a84: lh $v0, 0x824($v0)
    if (a1 != v0) goto label_0x345a98;                          // 0x00345a88: bne $a1, $v0, 0x345a98
    v0 = (int64_t)a2 << 0x30;                                   // 0x00345a8c: dsll32 $v0, $a2, 0x10
    goto label_0x345aac;                                        // 0x00345a90: b 0x345aac
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00345a94: dsra32 $v0, $v0, 0x10
label_0x345a98:
    a2 = a2 + 1;                                                // 0x00345a98: addiu $a2, $a2, 1
label_0x345a9c:
    v0 = (a2 < a0) ? 1 : 0;                                     // 0x00345a9c: slt $v0, $a2, $a0
    if (v0 != 0) goto label_0x345a80;                           // 0x00345aa0: bnez $v0, 0x345a80
    v0 = a2 << 1;                                               // 0x00345aa4: sll $v0, $a2, 1
    v0 = -1;                                                    // 0x00345aa8: addiu $v0, $zero, -1
label_0x345aac:
    return;                                                     // 0x00345aac: jr $ra
}