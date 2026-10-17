void func_00550790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00550790: andi $v1, $a0, 0xff
    v0 = (v1 < 0x20) ? 1 : 0;                                   // 0x00550794: slti $v0, $v1, 0x20
    if (v0 != 0) goto label_0x5507a8;                           // 0x00550798: bnez $v0, 0x5507a8
    at = 0x31 << 16;                                            // 0x0055079c: lui $at, 0x31
    goto label_0x5507c0;                                        // 0x005507a0: b 0x5507c0
    v0 = 0;                                                     // 0x005507a4: move $v0, $zero
label_0x5507a8:
    v0 = g_00313814;  // Global at 0x00313814                   // 0x005507a8: lw $v0, 0x3814($at)
    at = 1 << 16;                                               // 0x005507ac: lui $at, 1
    at = v0 + at;                                               // 0x005507b0: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x7ffc);                           // 0x005507b4: lw $v0, -0x7ffc($at)
    v0 = v0 + v1;                                               // 0x005507b8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005507bc: lbu $v0, 0($v0)
label_0x5507c0:
    return;                                                     // 0x005507c0: jr $ra
}