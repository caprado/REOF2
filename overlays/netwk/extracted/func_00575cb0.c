void func_00575cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = ((unsigned)a0 < (unsigned)9) ? 1 : 0;                  // 0x00575cb0: sltiu $at, $a0, 9
    if (at == 0) goto label_0x575d80;                           // 0x00575cb4: beqz $at, 0x575d80
    v0 = 0;                                                     // 0x00575cb8: move $v0, $zero
    v1 = 0x5f << 16;                                            // 0x00575cbc: lui $v1, 0x5f
    v0 = a0 << 2;                                               // 0x00575cc0: sll $v0, $a0, 2
    v1 = 0x005f24e0;  // v1 + 0x24e0                            // 0x00575cc4: addiu $v1, $v1, 0x24e0
    v0 = v0 + v1;                                               // 0x00575cc8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00575ccc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00575cd0: jr $v0
    /* nop */                                                   // 0x00575cd4: nop 
label_0x575cd8:
    v0 = 0x5e << 16;                                            // 0x00575cd8: lui $v0, 0x5e
    v1 = a1 << 2;                                               // 0x00575cdc: sll $v1, $a1, 2
    v0 = 0x005e1430;  // v0 + 0x1430                            // 0x00575ce0: addiu $v0, $v0, 0x1430
    v0 = v0 + v1;                                               // 0x00575ce4: addu $v0, $v0, $v1
    goto label_0x575d80;                                        // 0x00575ce8: b 0x575d80
    v0 = *(int32_t*)(v0);                                       // 0x00575cec: lw $v0, 0($v0)
label_0x575cf0:
    v0 = 0x5e << 16;                                            // 0x00575cf0: lui $v0, 0x5e
    v1 = a1 << 2;                                               // 0x00575cf4: sll $v1, $a1, 2
    v0 = 0x005e1498;  // v0 + 0x1498                            // 0x00575cf8: addiu $v0, $v0, 0x1498
    v0 = v0 + v1;                                               // 0x00575cfc: addu $v0, $v0, $v1
    goto label_0x575d80;                                        // 0x00575d00: b 0x575d80
    v0 = *(int32_t*)(v0);                                       // 0x00575d04: lw $v0, 0($v0)
label_0x575d08:
    v1 = a1 << 2;                                               // 0x00575d08: sll $v1, $a1, 2
    v0 = 0x0024a800;  // gp-0x68f0                              // 0x00575d0c: addiu $v0, $gp, -0x68f0
    v0 = v0 + v1;                                               // 0x00575d10: addu $v0, $v0, $v1
    goto label_0x575d80;                                        // 0x00575d14: b 0x575d80
    v0 = *(int32_t*)(v0);                                       // 0x00575d18: lw $v0, 0($v0)
label_0x575d1c:
    v0 = 0x5e << 16;                                            // 0x00575d1c: lui $v0, 0x5e
    v1 = a1 << 2;                                               // 0x00575d20: sll $v1, $a1, 2
    v0 = 0x005e1650;  // v0 + 0x1650                            // 0x00575d24: addiu $v0, $v0, 0x1650
    v0 = v0 + v1;                                               // 0x00575d28: addu $v0, $v0, $v1
    goto label_0x575d80;                                        // 0x00575d2c: b 0x575d80
    v0 = *(int32_t*)(v0);                                       // 0x00575d30: lw $v0, 0($v0)
label_0x575d34:
    v0 = 0x5e << 16;                                            // 0x00575d34: lui $v0, 0x5e
    v1 = a1 << 2;                                               // 0x00575d38: sll $v1, $a1, 2
    v0 = 0x005e1860;  // v0 + 0x1860                            // 0x00575d3c: addiu $v0, $v0, 0x1860
    v0 = v0 + v1;                                               // 0x00575d40: addu $v0, $v0, $v1
    goto label_0x575d80;                                        // 0x00575d44: b 0x575d80
    v0 = *(int32_t*)(v0);                                       // 0x00575d48: lw $v0, 0($v0)
label_0x575d4c:
    v0 = 0x5e << 16;                                            // 0x00575d4c: lui $v0, 0x5e
    v1 = a1 << 2;                                               // 0x00575d50: sll $v1, $a1, 2
    v0 = 0x005e1960;  // v0 + 0x1960                            // 0x00575d54: addiu $v0, $v0, 0x1960
    v0 = v0 + v1;                                               // 0x00575d58: addu $v0, $v0, $v1
    goto label_0x575d80;                                        // 0x00575d5c: b 0x575d80
    v0 = *(int32_t*)(v0);                                       // 0x00575d60: lw $v0, 0($v0)
label_0x575d64:
    v0 = 0x5e << 16;                                            // 0x00575d64: lui $v0, 0x5e
    v1 = a1 << 2;                                               // 0x00575d68: sll $v1, $a1, 2
    v0 = 0x005e1a00;  // v0 + 0x1a00                            // 0x00575d6c: addiu $v0, $v0, 0x1a00
    v0 = v0 + v1;                                               // 0x00575d70: addu $v0, $v0, $v1
    goto label_0x575d80;                                        // 0x00575d74: b 0x575d80
    v0 = *(int32_t*)(v0);                                       // 0x00575d78: lw $v0, 0($v0)
label_0x575d7c:
    v0 = 0;                                                     // 0x00575d7c: move $v0, $zero
label_0x575d80:
    return;                                                     // 0x00575d80: jr $ra
}