/** @category game/entity @status complete @author caprado */
void func_005a8a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0xf;                                                   // 0x005a8a60: addiu $a1, $zero, 0xf
    a0 = 0x47 << 16;                                            // 0x005a8a64: lui $a0, 0x47
    a0 = 0x004747e0;  // a0 + 0x47e0                            // 0x005a8a68: addiu $a0, $a0, 0x47e0
label_0x5a8a6c:
    v1 = a1 << 1;                                               // 0x005a8a6c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005a8a70: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005a8a74: sll $v1, $v1, 5
    a1 = a1 + -1;                                               // 0x005a8a78: addiu $a1, $a1, -1
    v1 = a0 + v1;                                               // 0x005a8a7c: addu $v1, $a0, $v1
    if (a1 >= 0) goto label_0x5a8a6c;                           // 0x005a8a80: bgez $a1, 0x5a8a6c
    *(uint8_t*)((v1) + 0x4f42) = 0;                             // 0x005a8a84: sb $zero, 0x4f42($v1)
    return;                                                     // 0x005a8a88: jr $ra
}