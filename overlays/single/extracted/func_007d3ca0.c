void func_007d3ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d3ca0: slti $at, $a0, 4
    if (at != 0) goto label_0x7d3cb4;                           // 0x007d3ca4: bnez $at, 0x7d3cb4
    at = 0x31 << 16;                                            // 0x007d3ca8: lui $at, 0x31
    goto label_0x7d3d0c;                                        // 0x007d3cac: b 0x7d3d0c
    v0 = 0;                                                     // 0x007d3cb0: move $v0, $zero
label_0x7d3cb4:
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x007d3cb4: lhu $v1, 0x37bc($at)
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x007d3cb8: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x7d3ccc;                           // 0x007d3cbc: bnez $v0, 0x7d3ccc
    v0 = 0x7f << 16;                                            // 0x007d3cc0: lui $v0, 0x7f
    goto label_0x7d3d0c;                                        // 0x007d3cc4: b 0x7d3d0c
    v0 = 0;                                                     // 0x007d3cc8: move $v0, $zero
label_0x7d3ccc:
    v1 = v1 << 2;                                               // 0x007d3ccc: sll $v1, $v1, 2
    v0 = 0x007f31e0;  // v0 + 0x31e0                            // 0x007d3cd0: addiu $v0, $v0, 0x31e0
    a0 = a0 & 0xff;                                             // 0x007d3cd4: andi $a0, $a0, 0xff
    a1 = 0;                                                     // 0x007d3cd8: move $a1, $zero
    goto label_0x7d3d00;                                        // 0x007d3cdc: b 0x7d3d00
    v1 = v0 + v1;                                               // 0x007d3ce0: addu $v1, $v0, $v1
label_0x7d3ce4:
    v0 = *(uint8_t*)(v1);                                       // 0x007d3ce4: lbu $v0, 0($v1)
    if (v0 != a0) goto label_0x7d3cf8;                          // 0x007d3ce8: bne $v0, $a0, 0x7d3cf8
    v0 = 1;                                                     // 0x007d3cec: addiu $v0, $zero, 1
    goto label_0x7d3d0c;                                        // 0x007d3cf0: b 0x7d3d0c
    /* nop */                                                   // 0x007d3cf4: nop 
label_0x7d3cf8:
    a1 = a1 + 1;                                                // 0x007d3cf8: addiu $a1, $a1, 1
    v1 = v1 + 1;                                                // 0x007d3cfc: addiu $v1, $v1, 1
label_0x7d3d00:
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x007d3d00: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x7d3ce4;                           // 0x007d3d04: bnez $v0, 0x7d3ce4
    v0 = 0;                                                     // 0x007d3d08: move $v0, $zero
label_0x7d3d0c:
    return;                                                     // 0x007d3d0c: jr $ra
}