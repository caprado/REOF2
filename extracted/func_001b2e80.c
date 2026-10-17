void func_001b2e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x001b2e80: lui $at, 0x49
    a2 = *(uint8_t*)((a0) + 2);                                 // 0x001b2e84: lbu $a2, 2($a0)
    v0 = g_00490c10;  // Global at 0x00490c10                   // 0x001b2e88: lhu $v0, 0xc10($at)
    if (a2 != v0) goto label_0x1b2ed0;                          // 0x001b2e8c: bne $a2, $v0, 0x1b2ed0
    /* nop */                                                   // 0x001b2e90: nop 
    at = 0x31 << 16;                                            // 0x001b2e94: lui $at, 0x31
    v0 = *(uint8_t*)((a0) + 0x22);                              // 0x001b2e98: lbu $v0, 0x22($a0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x001b2e9c: lhu $v1, 0x37bc($at)
    a1 = 0x49 << 16;                                            // 0x001b2ea0: lui $a1, 0x49
    a1 = 0x00490910;  // a1 + 0x910                             // 0x001b2ea4: addiu $a1, $a1, 0x910
    v0 = v0 << 1;                                               // 0x001b2ea8: sll $v0, $v0, 1
    v1 = v1 << 1;                                               // 0x001b2eac: sll $v1, $v1, 1
    v0 = a1 + v0;                                               // 0x001b2eb0: addu $v0, $a1, $v0
    v1 = a1 + v1;                                               // 0x001b2eb4: addu $v1, $a1, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x001b2eb8: lhu $v0, 0($v0)
    v1 = *(uint16_t*)(v1);                                      // 0x001b2ebc: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x1b2ed0;                          // 0x001b2ec0: bne $v1, $v0, 0x1b2ed0
    /* nop */                                                   // 0x001b2ec4: nop 
    goto label_0x1b2f6c;                                        // 0x001b2ec8: b 0x1b2f6c
    v0 = 1;                                                     // 0x001b2ecc: addiu $v0, $zero, 1
label_0x1b2ed0:
    at = 0x49 << 16;                                            // 0x001b2ed0: lui $at, 0x49
    v0 = g_00490c12;  // Global at 0x00490c12                   // 0x001b2ed4: lhu $v0, 0xc12($at)
    if (a2 != v0) goto label_0x1b2f1c;                          // 0x001b2ed8: bne $a2, $v0, 0x1b2f1c
    /* nop */                                                   // 0x001b2edc: nop 
    at = 0x31 << 16;                                            // 0x001b2ee0: lui $at, 0x31
    v0 = *(uint8_t*)((a0) + 0x22);                              // 0x001b2ee4: lbu $v0, 0x22($a0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x001b2ee8: lhu $v1, 0x37bc($at)
    a1 = 0x49 << 16;                                            // 0x001b2eec: lui $a1, 0x49
    a1 = 0x00490a10;  // a1 + 0xa10                             // 0x001b2ef0: addiu $a1, $a1, 0xa10
    v0 = v0 << 1;                                               // 0x001b2ef4: sll $v0, $v0, 1
    v1 = v1 << 1;                                               // 0x001b2ef8: sll $v1, $v1, 1
    v0 = a1 + v0;                                               // 0x001b2efc: addu $v0, $a1, $v0
    v1 = a1 + v1;                                               // 0x001b2f00: addu $v1, $a1, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x001b2f04: lhu $v0, 0($v0)
    v1 = *(uint16_t*)(v1);                                      // 0x001b2f08: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x1b2f1c;                          // 0x001b2f0c: bne $v1, $v0, 0x1b2f1c
    /* nop */                                                   // 0x001b2f10: nop 
    goto label_0x1b2f6c;                                        // 0x001b2f14: b 0x1b2f6c
    v0 = 1;                                                     // 0x001b2f18: addiu $v0, $zero, 1
label_0x1b2f1c:
    at = 0x49 << 16;                                            // 0x001b2f1c: lui $at, 0x49
    v0 = g_00490c14;  // Global at 0x00490c14                   // 0x001b2f20: lhu $v0, 0xc14($at)
    if (a2 != v0) goto label_0x1b2f6c;                          // 0x001b2f24: bne $a2, $v0, 0x1b2f6c
    v0 = 0;                                                     // 0x001b2f28: move $v0, $zero
    v0 = *(uint8_t*)((a0) + 0x22);                              // 0x001b2f2c: lbu $v0, 0x22($a0)
    at = 0x31 << 16;                                            // 0x001b2f30: lui $at, 0x31
    v1 = 0x49 << 16;                                            // 0x001b2f34: lui $v1, 0x49
    v1 = 0x00490b10;  // v1 + 0xb10                             // 0x001b2f38: addiu $v1, $v1, 0xb10
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x001b2f3c: lhu $a0, 0x37bc($at)
    v0 = v0 << 1;                                               // 0x001b2f40: sll $v0, $v0, 1
    v0 = v1 + v0;                                               // 0x001b2f44: addu $v0, $v1, $v0
    v0 = *(uint16_t*)(v0);                                      // 0x001b2f48: lhu $v0, 0($v0)
    a0 = a0 << 1;                                               // 0x001b2f4c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x001b2f50: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x001b2f54: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x1b2f68;                          // 0x001b2f58: bne $v1, $v0, 0x1b2f68
    v0 = 1;                                                     // 0x001b2f5c: addiu $v0, $zero, 1
    goto label_0x1b2f6c;                                        // 0x001b2f60: b 0x1b2f6c
    /* nop */                                                   // 0x001b2f64: nop 
label_0x1b2f68:
    v0 = 0;                                                     // 0x001b2f68: move $v0, $zero
label_0x1b2f6c:
    return;                                                     // 0x001b2f6c: jr $ra
}