void func_0055ee40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x55ee80;                           // 0x0055ee40: beqz $a0, 0x55ee80
    v0 = 0;                                                     // 0x0055ee44: move $v0, $zero
    v1 = a0 & 0xffff;                                           // 0x0055ee48: andi $v1, $a0, 0xffff
    v0 = 0x164;                                                 // 0x0055ee4c: addiu $v0, $zero, 0x164
    a0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0055ee50: mult $a0, $v1, $v0
    v1 = 0x64 << 16;                                            // 0x0055ee54: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x0055ee58: lui $v0, 0x64
    v1 = 0x0063e6d8;  // v1 + -0x1928                           // 0x0055ee5c: addiu $v1, $v1, -0x1928
    v0 = 0x0063e6da;  // v0 + -0x1926                           // 0x0055ee60: addiu $v0, $v0, -0x1926
    v1 = v1 + a0;                                               // 0x0055ee64: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x0055ee68: addu $v0, $v0, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0055ee6c: lhu $v1, 0($v1)
    *(uint16_t*)(a1) = v1;                                      // 0x0055ee70: sh $v1, 0($a1)
    v0 = *(uint16_t*)(v0);                                      // 0x0055ee74: lhu $v0, 0($v0)
    *(uint16_t*)(a2) = v0;                                      // 0x0055ee78: sh $v0, 0($a2)
    v0 = 0;                                                     // 0x0055ee7c: move $v0, $zero
label_0x55ee80:
    return;                                                     // 0x0055ee80: jr $ra
}