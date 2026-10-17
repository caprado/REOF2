void func_007d3c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d3c50: slti $at, $a0, 4
    if (at != 0) goto label_0x7d3c64;                           // 0x007d3c54: bnez $at, 0x7d3c64
    at = 0x31 << 16;                                            // 0x007d3c58: lui $at, 0x31
    goto label_0x7d3c98;                                        // 0x007d3c5c: b 0x7d3c98
    v0 = 0;                                                     // 0x007d3c60: move $v0, $zero
label_0x7d3c64:
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x007d3c64: lhu $v1, 0x37bc($at)
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x007d3c68: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x7d3c7c;                           // 0x007d3c6c: bnez $v0, 0x7d3c7c
    a1 = v1 << 2;                                               // 0x007d3c70: sll $a1, $v1, 2
    goto label_0x7d3c98;                                        // 0x007d3c74: b 0x7d3c98
    v0 = 0;                                                     // 0x007d3c78: move $v0, $zero
label_0x7d3c7c:
    v0 = a0 & 0xff;                                             // 0x007d3c7c: andi $v0, $a0, 0xff
    v1 = 0x7f << 16;                                            // 0x007d3c80: lui $v1, 0x7f
    v1 = 0x007f31e0;  // v1 + 0x31e0                            // 0x007d3c84: addiu $v1, $v1, 0x31e0
    v1 = v1 + a1;                                               // 0x007d3c88: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x007d3c8c: lbu $v1, 0($v1)
    v0 = v0 ^ v1;                                               // 0x007d3c90: xor $v0, $v0, $v1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x007d3c94: sltiu $v0, $v0, 1
label_0x7d3c98:
    return;                                                     // 0x007d3c98: jr $ra
}