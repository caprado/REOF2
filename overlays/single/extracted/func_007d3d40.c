void func_007d3d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a0 < 0x80) ? 1 : 0;                                   // 0x007d3d40: slti $v0, $a0, 0x80
    if (v0 != 0) goto label_0x7d3d54;                           // 0x007d3d44: bnez $v0, 0x7d3d54
    v0 = 0x7f << 16;                                            // 0x007d3d48: lui $v0, 0x7f
    goto label_0x7d3d78;                                        // 0x007d3d4c: b 0x7d3d78
    v0 = -1;                                                    // 0x007d3d50: addiu $v0, $zero, -1
label_0x7d3d54:
    v1 = a0 << 2;                                               // 0x007d3d54: sll $v1, $a0, 2
    v0 = 0x007f31e0;  // v0 + 0x31e0                            // 0x007d3d58: addiu $v0, $v0, 0x31e0
    v0 = v0 + v1;                                               // 0x007d3d5c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007d3d60: lbu $v0, 0($v0)
    v1 = 0xff;                                                  // 0x007d3d64: addiu $v1, $zero, 0xff
    if (v0 != v1) goto label_0x7d3d78;                          // 0x007d3d68: bne $v0, $v1, 0x7d3d78
    /* nop */                                                   // 0x007d3d6c: nop 
    goto label_0x7d3d78;                                        // 0x007d3d70: b 0x7d3d78
    v0 = -1;                                                    // 0x007d3d74: addiu $v0, $zero, -1
label_0x7d3d78:
    return;                                                     // 0x007d3d78: jr $ra
}